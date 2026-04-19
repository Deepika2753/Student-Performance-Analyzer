#include <stdio.h>

int main() {
    char name[50];
    float marks1, marks2, marks3, total, average;

    printf("=== Student Performance Analyzer ===\n");

    printf("Enter student name: ");
    scanf("%s", name);

    printf("Enter marks in Subject 1: ");
    scanf("%f", &marks1);

    printf("Enter marks in Subject 2: ");
    scanf("%f", &marks2);

    printf("Enter marks in Subject 3: ");
    scanf("%f", &marks3);

    if (marks1 < 0 || marks2 < 0 || marks3 < 0) {
        printf("Invalid marks entered.\n");
        return 1;
    }

    total = marks1 + marks2 + marks3;
    average = total / 3;

    printf("\n=== Performance Report ===\n");
    printf("Student Name: %s\n", name);
    printf("Total Marks: %.2f\n", total);
    printf("Average Marks: %.2f\n", average);

    if (average >= 90)
        printf("Grade: A+\n");
    else if (average >= 75)
        printf("Grade: A\n");
    else if (average >= 60)
        printf("Grade: B\n");
    else if (average >= 40)
        printf("Grade: C\n");
    else
        printf("Grade: Fail\n");

    return 0;
}