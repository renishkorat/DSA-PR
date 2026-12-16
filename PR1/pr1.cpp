
// // Q-1 Remove Dublicate
// #include <iostream>
// using namespace std;

// int main() {
//     int a[100], n, i, j, k;

//     cout << "Enter number of elements: ";
//     cin >> n;

//     cout << "Enter array elements:\n";
//     for (i = 0; i < n; i++) {
//         cin >> a[i];
//     }

//     for (i = 0; i < n; i++) {
//         for (j = i + 1; j < n; j++) {
//             if (a[i] == a[j]) {
//                 for (k = j; k < n - 1; k++) {
//                     a[k] = a[k + 1];
//                 }
//                 n--;
//                 j--;
//             }
//         }
//     }

//     cout << "Array after removing duplicates:\n";

//     for (i = 0; i < n; i++) {
//         cout << a[i] << " ";
//     }

//     return 0;
// }

// // Q-2 Find the Largest and Second Largest Element

// #include <iostream>
// using namespace std;

// int main() {
//     int a[100], n, i;
//     int largest, second;

//     cout << "Enter array size: ";
//     cin >> n;

//     cout << "Enter array elements:\n";

//     for (i = 0; i < n; i++) {
//         cin >> a[i];
//     }

//     largest = a[0];
//     second = -1;

//     for (i = 1; i < n; i++) {
//         if (a[i] > largest) {
//             second = largest;
//             largest = a[i];
//         }
//         else if (a[i] > second && a[i] < largest) {
//             second = a[i];
//         }
//     }

//     cout << "Largest number = " << largest << endl;
//     cout << "Second largest number = " << second;

//     return 0;
// }

// // Q-3 Sort in Ascending & Descending Order


// #include <iostream>
// using namespace std;

// int main() {
//     int a[100], n, i, j, temp;

//     cout << "Enter number of elements: ";
//     cin >> n;

//     cout << "Enter array elements:\n";

//     for (i = 0; i < n; i++) {
//         cin >> a[i];
//     }

//     // Ascending Order
//     for (i = 0; i < n - 1; i++) {
//         for (j = 0; j < n - i - 1; j++) {
//             if (a[j] > a[j + 1]) {
//                 temp = a[j];
//                 a[j] = a[j + 1];
//                 a[j + 1] = temp;
//             }
//         }
//     }

//     cout << "\nAscending Order:\n";

//     for (i = 0; i < n; i++) {
//         cout << a[i] << " ";
//     }

//     // Descending Order
//     for (i = 0; i < n - 1; i++) {
//         for (j = 0; j < n - i - 1; j++) {
//             if (a[j] < a[j + 1]) {
//                 temp = a[j];
//                 a[j] = a[j + 1];
//                 a[j + 1] = temp;
//             }
//         }
//     }

//     cout << "\nDescending Order:\n";

//     for (i = 0; i < n; i++) {
//         cout << a[i] << " ";
//     }

//     return 0;
// }

// // Q-4 ount Positive, Negative

// #include <iostream>
// using namespace std;

// int main() {
//     int a[100], n, i;
//     int positive = 0, negative = 0;

//     cout << "Enter number of elements: ";
//     cin >> n;

//     cout << "Enter array elements:\n";

//     for (i = 0; i < n; i++) {
//         cin >> a[i];
//     }

//     for (i = 0; i < n; i++) {
//         if (a[i] > 0) {
//             positive++;
//         }
//         else if (a[i] < 0) {
//             negative++;
//         }
//     }

//     cout << "Positive numbers = " << positive << endl;
//     cout << "Negative numbers = " << negative << endl;

//     return 0;
// }


// // Q-5 Sort Even and Odd Numbers Separately


// #include <iostream>
// using namespace std;

// int main() {
//     int a[100], even[100], odd[100];
//     int n, i, j, temp;
//     int e = 0, o = 0;

//     cout << "Enter number of elements: ";
//     cin >> n;

//     cout << "Enter array elements:\n";

//     for (i = 0; i < n; i++) {
//         cin >> a[i];

//         if (a[i] % 2 == 0) {
//             even[e++] = a[i];
//         }
//         else {
//             odd[o++] = a[i];
//         }
//     }

//     // Sort even numbers in ascending order
//     for (i = 0; i < e - 1; i++) {
//         for (j = 0; j < e - i - 1; j++) {
//             if (even[j] > even[j + 1]) {
//                 temp = even[j];
//                 even[j] = even[j + 1];
//                 even[j + 1] = temp;
//             }
//         }
//     }

//     // Sort odd numbers in descending order
//     for (i = 0; i < o - 1; i++) {
//         for (j = 0; j < o - i - 1; j++) {
//             if (odd[j] < odd[j + 1]) {
//                 temp = odd[j];
//                 odd[j] = odd[j + 1];
//                 odd[j + 1] = temp;
//             }
//         }
//     }

//     cout << "\nMerged Array:\n";

//     for (i = 0; i < e; i++) {
//         cout << even[i] << " ";
//     }

//     for (i = 0; i < o; i++) {
//         cout << odd[i] << " ";
//     }

//     return 0;
// }
