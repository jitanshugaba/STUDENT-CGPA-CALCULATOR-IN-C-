# STUDENT-CGPA-CALCULATOR-IN-C-

Project Abstract

The Student CGPA Calculator is a lightweight, console-based application developed in pure C to simplify academic performance tracking. Designed as a mini-project, it uses a struct Semester data structure to organize subject counts, credits, weighted grade points, and semester-wise SGPAs cleanly. The program accepts student details and multi-semester course data, calculates the exact credit-weighted Cumulative Grade Point Average (CGPA), estimates the equivalent percentage, and prints a formatted report card with a performance remark. Requiring only the standard <stdio.h> library, it compiles and runs smoothly on any platform without external dependencies.

Features

Structured Data Storage: Uses struct Semester array to keep each semester's matrics grouped together.

Accurate Weighted Math: Computes SGPA and overall CGPA using total credit-weighted points (∑(credits × grade point) / ∑credits).

Space-Safe Name Input: Reads full student names cleanly using scanf(" %49[^\n]", name).

Formatted Report Card: Displays a clean tabular summary with Semester, Subjects, Credits, SGPA, Final CGPA, Equivalent Percentage, and Performance Remark.

Zero External Dependencies: Built solely with <stdio.h>.

Project Structure

├── cgpa_project.c    # Main C source code
└── README.md         # Project abstract and documentation

How to Compile and Run

Using GCC (Linux / macOS / MinGW on Windows)

gcc cgpa_project.c -o cgpa_project
./cgpa_project

(On Windows Command Prompt, run cgpa_project.exe instead of ./cgpa_project.)

Sample Output

=========================================
              REPORT CARD
=========================================
Name    : Rahul Sharma
Roll No : 2026CS01
-----------------------------------------
Sem | Subjects | Credits | SGPA
-----------------------------------------
1   | 5        | 20.0    | 8.50
2   | 5        | 20.0    | 9.10
=========================================
Final CGPA : 8.80 / 10
Percentage : 83.60%
Result     : Excellent
=========================================

Limitations & Future Improvements

Add file handling (fopen, fprintf) to save report cards permanently to a .txt file.

Add while loop input validation to reject negative credits or grade points above 10.

Use dynamic memory allocation (malloc) to remove the 10-semester cap.
