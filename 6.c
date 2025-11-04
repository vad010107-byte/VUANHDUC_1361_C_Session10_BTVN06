#include <stdio.h>
#include <stdbool.h>
void optimizedBubbleSort(int arr[], int n) {
    int i, j, temp;
    bool swapped;

    for (i = 0; i < n - 1; i++) {
        swapped = false;
        
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }

        if (swapped == false)
            break;
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int main() {
    int n;
    
    printf("--- SAP XEP BUBBLE SORT TOI UU HOA ---\n");
    
    printf("Nhap so luong phan tu (N): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Loi: So luong phan tu khong hop le.\n");
        return 1;
    }
    
    int arr[n];
    printf("Nhap %d so nguyen:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    printf("\n* Mang ban dau: ");
    printArray(arr, n);
    
    optimizedBubbleSort(arr, n);
    
    printf("* Mang sau khi sap xep theo thu tu tang dan: ");
    printArray(arr, n);
    
    return 0;
}
