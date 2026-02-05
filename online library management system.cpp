#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Book class
class Book {
private:
    string title;
    string author;
    bool isBorrowed;

public:
    Book(string t, string a) {
        title = t;
        author = a;
        isBorrowed = false;
    }

    string getTitle() {
        return title;
    }

    void display() {
        cout << "Title: " << title
             << ", Author: " << author
             << ", Status: " << (isBorrowed ? "Borrowed" : "Available") 
             << endl;
    }

    void borrowBook() {
        if (!isBorrowed) {
            isBorrowed = true;
            cout << "Book borrowed successfully.\n";
        } else {
            cout << "Book is already borrowed.\n";
        }
    }

    void returnBook() {
        if (isBorrowed) {
            isBorrowed = false;
            cout << "Book returned successfully.\n";
        } else {
            cout << "Book was not borrowed.\n";
        }
    }
};

// Library class
class Library {
private:
    vector<Book> books;

public:
    void addBook(string title, string author) {
        books.push_back(Book(title, author));
        cout << "Book added successfully.\n";
    }

    void showBooks() {
        if (books.empty()) {
            cout << "Library is empty.\n";
            return;
        }

        for (auto &book : books) {
            book.display();
        }
    }

    void searchBook(string title) {
        for (auto &book : books) {
            if (book.getTitle() == title) {
                book.display();
                return;
            }
        }
        cout << "Book not found.\n";
    }

    void borrowBook(string title) {
        for (auto &book : books) {
            if (book.getTitle() == title) {
                book.borrowBook();
                return;
            }
        }
        cout << "Book not found.\n";
    }

    void returnBook(string title) {
        for (auto &book : books) {
            if (book.getTitle() == title) {
                book.returnBook();
                return;
            }
        }
        cout << "Book not found.\n";
    }
};

// Main function
int main() {
    Library lib;

    // Adding books
    lib.addBook("C++ Basics", "John Doe");
    lib.addBook("Data Structures", "Jane Smith");

    cout << "\nAll books:\n";
    lib.showBooks();

    cout << "\nBorrowing a book:\n";
    lib.borrowBook("C++ Basics");

    cout << "\nReturning a book:\n";
    lib.returnBook("C++ Basics");

    cout << "\nSearching for a book:\n";
    lib.searchBook("Data Structures");

    cout << "\nNegative test:\n";
    lib.borrowBook("Unknown Book");

    return 0;
}