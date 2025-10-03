#include <cmath>
#include <iostream>
#include <math.h>
#include <ctime>

using namespace std;


//Problem 1
// int product(int a, int b) {
//     return a * b;
// }
// int main() {
//     int num1, num2;
//     cin >> num1 >> num2;
//     cout << product(num1, num2);
//     return 0;
// }


//Problem 2
// int formula(int v1, int v2, int t) {
//     return (v2-v1)/t;
// }
//
// int main() {
//     int v1, v2, t;
//     cin >> v1 >> v2 >> t;
//     t = formula(v1, v2, t);
//     cout << t;
//     return 0;
// }

//Problem 3
// void fun(int radius) {
//     cout <<"Area is: "<< radius*radius*3.14<<"\n";
//     cout<< "Circumference: "<< radius*2*3.14;
// }
// int main() {
//     int radius;
//     cout << "Enter the radius of the circle: ";
//     cin >> radius;
//     fun(radius);
//     return 0;
// }

//Problem 4
// void rectangle(int a, int b) {
//     cout <<"Perimetr is: "<< 2*(a + b)<<"\n";
//     cout<<"Area is: "<< a * b;
// }
//
// int main() {
//     int a, b;
//     cin>>a>>b;
//     rectangle(a,b);
//     return 0;
// }

//Problem 5
// void swap(int a, int b) {
//     a = a + b;
//     b = a - b;
//     a = a - b;
//     cout << a <<" "<< b;
// }
//
// int main() {
//     int num1, num2;
//     cin >> num1 >> num2;
//     swap(num1, num2);
//     return 0;
// }

//Problem 6
// int function(int num) {
//     int product = 1;
//     if (num >= 1) {
//         for (int i = 1; i <= num; i++) {
//             product *= i;
//         }
//     }
//     else {
//         product = 1;
//     }
//     return product;
// }
//
// int main() {
//     int number;
//     cin >> number;
//     cout<< function(number);
//     return 0;
// }

//Problem 7
// int gsd(int num1, int num2) {
//     while (num2 != 0) {
//         int temp = num2;
//         num2 = num1 % num2;
//         num1 = temp;
//     }
//     return num1;
// }
//
// int main() {
//     int num1, num2;
//     cin >> num1 >> num2;
//     cout << gsd(num1, num2);
//     return 0;
// }

//Problem 9
// int sum(int a, int b) {
//     return a + b;
// }
//
// int substract(int a, int b) {
//     return a - b;
// }
//
// int division(int a, int b) {
//     return a / b;
// }
//
// int product(int a, int b) {
//     return a * b;
// }
//
// int main() {
//     int num1, num2;
//     char operation;
//     cin >> num1 >> num2;
//     cin >> operation;
//     switch (operation) {
//         case '+':
//             cout << sum(num1, num2);
//         case '-':
//             cout << substract(num1, num2);
//         case '/':
//             cout << division(num1, num2);
//         case '*':
//             cout << product(num1, num2);
//     }
//     return 0;
// }

//Problem 10
// int getTriangularNumber(int n) {
//     int counter = 0;
//     for (int i = 1; i <= n; i++) {
//         cout<< (i*(i+1)) / 2<< " ";
//         counter += 1;
//         if (counter == 5) {
//             cout<<"\n";
//             counter = 0;
//         }
//     }
// }
//
// int main() {
//     int number;
//     cin >> number;
//     cout << getTriangularNumber(number);
//     return 0;
// }

//Problem 13
// int numberOfDaysInFebruary(int year) {
//     if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
//         return 29;
//     }
//     else {
//         return 28;
//     }
// }
//
// int main() {
//     int year;
//     cin >> year;
//     if (year >= 1985 && year <= 1993) {
//         cout << numberOfDaysInFebruary(year);
//     }
//     else {
//         cout << "Wrong input";
//     }
//     return 0;
// }

//Problem 12
// int cubeOfDigits(int number) {
//     int sum = 0, remainder = 0;
//     while (number != 0) {
//         remainder = number % 10;
//         sum += remainder * remainder * remainder;
//         number = number/10;
//     }
//     return sum;
// }
// void isArmstrong(int sum, int number) {
//     if (sum == number) {
//         cout << "It is an Armstrong number";
//     }
//     else {
//         cout << "It is not an Armstrong number";
//     }
// }
// int main() {
//     int number;
//     cin >> number;
//     int sum = cubeOfDigits(number);
//     isArmstrong(sum, number);
//     return 0;
// }

//Problem 8
// int maximum(int a, int b, int c) {
//     int max = a;
//     if (b > max) {
//         max = b;
//     }
//     if (c > max) {
//         max = c;
//     }
//     return max;
// }
// int minimum(int a, int b, int c) {
//     int min = a;
//     if (b < min) {
//         min = b;
//     }
//     if (c < min) {
//         min = c;
//     }
//     return min;
// }
//
// int main() {
//     int num1, num2, num3;
//     cin >> num1 >> num2 >> num3;
//     cout <<"Maximum number is: " << maximum(num1, num2, num3) << endl;
//     cout <<"Minimum number is: "<< minimum(num1, num2, num3) << endl;
//     return 0;
// }

//Problem 19
// void displaySordetedNumber(double a, double b, double c) {
//     double min = a;
//     double max = a;
//     double mid = a;
//     if (b<min) {
//         min = b;
//     }
//     if (c<min) {
//         min = c;
//     }
//     if (b>max) {
//         max = b;
//     }
//     if (c>max) {
//         max = c;
//     }
//     if (b>min && b<max) {
//         mid = b;
//     }
//     if (c>min && c<max) {
//         mid = c;
//     }
//     cout << min << " " << mid << " " << max;
// }
//
// int main() {
//     double num1, num2, num3;
//     cin >> num1 >> num2 >> num3;
//     displaySordetedNumber(num1, num2, num3);
//     return 0;
// }




