#include <stdio.h>

struct Student {
    char name[50];
    int rollNumber;
    float subject1Marks;
    float subject2Marks;
    float subject3Marks;
};


float calculateAverage(struct Student s) {
    float totalMarks = s.subject1Marks + s.subject2Marks + s.subject3Marks;
    return totalMarks / 3.0; 
}

int main() {
    
    struct Student student1;

    
    printf("Enter student name: ");
    scanf("%s", student1.name);

    printf("Enter roll number: ");
    scanf("%d", &student1.rollNumber);

    printf("Enter marks for Subject 1: ");
    scanf("%f", &student1.subject1Marks);

    printf("Enter marks for Subject 2: ");
    scanf("%f", &student1.subject2Marks);

    printf("Enter marks for Subject 3: ");
    scanf("%f", &student1.subject3Marks);

    
    float averageMarks = calculateAverage(student1);

    
    printf("\n--- Student Details ---\n");
    printf("Name: %s\n", student1.name);
    printf("Roll Number: %d\n", student1.rollNumber);
    printf("Average Marks: %.2f\n", averageMarks);

    return 0;
}