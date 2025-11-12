// // // // // //P1
// // // // // // #include <iostream>
// // // // // // using namespace std;
// // // // // //
// // // // // // int findMax(int *arr, int size) {
// // // // // //     int maxVal = *arr;
// // // // // //     for (int i = 1; i < size; i++) {
// // // // // //         if (*(arr + i) > maxVal) {
// // // // // //             maxVal = *(arr + i);
// // // // // //         }
// // // // // //     }
// // // // // //     return maxVal;
// // // // // // }
// // // // // // int main() {
// // // // // //     int heights[] = {150, 165, 172, 160, 180};
// // // // // //     int size = sizeof(heights) / sizeof(heights[0]);
// // // // // //
// // // // // //     int maxHeight = findMax(heights, size);
// // // // // //     cout << "Maximum Height: " << maxHeight << endl;
// // // // // //
// // // // // //     return 0;
// // // // // // }
// // // // // //
// // // // //
// // // // //
// // // // // //p2
// // // // //
// // // // // #include <iostream>
// // // // // using namespace std;
// // // // //
// // // // // int main() {
// // // // //     int a, b;
// // // // //     int *ptrA, *ptrB;
// // // // //     cin >> a;
// // // // //     cin >> b;
// // // // //     ptrA = &a;
// // // // //     ptrB = &b;
// // // // //     cout << *ptrA << endl;
// // // // //     cout << *ptrB << endl;
// // // // //     return 0;
// // // // // }
// // // //
// // // // //p3
// // // //
// // // // // #include <iostream>
// // // // // using namespace std;
// // // // // int main() {
// // // // //     int n;
// // // // //     cout << "number of data values:";
// // // // //     cin >> n;
// // // // //     int *data = new int[n];
// // // // //     for (int i = 0; i < n; i++) {
// // // // //         cin >> *(data + i);
// // // // //     }
// // // // //     int *ptrMax = data;
// // // // //     for (int i = 1; i < n; i++) {
// // // // //         if (*(data + i) > *ptrMax) {
// // // // //             ptrMax = data + i;
// // // // //         }
// // // // //     }
// // // // //     cout << *ptrMax << endl;
// // // // //     cout << ptrMax << endl;
// // // // //     return 0;
// // // // // }
// // // //
// // // // // p4
// // // //
// // // // #include <iostream>
// // // // using namespace std;
// // // // #define val 32.3
// // // // #define number 50
// // // // int a;
// // // // int& fun() {
// // // //     return a;
// // // // }
// // // // int foo() {
// // // //     return a;
// // // // }
// // // // int main() {
// // // //     int n1 = 9, n2 = 11, *ptr_1 = nullptr, *ptr_2 = nullptr, k = 0;
// // // //     double t;
// // // //     ptr_1 = &n2;
// // // //     *ptr_1 = *ptr_1 + 1;
// // // //     t = val;
// // // //     fun() = number;
// // // //     k = n1 - 1;
// // // //     cout << fun() << " " << *ptr_1 << " " << t << " " << k << endl;
// // // // }
// // //
// // // //p5
// // //
// // // #include <iostream>
// // // #include <cstdlib>
// // // #include <ctime>
// // // using namespace std;
// // // int main() {
// // //     int arr[10];
// // //     int *ptrA;
// // //     srand(time(0));
// // //     for (int i = 0; i < 10; i++) {
// // //         arr[i] = rand() % 100;
// // //     }
// // //     ptrA = arr;
// // //     for (int i = 0; i < 10; i++) {
// // //         cout << (ptrA + i)<< endl << *(ptrA + i) << endl;
// // //     }
// // //     return 0;
// // // }
// //
// // //p6
// // #include <iostream>
// // using namespace std;
// // int main() {
// //     int message = 42;
// //     int *ptr = &message;
// //     cout << *ptr << endl;
// //     return 0;
// // }
// //
// //P7
// // #include <iostream>
// // using namespace std;
// // float calculateAverage(int *arr, int size) {
// //     int sum = 0;
// //     for (int i = 0; i < size; i++) {
// //         sum += *(arr + i);
// //     }
// //     return sum / (float)size;
// // }
// // int main() {
// //     int scores[] = {88, 76, 90, 85, 92};
// //     int size = sizeof(scores) / sizeof(scores[0]);
// //     float average = calculateAverage(scores, size);
// //     cout << average;
// //     return 0;
// // }
//
// //P8
// // #include <iostream>
// // using namespace std;
// // int main() {
// //     int treasures[] = {10, 20, 30, 40, 50};
// //     int *ptr = treasures;
// //     int size = sizeof(treasures) / sizeof(treasures[0]);
// //     ptr = ptr + (size - 1);
// //     cout <<*ptr << endl;
// //     return 0;
// // }
// // P9
// // #include <iostream>
// // using namespace std;
// // int main() {
// //     int score = 75;
// //     int *ptr = &score;
// //     cout <<*ptr << endl;
// //     *ptr = *ptr + 10;
// //     cout << *ptr << endl;
// //     return 0;
// // }
//
// //P10
// // #include <iostream>
// // using namespace std;
// // void reverseArray(int *arr, int size) {
// //     int *start = arr;
// //     int *end = arr + size - 1;
// //
// //     while (start < end) {
// //         int temp = *start;
// //         *start = *end;
// //         *end = temp;
// //
// //         start++;
// //         end--;
// //     }
// // }
// // int main() {
// //     int arr[] = {1, 2, 3, 4, 5};
// //     int size = sizeof(arr) / sizeof(arr[0]);
// //     reverseArray(arr, size);
// //     for (int i = 0; i < size; i++) {
// //         cout << arr[i] << " ";
// //     }
// //     cout << endl;
// //     return 0;
// // }
// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;
// int main() {
//     vector<int> v{78, 95, 85, 62, 88};
//     sort(v.begin(), v.end());
//     int* ptrbiggest= &v[v.size() - 1];
//     int* ptr2nd= &v[v.size() - 2];
//     int* ptr3rd= &v[v.size() - 3];
//     cout <<  *ptrbiggest << " "<< *ptr2nd << " "<< *ptr3rd << endl;
//     return 0;
// }
//
