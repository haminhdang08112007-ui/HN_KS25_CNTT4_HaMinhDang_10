#include <stdio.h>
#define MAX 100

void nhapMang(int a[], int *n) {
    printf("Nhap so luong phan tu (toi da 100): ");
    scanf("%d", n);
    if (*n <= 0 || *n > MAX) {
        printf("So luong khong hop le.\n");
        *n = 0;
        return;
    }
    for (int i = 0; i < *n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }
}

void inMang(int a[], int n) {
    if (n == 0) {
        printf("Mang rong.\n");
        return;
    }
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void tinhTongChanLe(int a[], int n) {
    int tongChan = 0, tongLe = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0)
            tongChan += a[i];
        else
            tongLe += a[i];
    }
    printf("Tong so chan: %d\n", tongChan);
    printf("Tong so le: %d\n", tongLe);
}

void inIndexChan(int a[], int n) {
    printf("Phan tu co index chan: ");
    for (int i = 0; i < n; i += 2) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void themDauMang(int a[], int *n) {
    if (*n >= MAX) {
        printf("Mang da day.\n");
        return;
    }
    int x;
    printf("Nhap gia tri can them: ");
    scanf("%d", &x);
    for (int i = *n; i > 0; i--) {
        a[i] = a[i - 1];
    }
    a[0] = x;
    (*n)++;
}

void xoaTaiViTri(int a[], int *n) {
    if (*n == 0) {
        printf("Mang rong.\n");
        return;
    }
    int pos;
    printf("Nhap vi tri can xoa (0 den %d): ", *n - 1);
    scanf("%d", &pos);
    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    for (int i = pos; i < *n - 1; i++) {
        a[i] = a[i + 1];
    }
    (*n)--;
}

void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min])
                min = j;
        }
        int temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
    printf("Mang da duoc sap xep tang dan.\n");
}

int binarySearch(int a[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (a[mid] == x)
            return mid;
        else if (a[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

void timPhanTu(int a[], int n) {
    if (n == 0) {
        printf("Mang rong.\n");
        return;
    }
    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    selectionSort(a, n); // sap xep truoc khi tim kiem
    int kq = binarySearch(a, n, x);
    if (kq != -1)
        printf("Tim thay tai vi tri %d.\n", kq);
    else
        printf("Khong tim thay.\n");
}

void inLonHonK(int a[], int n) {
    int k;
    printf("Nhap gia tri k: ");
    scanf("%d", &k);
    printf("Cac phan tu >= %d: ", k);
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] >= k) {
            printf("%d ", a[i]);
            found = 1;
        }
    }
    if (!found)
        printf("Khong co phan tu nao.\n");
    else
        printf("\n");
}

void sapXepDuongAm(int a[], int n) {
    int b[MAX], index = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] >= 0)
            b[index++] = a[i];
    }
    for (int i = 0; i < n; i++) {
        if (a[i] < 0)
            b[index++] = a[i];
    }
    printf("Mang sau khi sap xep duong truoc am sau: ");
    for (int i = 0; i < index; i++) {
        printf("%d ", b[i]);
    }
    printf("\n");
} 

int main() {
    int a[MAX], n = 0, chon;
    do {
        printf("\n*********** MENU **********\n");
        printf("1. Nhap so luong phan tu va gia tri tung phan cho mang\n");
        printf("2. In ra cac gia tri phan tu trong mang\n");
        printf("3. Tinh tong cua tat ca so chan va so le o trong mang\n");
        printf("4. In ra cac phan tu co index la so chan trong mang\n");
        printf("5. Them moi mot phan tu vao dau mang\n");
        printf("6. Xoa phan tu tai mot vi tri cu the(nguoi dung nhap)\n");
        printf("7. Sap xep mang theo thu tu tang dan(selection sort)\n");
        printf("8. Kiem tra su ton tai cua phan tu trong mang(phan tu tim kiem do nguoi dung nhap vao, su dung thuat toan Binary Search)\n");
        printf("9. In ra cac phan tu nam lon hon hoac bang K (K do nguoi dung ngap vao) >= k\n");
        printf("10. In mang sao cho toan bo so duong dung truoc, so am dung sau nhung khong lam thay doi thu tu cac so am duong ban dau\n");
        printf("Chon chuc nang: ");
        scanf("%d", &chon);

        switch (chon) {
            case 1: nhapMang(a, &n); break;
            case 2: inMang(a, n); break;
            case 3: tinhTongChanLe(a, n); break;
            case 4: inIndexChan(a, n); break;
            case 5: themDauMang(a, &n); break;
            case 6: xoaTaiViTri(a, &n); break;
            case 7: selectionSort(a, n); break;
            case 8: timPhanTu(a, n); break;
            case 9: inLonHonK(a, n); break;
            case 10: sapXepDuongAm(a, n); break;
            default: printf("Lua chon khong hop le.\n");
        }
    } while (chon != 0);

    return 0;
}
