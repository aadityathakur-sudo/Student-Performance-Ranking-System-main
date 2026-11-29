#include <stdio.h>
#include <string.h>

struct Student {
    char roll[15], name[30];
    int m1, m2, m3, total;
};

struct Student s[50], temp;
int n;

// Add student details
void add() {
    int i;
    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("\nEnter Roll No: ");
        scanf("%s", s[i].roll);

        printf("Enter Name: ");
        scanf("%s", s[i].name);

        printf("Enter 3 subject marks: ");
        scanf("%d%d%d", &s[i].m1, &s[i].m2, &s[i].m3);

        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
    }
}

// Display records
void display() {
    int i;
    for(i = 0; i < n; i++)
        printf("\n%s  %s  Total: %d",
        s[i].roll, s[i].name, s[i].total);
}

// Sort students using Bubble Sort
void sort() {
    int i, j;
    for(i = 0; i < n-1; i++)
        for(j = 0; j < n-i-1; j++)
            if(s[j].total < s[j+1].total) {
                temp = s[j];
                s[j] = s[j+1];
                s[j+1] = temp;
            }

    printf("\nStudents sorted by marks!");
    display();
}

// Search student using Linear Search
void search() {
    char r[15];
    int i, found = 0;

    printf("Enter Roll No: ");
    scanf("%s", r);

    for(i = 0; i < n; i++) {
        if(strcmp(s[i].roll, r) == 0) {
            printf("\nName: %s\nTotal: %d",
                   s[i].name, s[i].total);
            found = 1;
            break;
        }
    }

    if(!found)
        printf("\nStudent not found!");
}

int main() {
    int ch;

    do {
        printf("\n\n1.Add Student");
        printf("\n2.Display Students");
        printf("\n3.Sort and Rank");
        printf("\n4.Search Student");
        printf("\n5.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch) {
            case 1: add(); break;
            case 2: display(); break;
            case 3: sort(); break;
            case 4: search(); break;
            case 5: printf("Thank You!"); break;
            default: printf("Invalid choice!");
        }
    } while(ch != 5);

    return 0;
}