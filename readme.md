Login and Registration System

A simple C++ Login and Registration System that allows users to register, log in, validate usernames and passwords, and store registered user credentials in a text file.

Project Structure

LoginRegistrationSystem/
├── main.cpp
├── README.md
└── users.txt

Files

  main.cpp — Contains the complete C++ source code.

  users.txt — Stores registered usernames and passwords used by the program.

  README.md — Project documentation.

Features

  User Registration

  Username and Password Input

  Password Validation

  Duplicate Username Check

  File Handling using users.txt

  Login Authentication

  Success and Error Messages

  Menu-Driven Interface

Technologies Used

  C++

  iostream

  fstream

  string

  Functions

  File Handling

  Loops

  Conditional Statements

How It Works

Registration

The user selects Register and enters a username and password.

The program:

Validates the input.

Checks whether the username already exists.

Stores the username and password in users.txt if the username is available.

Login

The user selects Login and enters their username and password.

The program reads the credentials from users.txt and checks whether they match.

Sample Output

Registration Successful

=====================================
 Login and Registration System
=====================================
1. Register
2. Login
3. Exit
Enter Your Choice : 1

===== User Registration =====
Enter Username : ayush
Enter Password : ayush123

Registration Successful!

Duplicate Username

===== User Registration =====
Enter Username : ayush
Enter Password : ayush123

Username already exists!

Login Successful

===== User Login =====
Enter Username : ayush
Enter Password : ayush123

Login Successful!

Invalid Login

===== User Login =====
Enter Username : ayush
Enter Password : wrong123

Invalid Username or Password!

How to Run

Open the project folder in VS Code.

Compile the program:

g++ main.cpp -o main

Run the program:

./main

On Windows:

main.exe

Important Note

users.txt is required by the current program for storing and reading user credentials. Keep users.txt in the same folder as main.cpp.

Do not use real passwords when publishing this project publicly on GitHub. Use demo credentials for testing.

Project Purpose

This project was created to practice C++ programming concepts such as functions, file handling, strings, validation, loops, and conditional statements.