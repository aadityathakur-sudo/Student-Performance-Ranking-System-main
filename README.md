# Student-Performance-Ranking-System-main


# Student Record Management System

## 1. Project Overview

The Student Record Management System is a menu-driven application developed using the C programming language.

The main purpose of this project is to manage student records efficiently. It allows users to add student details, display records, sort students according to their total marks, and search for students using their roll numbers.

This project demonstrates the practical implementation of Data Structures and basic programming concepts in C.

## 2. Features

- **Add Student:** Enter student roll number, name, and marks in three subjects.
- **Calculate Total:** Automatically calculates the total marks of each student.
- **Display Records:** Displays all stored student details.
- **Sort and Rank:** Sorts students in descending order based on their total marks using Bubble Sort.
- **Search Student:** Searches for a student using their roll number through Linear Search.
- **Exit:** Terminates the program.

## 3. Technologies Used

- Programming Language: C
- Header Files:
  - `stdio.h`
  - `string.h`
- Compiler: GCC / any standard C compiler
- IDE: Visual Studio Code

## 4. Concepts Implemented

The following programming concepts are used in this project:

1. **Structures:** Used to store different student information together.
2. **Arrays:** Used to store multiple student records.
3. **Functions:** Used to divide the program into smaller modules.
4. **Bubble Sort:** Used to arrange students according to total marks in descending order.
5. **Linear Search:** Used to find student records using roll numbers.
6. **String Handling:** The `strcmp()` function is used to compare roll numbers.
7. **Loops:** Do-while and for loops are used for repetition.
8. **Switch Case:** Used to handle different menu operations.

## 5. Project Structure

```text
Student-Record-Management/
│
├── student.c
└── README.md
```

## 6. How to Run the Project

### Step 1: Clone or Download
Download the project files to your computer.

### Step 2: Open the Project
Open the project folder in Visual Studio Code or any C IDE.

### Step 3: Compile the Program

Open the terminal and execute:

```bash
gcc student.c -o student
```

### Step 4: Run the Program

For Windows:

```bash
student.exe
```

For Linux:

```bash
./student
```

## 7. Program Menu

The program provides the following options:

```text
1. Add Student
2. Display Students
3. Sort and Rank
4. Search Student
5. Exit
```

The user can select an option to perform the required operation.

## 8. Algorithms Used

### Bubble Sort
Bubble Sort compares adjacent student records based on their total marks. If the first student's marks are lower than the next student's marks, their records are swapped.

This continues until the students are arranged in descending order.

Time Complexity: O(n²)

### Linear Search
Linear Search checks each student record one by one until the entered roll number matches a stored roll number.

Time Complexity:
- Best Case: O(1)
- Worst Case: O(n)

## 9. Limitations

- The program can store a maximum of 50 students.
- Student names currently support only single-word input.
- Records are stored temporarily in memory.
- Data is not permanently saved after the program exits.
- Rank numbers are not displayed separately; students are arranged by marks.

## 10. Future Enhancements

- Add permanent data storage using file handling.
- Add update and delete student record options.
- Display rank numbers separately.
- Calculate percentage and grades.
- Improve input validation.
- Support full names with spaces.

## 11. Conclusion

The Student Record Management System provides a simple way to manage student information using the C programming language.

Through this project, we understand the practical implementation of structures, arrays, functions, sorting techniques, and searching algorithms.

It also helps develop problem-solving and programming skills.

---

**Project Name:** Student Record Management System  
**Language:** C  
**Domain:** Data Structures and Programming Fundamentals
