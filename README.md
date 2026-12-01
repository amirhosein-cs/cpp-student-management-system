# C++ Student Management System

A console-based student management system developed in C++ as an educational project for practicing basic data structures, functions, searching, sorting, and menu-driven programming.

## Overview

This project allows users to manage a list of students through a simple console interface.

Each student record contains:

- Student ID
- First name
- Last name
- Average grade

The program stores up to 100 students in a fixed-size array and provides options for registering students, displaying the student list, searching by ID, and sorting students by ID.

## Features

- Register new students
- Display all registered students
- Search for a student by ID
- Sort students by ID
- Interactive console menu
- Maximum capacity of 100 students
- Basic input and capacity handling

## Data Structure

The project uses a custom `struct` named `students` to represent each student:

- `Id` — student ID
- `name` — first name
- `lname` — last name
- `avg` — average grade

Student records are stored in a fixed-size C++ array.

## Main Concepts

This project demonstrates the following C++ concepts:

- `struct`
- Arrays
- Functions
- References
- Loops
- Conditional statements
- `switch` statements
- Console input/output
- Linear search
- Bubble sort
- Basic array manipulation

## How It Works

When the program starts, it displays a menu with the following options:

```text
1) Register students
2) Print list
3) Search by ID
4) Sort by ID
5) Exit
```

### Register Student

The user enters the student's:

- ID
- Name
- Last name