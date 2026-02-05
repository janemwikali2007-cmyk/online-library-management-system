 Online Library Management System

Project Overview
This project is a console-based Online Library Management System developed in C++.  
It allows users to manage a collection of books efficiently. Users can add new books, view all available books, borrow books, and return them. The program uses a simple menu-driven interface that runs in the console, making it easy to interact with.

Design and Implementation
The program is built using *Object-Oriented Programming (OOP)* principles for clarity and maintainability:

Book Class 
  Stores the details of each book, including title, author, and borrow status. Includes functions to display information, borrow, and return books.

Library Class:
  Manages multiple Book objects using a vector. Provides functions to add books, display all books, borrow a book by title, and return a book by title.

Menu Interface:
  The main program presents a menu to the user, allowing them to perform actions repeatedly until they choose to exit. This ensures a user-friendly and interactive experience.

How to Run the Program
1. Open the project in Dev-C++ 
2. Compile the program   
3. Run the program 
4. Use the menu to:
   - Add a new book  
   - Display all books  
   - Borrow a book  
   - Return a book  
5. Type 5 to exit the program.

Testing and Usage
1. Added several books and verified they appear correctly in the display list.  
2. Borrowed a book successfully.  
3. Attempted to borrow the same book again and received an appropriate error message.  
4. Returned a borrowed book successfully.  
5. Tried returning a book that was not borrowed and received the correct error message.

This ensures the system handles both normal and edge cases effectively.

Additional Notes
- The program uses *encapsulation* to protect book data, allowing controlled access through class functions.  
- The use of a *vector* in the Library class allows dynamic storage and easy management of multiple books.  
- The menu-driven design ensures the user can interact with the system multiple times without restarting the program.
