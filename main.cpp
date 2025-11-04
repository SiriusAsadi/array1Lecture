#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

array<int, 5> otherFunc() {
    array<int, 5> arr = {1, 2, 3, 4, 5};
    return arr;
}

int main() {
// Declaring Array and setw()
        // array<int, 8> n;
        // for (int i = 0; i < n.size(); i++) {
        //     n[i] = i + 7;
        // }
        // cout<<"Element"<<setw(10)<<"Value"<<endl;
        // for (int i = 0; i < n.size(); i++) {
        //     cout<<setw(7)<<i<<setw(9)<<n[i]<<endl;
        // }


// Function using
        // for (int i:otherFunc()) {
        //     cout << i << endl;
        // }

// Sorting
    // array<int, 5> charList = {'B', 'S', 'A', 'D', 'K'};
    // for (char n: charList) {
    //     cout << n << " ";
    // }
    // cout << endl;
    // sort(charList.begin(), charList.end());
    // for (char n: charList) {
    //     cout << n << " ";
    // }


    // int numbers[] = {6, 10, 7, 4, 5};
    // int p = sizeof(numbers) / sizeof(numbers[0]);
    // sort(numbers, numbers + p);
    // for (int i = 0; i < p; i++) {
    //     cout << numbers[i] << setw(3);
    // }


// Binary Search
    // array<int, 5> charList = {'B', 'S', 'A', 'D', 'K'};
    // sort(charList.begin(), charList.end());
    // bool k = binary_search(charList.begin(), charList.end(), 'W');
    // cout << (k?"Found":"Not Found") << endl;

    // string city;
    // getline(cin, city, '\n');
    // cout <<"Welcome to "<< city << endl;

    // char city[] = "Tashkent";
    // cout << city << endl;

    return 0;
}