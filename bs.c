#include<stdio.h>
#define MAX 20
void merge(int a[], int lb, int mid, int ub) {
    int i, j, k;
    int b[MAX];
    i = lb;
    j = mid + 1;
    k = lb;

    while (i <= mid && j <= ub) {
        if (a[i] < a[j]) {
            b[k++] = a[i++];
        } else {
            b[k++] = a[j++];
        }
    }
    
    while (i <= mid) {
        b[k++] = a[i++];
    }
    
    while (j <= ub) {
        b[k++] = a[j++];
    }
    
    for (i = lb; i <= ub; i++) {
        a[i] = b[i];
    }
}
int sort(int a[], int lb, int ub) {
    int mid;
    if (lb<ub){
        mid = (lb + ub) / 2;
        sort(a, lb, mid);
        sort(a, mid + 1, ub);
        merge(a, lb, mid, ub);
    }
    return 0;
}
int bs(int a[], int lb, int ub, int num) {
    int mid;
    if (lb > ub) {
        printf("Element not found\n");
        return 0;
    }
    mid = (lb + ub) / 2;
    if (a[mid] == num) {
        printf("Element found at position %d\n", mid + 1);
        return 0;
    } else if (a[mid] < num) {
        return bs(a, mid + 1, ub, num);
    } else {
        return bs(a, lb, mid - 1, num);
    }
}
int main() {
    int i, n,a[MAX],num;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    for(i = 0; i < n; i++) {
        printf("Enter %d elements: ", i+1);
        scanf("%d", &a[i]);
    }
    printf("The elements are: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    printf("\nEnter the number to search: ");
    scanf("%d", &num);
    sort(a,0,n-1);
    printf("Sorted elements are: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    bs(a,0,n-1,num);
    return 0;
}