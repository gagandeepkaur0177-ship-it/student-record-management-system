#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure
struct Student {
    int rollNo;
    char name[50];
    float marks;
    struct Student *next;
};

struct Student *head = NULL;

// Add Student
void addStudent() {
    struct Student *newNode = (struct Student*)malloc(sizeof(struct Student));

    printf("Enter Roll No: ");
    scanf("%d", &newNode->rollNo);

    printf("Enter Name: ");
    scanf("%s", newNode->name);

    printf("Enter Marks: ");
    scanf("%f", &newNode->marks);

    newNode->next = head;
    head = newNode;

    printf("Student Added Successfully!\n");
}

// Display Students
void displayStudents() {
    struct Student *temp = head;

    if (temp == NULL) {
        printf("No Records Found!\n");
        return;
    }

    printf("\n--- Student Records ---\n");
    while (temp != NULL) {
        printf("Roll No: %d\n", temp->rollNo);
        printf("Name: %s\n", temp->name);
        printf("Marks: %.2f\n", temp->marks);
        printf("----------------------\n");
        temp = temp->next;
    }
}

// Search Student
void searchStudent() {
    int roll;
    printf("Enter Roll No to Search: ");
    scanf("%d", &roll);

    struct Student *temp = head;

    while (temp != NULL) {
        if (temp->rollNo == roll) {
            printf("Record Found!\n");
            printf("Name: %s, Marks: %.2f\n", temp->name, temp->marks);
            return;
        }
        temp = temp->next;
    }

    printf("Record Not Found!\n");
}

// Delete Student
void deleteStudent() {
    int roll;
    printf("Enter Roll No to Delete: ");
    scanf("%d", &roll);

    struct Student *temp = head, *prev = NULL;

    if (temp != NULL && temp->rollNo == roll) {
        head = temp->next;
        free(temp);
        printf("Record Deleted!\n");
        return;
    }

    while (temp != NULL && temp->rollNo != roll) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Record Not Found!\n");
        return;
    }

    prev->next = temp->next;
    free(temp);

    printf("Record Deleted!\n");
}

// Update Student
void updateStudent() {
    int roll;
    printf("Enter Roll No to Update: ");
    scanf("%d", &roll);

    struct Student *temp = head;

    while (temp != NULL) {
        if (temp->rollNo == roll) {
            printf("Enter New Name: ");
            scanf("%s", temp->name);

            printf("Enter New Marks: ");
            scanf("%f", &temp->marks);

            printf("Record Updated!\n");
            return;
        }
        temp = temp->next;
    }

    printf("Record Not Found!\n");
}

// Main Function
int main() {
    int choice;

    while (1) {
        printf("\n===== Student Record System =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Delete Student\n");
        printf("5. Update Student\n");
        printf("6. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: deleteStudent(); break;
            case 5: updateStudent(); break;
            case 6: exit(0);
            default: printf("Invalid Choice!\n");
        }
    }

    return 0;
}