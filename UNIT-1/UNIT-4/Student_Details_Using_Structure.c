#include <stdio.h>

struct student
{
    int rollno;
    char name[50];
    int m1, m2, m3;
    int total;
    float average;
};

int main()
{
    struct student s;

    printf("Enter the roll number: ");
    scanf("%d", &s.rollno);

    printf("Enter the name: ");
    scanf("%s", s.name);

    printf("Enter marks in three subjects: ");
    scanf("%d %d %d", &s.m1, &s.m2, &s.m3);

    s.total = s.m1 + s.m2 + s.m3;
    s.average = s.total / 3.0;

    printf("\n----- Student Details -----\n");

    printf("Roll Number: %d\n", s.rollno);
    printf("Name: %s\n", s.name);
    printf("Marks in Subject 1: %d\n", s.m1);
    printf("Marks in Subject 2: %d\n", s.m2);
    printf("Marks in Subject 3: %d\n", s.m3);

    printf("Total Marks: %d\n", s.total);
    printf("Average Marks: %.2f\n", s.average);

    return 0;
}
