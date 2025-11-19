#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
};

int main() {
    struct Student students[50] = {
        {1, "Nguyen Van A", 20, "0123456789"},
        {2, "Le Thi B", 21, "0987654321"},
        {3, "Tran Van C", 22, "0912345678"},
        {4, "Pham Thi D", 19, "0909876543"},
        {5, "Hoang Van E", 23, "0934567890"}
    };

    int n = 5; 

    printf("Nhap thong tin sinh vien moi:\n");

    // Sinh viên mới sẽ có id = n + 1
    students[n].id = n + 1;

    printf("  Ten: ");
    getchar(); // loại bỏ ký tự xuống dòng còn sót lại
    fgets(students[n].name, sizeof(students[n].name), stdin);
    students[n].name[strcspn(students[n].name, "\n")] = '\0';

    printf("  Tuoi: ");
    scanf("%d", &students[n].age);
    getchar(); // loại bỏ ký tự xuống dòng

    printf("  So dien thoai: ");
    fgets(students[n].phoneNumber, sizeof(students[n].phoneNumber), stdin);
    students[n].phoneNumber[strcspn(students[n].phoneNumber, "\n")] = '\0';

    n++; // tăng số lượng sinh viên sau khi thêm

    // In toàn bộ sinh viên
    printf("\nDanh sach sinh vien sau khi them:\n");
    for (int i = 0; i < n; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Ten: %s\n", students[i].name);
        printf("Tuoi: %d\n", students[i].age);
        printf("So dien thoai: %s\n\n", students[i].phoneNumber);
    }

    return 0;
}
