#include <stdio.h>
#include <string.h>

typedef struct {
    char name[50];
    int age;
    float grade;
} Student;

void findStudent(Student students[], int n, char keyword[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(students[i].name, keyword) == 0) {
            printf("\n=== Tim thay hoc sinh ===\n");
            printf("Ten: %s\n", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            return;
        }
    }
    printf("\nKhong tim thay hoc sinh co ten \"%s\"!\n", keyword);
}

int main() {
    Student students[5];
    char searchName[50];

    for (int i = 0; i < 5; i++) {
        printf("\n=== Nhap thong tin hoc sinh %d ===\n", i + 1);

        getchar();
        printf("Nhap ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Nhap tuoi: ");
        scanf("%d", &students[i].age);

        printf("Nhap diem trung binh: ");
        scanf("%f", &students[i].grade);
    }

    getchar(); // clear buffer
    printf("\nNhap ten hoc sinh can tim: ");
    fgets(searchName, sizeof(searchName), stdin);
    searchName[strcspn(searchName, "\n")] = '\0';

    findStudent(students, 5, searchName);

    return 0;
}

