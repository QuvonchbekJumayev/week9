#include <iostream>
using namespace std;
//problem 1
// int power(int x, int y) {
//  if (y == 0)
//   return 1;
//   return x * power(x, y - 1);
// }
// int main() {
// int base, exponent;
// cout << "Enter base: ";
// cin >> base;
// cout << "Enter exponent: ";
//  cin >> exponent;
// cout << base << "^" << exponent << " = " << power(base, exponent) << endl;
//     return 0;
// }
// problem 2
// int reverseNum(int n, int rev = 0)
// {
// if (n == 0)
//  return rev;
// else {
//     }
// return reverseNum(n / 10, rev * 10 + n % 10);
// }
// int main()
// {
// int n;
// cout << "Enter number: ";
// cin >> n;
// cout << "Reversed = " << reverseNum(n);
// return 0;
// }
//problem 3
// int reverseNum(int n, int reverse = 0){
//  if (n == 0)
//  return reverse;
//  else
//  return reverseNum(n / 10, reverse * 10 + n % 10);
// }
// bool isPalindrome(int n){
//     int reverse= reverseNum(n);
//     return (n == reverse);
// }
// int main(){
//  int n;
//  cout << "Enter number: ";
//     cin >> n;
// if (isPalindrome(n))
//         cout << "Palindrome";
//     else
//         cout << "Not Palindrome";
//
//     return 0;
// }
//problem 4
// bool isPrime(int n, int i = 2){
//  if (n <= 2)
//   return (n == 2);
//  if (n % i == 0)
//   return false;
//     if (i * i > n)
//      return true;
//     return isPrime(n, i + 1);
// }
// int main(){
//     int n;
//     cout << "Enter number: ";
//     cin >> n;
//     if (isPrime(n))
//         cout << "true";
//     else
//         cout << "false";
//     return 0;
// }
//problem 5
// int countEven(int n){
// if (n == 0)
//  return 0;
// int digit = n % 10;
// if (digit % 2 == 0)
// return 1 + countEven(n / 10);
//     else
// return countEven(n / 10);
// }
// int main(){
// int n;
// cout << "Enter number: ";
//   cin >> n;
//  cout << "Even digits = " << countEven(n);
//  return 0;
// }
// problem 6
// int productDigits(int n){
//  if (n == 0)
//   return 1;
//return (n % 10) * productDigits(n / 10);
// }
// int main(){
// int n;
//  cout << "Enter number: ";
// cin >> n;
// cout << "Product = " << productDigits(n);
//  return 0;
// }
// problem 7
//bool isPowerOfTwo(int n){
//     if (n == 1)
//         return true;
//     if (n == 0 || n % 2 != 0)
//         return false;
//     return isPowerOfTwo(n / 2);
// }
// int main(){
//     int n;
//     cout << "Enter number: ";
//     cin >> n;
//     if (isPowerOfTwo(n))
//         cout << "true";
//     else
//         cout << "false";
//     return 0;
// }
// problem 8
// bool check(int n){
//     if (n < 10)
//         return true;
//     int last = n % 10;
//     int second = (n / 10) % 10;
//     if (last <= second)
//         return false;
//     return check(n / 10);
// }
// int main(){
// int n;
//     cout << "Enter number: ";
//     cin >> n;
//
//     if (check(n))
//         cout << "true";
//     else
//         cout << "false";
//     return 0;
// }
//problem 9
// int countZero(int n){
//     if (n == 0)
//         return 0;
//     int d = n % 10;
//     if (d == 0)
//         return 1 + countZero(n / 10);
//     else
//         return countZero(n / 10);
// }
// int main(){
// int n;
//     cout << "Enter number: ";
//     cin >> n;
//     if (n == 0)
//         cout << "Zeros = 1";
//     else
//         cout << "Zeros = " << countZero(n);
//     return 0;
// }
// problem 10
// int power(int x, int y){
//     if (y == 0)
//         return 1;
//     if (y % 2 == 0) {
//         int half = power(x, y / 2);
//         return half * half;
//     }
//     else {
//         return x * power(x, y - 1);
//     }
// }
// int main()
// {
//     int x, y;
//     cout << "Enter base and exponent: ";
//     cin >> x >> y;
//     cout << "Answer = " << power(x, y);
//     return 0;
// }