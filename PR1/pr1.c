
// Q-1 Renove Dublicate
#include <stdio.h>

int main() {
    int a[100], n, i, j, k;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                for (k = j; k < n - 1; k++) {
                    a[k] = a[k + 1];
                }
                n--;
                j--;
            }
        }
    }

    printf("Array after removing duplicates:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}


// Q-2 Find the Largest and Second Largest Element

#include <stdio.h>

int main() {
    int a[100], n, i;
    int largest, secondLargest;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    largest = secondLargest = -999999;

    for (i = 0; i < n; i++) {
        if (a[i] > largest) {
            secondLargest = largest;
            largest = a[i];
        }
        else if (a[i] > secondLargest && a[i] != largest) {
            secondLargest = a[i];
        }
    }

    printf("Largest element = %d\n", largest);

    if (secondLargest == -999999) {
        printf("Second largest element does not exist.");
    }
    else {
        printf("Second largest element = %d", secondLargest);
    }

    return 0;
}

// Q-3 Sort in Ascending & Descending Order


#include <stdio.h>

int main() {
    int a[100], n, i, j, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Ascending Order
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("\nAscending Order:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    // Descending Order
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] < a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("\nDescending Order:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}


// Q-4 ount Positive, Negative


#include <stdio.h>

int main() {
    int a[100], n, i;
    int positive = 0, negative = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        if (a[i] > 0) {
            positive++;
        }
        else if (a[i] < 0) {
            negative++;
        }
    }

    printf("Positive numbers = %d\n", positive);
    printf("Negative numbers = %d\n", negative);

    return 0;
}

// Q-5 Sort Even and Odd Numbers Separately


#include <stdio.h>

int main() {
    int a[100], even[100], odd[100];
    int n, i, j, temp;
    int e = 0, o = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);

        if (a[i] % 2 == 0) {
            even[e++] = a[i];
        }
        else {
            odd[o++] = a[i];
        }
    }

    // Sort even numbers in ascending order
    for (i = 0; i < e - 1; i++) {
        for (j = 0; j < e - i - 1; j++) {
            if (even[j] > even[j + 1]) {
                temp = even[j];
                even[j] = even[j + 1];
                even[j + 1] = temp;
            }
        }
    }

    // Sort odd numbers in descending order
    for (i = 0; i < o - 1; i++) {
        for (j = 0; j < o - i - 1; j++) {
            if (odd[j] < odd[j + 1]) {
                temp = odd[j];
                odd[j] = odd[j + 1];
                odd[j + 1] = temp;
            }
        }
    }

    printf("\nMerged Array:\n");

    for (i = 0; i < e; i++) {
        printf("%d ", even[i]);
    }

    for (i = 0; i < o; i++) {
        printf("%d ", odd[i]);
    }

    return 0;
}
