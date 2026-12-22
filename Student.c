#include <stdio.h>
#include <string.h>

struct Student {
int regNo;
char name[50];
float marks;
};

int main() {
struct Student s[100];
int choice, count = 0, i, search, found;

while (1) {
    printf("\n--- STUDENT MANAGEMENT SYSTEM ---\n");
    printf("1. Add Student\n");
    printf("2. Display Students\n");
    printf("3. Search Student\n");
    printf("4. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {

        case 1:
            printf("Enter Register Number: ");
            scanf("%d", &s[count].regNo);

            printf("Enter Name: ");
            scanf(" %49[^\n]", s[count].name);

            printf("Enter Marks: ");
            scanf("%f", &s[count].marks);

            count++;
            printf("Student Added Successfully!\n");
            break;

        case 2:
            printf("\nStudent Details:\n");

            for (i = 0; i < count; i++) {
                printf("\nRegister No: %d", s[i].regNo);
                printf("\nName: %s", s[i].name);
                printf("\nMarks: %.2f\n", s[i].marks);
            }
            break;

        case 3:
            printf("Enter Register Number to Search: ");
            scanf("%d", &search);

            found = 0;

            for (i = 0; i < count; i++) {
                if (s[i].regNo == search) {
                    printf("Student Found!\n");
                    printf("Name: %s\n", s[i].name);
                    printf("Marks: %.2f\n", s[i].marks);
                    found = 1;
                    break;
                }
            }

            if (!found)
                printf("Student Not Found!\n");

            break;

        case 4:
            return 0;

        default:
            printf("Invalid Choice!\n");
    }
}

}
