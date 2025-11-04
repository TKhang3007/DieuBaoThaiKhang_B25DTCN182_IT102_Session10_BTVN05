#include <stdio.h>

int main() {
    int n, i, x, count = 0;

    // Nhap so phan tu cua mang
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    // Nhap cac phan tu cua mang
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Nhap so can tim
    printf("Nhap so can tim: ");
    scanf("%d", &x);

    // Tim kiem tuan tu va dem so lan xuat hien
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            count++;
        }
    }

    // In ket qua
    if (count > 0) {
        printf("So %d xuat hien %d lan trong mang.\n", x, count);
    } else {
        printf("So %d khong ton tai trong mang.\n", x);
    }

    return 0;
}