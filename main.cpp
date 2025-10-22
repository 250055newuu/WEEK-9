#include <iostream>
using namespace std;


//problem 1
//
// int power(int base, int exp) {
//     if (base == 0 || exp == 0) return 1;
//     return base * power(base, exp - 1);
// }
//
//
// int main() {
//     int base, exp;
//     cin >> base >> exp;
//     cout << power(base, exp);
// }



//problem 2
//
// void reverseOrder(int n) {
//     if (n == 0) return;
//     cout << n%10;
//     reverseOrder(n/10);
// }
//
//
// int main() {
//     int n;
//     cin >> n;
//     reverseOrder(n);
// }



//problem 3
//
// int reverseNum(int n, int rev = 0) {
//     if (n == 0) return rev;
//     return reverseNum(n / 10, rev * 10 + n % 10);
// }
//
//
// int main() {
//     int n;
//     cout << "Enter number: ";
//     cin >> n;
//
//     int revn = reverseNum(n);
//     if (revn == n) {
//         cout << "Palindrome";
//     }
//     else
//         cout << "Not palindrome";
// }



//problem 4
//
// bool isPrime(int n, int dev = 2) {
//     if (n <= 2) return true;
//     if (n % dev == 0)return false;
//     if (n % 2 != 0) return true;
//     return isPrime(n, dev + 1);
// }
//
// string isPrimeString(int n) {
//     if (n == 1) return "True";
//     if (n == 0) return "False";
// }
//
//
// int main() {
//     int n;
//     cin >> n;
//     cout << isPrimeString(isPrime(n))<< endl;
// }



//problem 5
//
// void countEven(int n) {
//     if (n == 0)
//         return;
//
//     int last = n % 10;
//     int count = (last % 2 == 0);
//     if (count == 1) {
//         cout << last << " ";
//     }
//     countEven(n/10);
// }
//
// int main() {
//     int n;
//     cin >> n;
//     countEven(n);
// }



//problem 6
//
// int prodOfDigits(int n) {
//     if (n == 0) return 1;
//     if (n > 0) return (n % 10) * prodOfDigits(n / 10);
// }
//
//
// int main() {
//     int n;
//     cin >> n;
//     cout << prodOfDigits(n) << endl;
// }



//problem 7
//
// bool isPower(int n) {
//     if (n == 1) return true;
//     if (n == 0 || n % 2 != 0) return false;
//     return isPower(n / 2);
// }
//
// int main() {
//     int n;
//     cin >> n;
//
//     if (isPower(n))
//         cout << "true";
//     else
//         cout << "false";
// }



//problem 8
//
// bool isIncreasing(int n) {
//     if (n < 10) return true;
//     int last = n % 10;
//     int PreLast = (n / 10) % 10;
//     if (PreLast >= last)return false;
//     return isIncreasing(n / 10);
// }
//
// int main() {
//     int n;
//     cin >> n;
//     if (isIncreasing(n))
//         cout << "true";
//     else
//         cout << "false";
// }



//problem 9
//
// int countZeros(int n) {
//     if (n == 0) return 0;
//     int last = n % 10;
//     int count = (last == 0) ? 1 : 0;
//     return count + countZeros(n / 10);
// }
//
//
// int main() {
//     int n;
//     cin >> n;
//     cout << countZeros(n);
// }



//problem 10
//
// int power(int base, int exp) {
//     if (base == 0 || exp == 0) return 1;
//     if (exp % 2 != 0) return base * power(base, exp - 1);
//     if (exp % 2 == 0) return power(base, exp / 2) * power(base, exp / 2);
// }
//
//
// int main() {
//     int base, exp;
//     cin >> base >> exp;
//     cout << power(base, exp);
// }