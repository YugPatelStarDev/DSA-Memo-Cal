# Memory Calculate - C++ Student Management System

A simple console-based student management application written in C++. It stores student records in memory and lets you add, display, remove, and search for students using their ID.

## Screenshots

### 1. Add Student

![Adding a student](ScreenShots/1-ADD.png)

### 2. Display Students

![Displaying all students](ScreenShots/2-Display.png)

### 3. Remove Student

![Removing a student](ScreenShots/3-Remove.png)

### 4. Search Student

![Searching for a student](ScreenShots/4-Search.png)

## Features

- Add a student with a unique integer ID and name
- Display every student currently in memory
- Remove a student by ID
- Search for a student by ID
- Prevent duplicate student IDs
- Display clear messages for missing students and invalid choices
- Exit the program safely

## Requirements

- A C++ compiler that supports C++11 or later
- Windows, Linux, or macOS
- A terminal or console

Examples of supported compilers include:

- GNU C++ (`g++`)
- MSVC (`cl`)
- MinGW

## Project Structure

```text
Cal/
|-- prog.cpp
|-- README.md
`-- ScreenShots/
    |-- 1-ADD.png
    |-- 2-Display.png
    |-- 3-Remove.png
    `-- 4-Search.png
```

## Compile and Run

### Windows with g++

Open a terminal in the project directory and run:

```powershell
g++ prog.cpp -o prog.exe
.\prog.exe
```

### Windows with Visual Studio

```powershell
cl /EHsc prog.cpp
.\prog.exe
```

### Linux or macOS

```bash
g++ prog.cpp -o prog
./prog
```

## How to Use

The program displays a menu and asks you to enter a choice:

```text
========== MEMORY CALCULATE ==========
1. Add Student
2. Display All Students
3. Remove Student by ID
4. Search Student by ID
5. Exit
```

### 1. Add a Student

Enter `1`, provide a student ID, and enter the student's name.

Example:

```text
Enter Choice: 1
Enter Student ID: 100
Enter Student Name: YUG Patel
Student Added Successfully!
```

Student IDs must be unique. Attempting to add an existing ID produces:

```text
Student ID already exists!
```

### 2. Display All Students

Enter `2` to show all students stored in the application.

Example output:

```text
----- Student List -----
Student ID: 100
Student Name: YUG Patel
------------------------
```

If no students have been added, the program displays:

```text
No Students Found!
```

### 3. Remove a Student

Enter `3` and provide the ID of the student to remove.

If the ID exists, the student is removed and the program confirms:

```text
Student Removed Successfully!
```

If the ID does not exist, it displays:

```text
Student Not Found!
```

### 4. Search for a Student

Enter `4` and provide a student ID. When found, the program displays the complete student record:

```text
Student Found!
Student ID: 100
Student Name: YUG Patel
```

If the ID is not found, it displays:

```text
Student Not Found!
```

### 5. Exit

Enter `5` to end the program. The application displays:

```text
Thank You for Using Memory Calculate!
```

## Code Overview

### `MemoryCalculate<T>` Class

The template class represents a student record and stores:

- `id`: the student's integer ID
- `name`: the student's name

Important methods include:

- `display()` - prints the student ID and name
- `getId()` - returns the student ID

### `main()` Function

The `main()` function creates a `vector<MemoryCalculate<int>>` to hold the student records during program execution.

The menu runs in a `do-while` loop until the user selects option `5`. Each menu operation uses a `switch` block to call the appropriate logic.

## Data Storage

All records are stored in a C++ vector during execution. The data is not saved to a database or file, so all student records are lost when the program exits.

## Example Menu Flow

1. Start the program.
2. Choose `1` to add a student.
3. Choose `2` to display all students.
4. Choose `4` to search for a student.
5. Choose `3` to remove a student.
6. Choose `5` to exit.

## Limitations

- Student data is temporary and stored only in memory
- Student IDs are integers
- Names are read from standard input
- The program does not persist data after it exits
