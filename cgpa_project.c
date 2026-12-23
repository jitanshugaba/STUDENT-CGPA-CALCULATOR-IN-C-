#include <stdio.h>

// Single structure to store one semester's data
struct Semester {
    int subjects;
    float credits;
    float points;
    float sgpa;
};

int main() {
    struct Semester sem[10];
    char name[50], roll[20];
    int n, i, j;
    float cr, gp;
    float totalCredits = 0, totalPoints = 0;

    // 1. Header
    printf("=========================================\n");
    printf("        STUDENT CGPA CALCULATOR          \n");
    printf("=========================================\n");

    // 2. Student Info
    printf("Enter Student Name : ");
    scanf(" %49[^\n]", name);  // reads full name with spaces

    printf("Enter Roll Number  : ");
    scanf("%19s", roll);

    printf("Total Semesters (1-10): ");
    scanf("%d", &n);

    if (n < 1 || n > 10) {
        printf("Invalid input. Enter between 1 and 10.\n");
        return 0;
    }

    // 3. Input Each Semester
    for (i = 0; i < n; i++) {
        sem[i].credits = 0;
        sem[i].points = 0;

        printf("\n--- Semester %d ---\n", i + 1);
        printf("Number of subjects: ");
        scanf("%d", &sem[i].subjects);

        for (j = 1; j <= sem[i].subjects; j++) {
            printf("  Subject %d Credits: ", j);
            scanf("%f", &cr);

            printf("  Subject %d Grade Point (0-10): ", j);
            scanf("%f", &gp);

            sem[i].credits += cr;
            sem[i].points += cr * gp;
        }

        if (sem[i].credits > 0) {
            sem[i].sgpa = sem[i].points / sem[i].credits;
        } else {
            sem[i].sgpa = 0;
        }

        printf("  >> Semester %d SGPA: %.2f\n", i + 1, sem[i].sgpa);

        totalCredits += sem[i].credits;
        totalPoints += sem[i].points;
    }

    // 4. Overall Calculation
    float cgpa = 0;
    if (totalCredits > 0) {
        cgpa = totalPoints / totalCredits;
    }
    float percent = cgpa * 9.5;  // common conversion rule of thumb

    // 5. Formatted Report Card
    printf("\n=========================================\n");
    printf("              REPORT CARD                \n");
    printf("=========================================\n");
    printf("Name    : %s\n", name);
    printf("Roll No : %s\n", roll);
    printf("-----------------------------------------\n");
    printf("%-3s | %-8s | %-7s | %-5s\n", "Sem", "Subjects", "Credits", "SGPA");
    printf("-----------------------------------------\n");

    for (i = 0; i < n; i++) {
        printf("%-3d | %-8d | %-7.1f | %-5.2f\n",
               i + 1, sem[i].subjects, sem[i].credits, sem[i].sgpa);
    }

    printf("=========================================\n");
    printf("Final CGPA : %.2f / 10\n", cgpa);
    printf("Percentage : %.2f%%\n", percent);

    printf("Result     : ");
    if (cgpa >= 9.0)
        printf("Outstanding\n");
    else if (cgpa >= 8.0)
        printf("Excellent\n");
    else if (cgpa >= 7.0)
        printf("Very Good\n");
    else if (cgpa >= 6.0)
        printf("Good\n");
    else if (cgpa >= 5.0)
        printf("Pass\n");
    else
        printf("Needs Improvement\n");

    printf("=========================================\n");

    return 0;
}
