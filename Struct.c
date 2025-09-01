#include <stdio.h>
#include <string.h>
#include <stdbool.h>


typedef struct {
    char name[50];
    int age;
    float gpa;
    bool isFullTime;

}Student;

void printStudent(Student student);

int main() {
    //struct = a CUSTOM CONTAINER that holds multple pieces of related information.

    Student student1 = {"Messi", 23, 3.5, false};
    Student student2 = {"Sam", 24, 7.8, true};
    Student student3 = {"Mel", 26, 4.0, false};
    Student student4 = {0};

    strcpy(student4.name, "Jerome");
    student4.age = 27;
    student4.gpa = 9.8;
    student4.isFullTime = true;
    


    printStudent(student1);
    printStudent(student2);
    printStudent(student3);
    printStudent(student4);
    return 0;
}

void printStudent(Student student){
    printf("Name: %s\n", student.name);
    printf("Age: %d\n", student.age);
    printf("GPA: %.2f\n", student.gpa);
    printf("Full-time: %s\n", (student.isFullTime) ? "YES" : "NO");
    printf("\n");
    

}