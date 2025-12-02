#include <iostream>
#include <vector>
#include <cstring>

using namespace std;

//Problem 1

// void swapIntigers(int *a, int*b, int*c) {
//     int temp1 = *a;
//     *a = *b;
//     *b = *c;
//     *c = temp1;
// }
//
// int main() {
//
//     int a = 3, b = 7, c = 10;
//
//     swapIntigers(&a, &b, &c);
//     cout << a << " " << b << " " << c << endl;
//
//     return 0;
// }

//Problem 4
//
// int sumKth(int * arr, int n, int k) {
//     int sum = 0;
//     for (int i = 0; i < n; i+=k) {
//         sum += *(arr + i);
//     }
//
//     return sum;
// }
//
// int main() {
//
//     int arr[] = {4,1,7,3,9};
//
//     int n = sizeof(arr) / sizeof(arr[0]);
//     cout << sumKth(arr, n, 2) << endl;
//
//     return 0;
// }

//Problem 5

// int main() {
//
//     int arr[5] = {1,4,6,9};
//     int v = 5;
//     int *ptr = arr;
//     int count = 0;
//     for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++) {
//         if (i == sizeof(arr) / sizeof(arr[0]) - 1) {
//             *(ptr + i) = v;
//         }
//     }
//
//     for (int i = 1; i < sizeof(arr) / sizeof(arr[0]); i++) {
//         for (int j = 0; j < i; j++) {
//             if (*(ptr + i) < *(ptr + j)) {
//                 int temp = *(ptr + i);
//                 *(ptr + i) = *(ptr + j);
//                 *(ptr + j) = temp;
//             }
//         }
//     }
//
//     for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++) {
//         cout << *(arr + i);
//     }
//
//     return 0;
// }

//Problem 6
//
// int main() {
//
//     int target = 6;
//     int arr[] = {2,3,5,1,4};
//     vector<int> v;
//     for (int *i = arr + 1; i < arr + sizeof(arr) / sizeof(arr[0]); i++) {
//         if (*i + *(i - 1) == target) {
//             v.push_back(*(i - 1));
//             v.push_back(*i);
//             break;
//         }
//     }
//
//     for (int i = 0; i < v.size(); i++) {
//         cout << v[i] << endl;
//     }
//
//     return 0;
// }

//Problem 10

void removeSpaces(char * line) {
    char * readPtr  = line;
    char * writePtr = line;

    while (*readPtr != '\0') {
        if (*readPtr != ' ') {
            *writePtr = *readPtr;
            writePtr++;
        }
        readPtr++;
    }
    *writePtr = '\0';
}

int main() {

    char line[] = "C++ is fun";
    removeSpaces(line);
    cout << line << endl;

    return 0;
}
