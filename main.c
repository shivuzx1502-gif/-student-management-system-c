#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    char dept[30];
    float marks;
};

void addStudent() {
    FILE *fp = fopen("database.dat", "ab");
    if (!fp) {
        printf("Error opening file!\n");
        return;
    }
    struct Student s;
    printf("\nEnter Student ID: ");
    scanf("%d", &s.id);
    printf("Enter Name: ");
    scanf(" %[^\n]", s.name);
    printf("Enter Department: ");
    scanf(" %[^\n]", s.dept);
    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    fwrite(&s, sizeof(struct Student), 1, fp);
    fclose(fp);
    printf("Record saved successfully!\n");
}

void displayStudents() {
    FILE *fp = fopen("database.dat", "rb");
    if (!fp) {
        printf("\nNo records found!\n");
        return;
    }
    struct Student s;
    printf("\n--- Student Records ---\n");
    printf("ID\tName\t\tDept\t\tMarks\n");
    printf("----------------------------------------------\n");
    while (fread(&s, sizeof(struct Student), 1, fp)) {
        printf("%d\t%-12s\t%-10s\t%.2f\n", s.id, s.name, s.dept, s.marks);
    }
    fclose(fp);
}

int main() {
    int choice;
    while (1) {
        printf("\n=== STUDENT MANAGEMENT SYSTEM ===\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
