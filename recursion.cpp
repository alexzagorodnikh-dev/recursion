#include <iostream>
#include <vector>
using namespace std;

// 1
double power(double x, int n) {
    if (n == 0) return 1;
    return x * power(x, n - 1);
}

// 2
int digit_sum(int n) {
    if (n == 0) return 0;
    return n % 10 + digit_sum(n / 10);
}

// 3
int digit_count(int n) {
    if (n < 10) return 1;
    return 1 + digit_count(n / 10);
}

// 4
void print_binary(int n) {
    if (n == 0) return;
    print_binary(n / 2);
    cout << n % 2;
}

// 5
template<typename T>
T recursive_max(vector<T>& v, int i) {
    if (i == v.size() - 1) return v[i];
    return max(v[i], recursive_max(v, i + 1));
}

// 6
template<typename T>
int recursive_count(vector<T>& v, T val, int i) {
    if (i == v.size()) return 0;
    return (v[i] == val) + recursive_count(v, val, i + 1);
}

// 7
template<typename T>
void recursive_reverse(vector<T>& v, int l, int r) {
    if (l >= r) return;
    swap(v[l], v[r]);
    recursive_reverse(v, l + 1, r - 1);
}

// 8
template<typename T>
bool recursive_is_sorted(vector<T>& v, int i) {
    if (i == v.size() - 1) return true;
    if (v[i] > v[i + 1]) return false;
    return recursive_is_sorted(v, i + 1);
}

// 9
bool is_palindrome(vector<char>& v, int l, int r) {
    if (l >= r) return true;
    if (v[l] != v[r]) return false;
    return is_palindrome(v, l + 1, r - 1);
}

// 10
double fast_power(double x, int n) {
    if (n == 0) return 1;
    double half = fast_power(x, n / 2);
    if (n % 2 == 0) return half * half;
    return x * half * half;
}

// 11
int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

// 12
void hanoi(int n, char from, char to, char aux) {
    if (n == 1) {
        cout << from << " -> " << to << endl;
        return;
    }
    hanoi(n - 1, from, aux, to);
    cout << from << " -> " << to << endl;
    hanoi(n - 1, aux, to, from);
}

// 13
long long fib_memo(int n, vector<long long>& cache) {
    if (n <= 1) return n;
    if (cache[n] != -1) return cache[n];
    return cache[n] = fib_memo(n - 1, cache) + fib_memo(n - 2, cache);
}

// 14
int count_paths(int m, int n) {
    if (m == 1 || n == 1) return 1;
    return count_paths(m - 1, n) + count_paths(m, n - 1);
}

// 15
int climb_stairs(int n) {
    if (n <= 2) return n;
    return climb_stairs(n - 1) + climb_stairs(n - 2);
}

// MAIN
int main() {

    cout << power(2,10) << endl;
    cout << digit_sum(1234) << endl;
    cout << digit_count(1234) << endl;

    print_binary(13); cout << endl;

    vector<int> v = {3,7,2,9,4};
    cout << recursive_max(v,0) << endl;

    cout << recursive_count(v,9,0) << endl;

    recursive_reverse(v,0,v.size()-1);
    for(int x:v) cout<<x<<" ";
    cout<<endl;

    cout << recursive_is_sorted(v,0) << endl;

    vector<char> p={'a','b','b','a'};
    cout << is_palindrome(p,0,p.size()-1) << endl;

    cout << fast_power(2,10) << endl;
    cout << gcd(48,18) << endl;

    hanoi(3,'A','C','B');

    vector<long long> cache(100,-1);
    cout << fib_memo(10,cache) << endl;

    cout << count_paths(3,3) << endl;
    cout << climb_stairs(5) << endl;

    return 0;
}
