#include <stdio.h>

int tinhTong(int a[], int n) {
    int tong = 0;
    for(int i = 0; i < n; i++) {
        tong += a[i]; 
    }
    return tong;
}

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    printf("Nhap cac phan tu cua mang:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int ketQua = tinhTong(a, n);
    printf("Tong cac phan tu trong mang la: %d", ketQua);

    return 0;
}

