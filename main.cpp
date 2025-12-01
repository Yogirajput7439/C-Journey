#include <iostream>
using namespace std;

// int main() {
//     int marks[8] = {90, 45, 67, 87, 44, 54, 55, 33};
//     // int summ = 0;
//     // int mull = 1;

//     // for (int i : marks ){
//     //     summ += i;
//     //     mull *= i;
//     // }

//     // cout << "The sum of all number is = " << summ << endl;
//     // cout << "The multiplication is = " << mull << endl;



//     int maxx = 0;
//     int minn = 100;
    
//     // For maxximum of that array 
    
//     for (int i : marks ) {
//         if (i > maxx){
//             maxx = i;
//             cout << "the maxx number is " << maxx << endl;
//         }
//     }

//     // For minimum of that array 

//     for ( int i : marks ) {

//         if ( i < minn) {
//             minn = i;
//         }
//     }
//     cout << "the minn number is " << minn << endl;

//     cout << marks[0] << endl;

//     int n = 10;
//     for ( int i : marks) {
//         if ( i == minn ){
//             // break;
//             cout << "the index of minn is = " << i - 1 << endl;
//         }

//     }
//     return 0;
// }

#include <vector>


// int main() {
//     vector<int> vec ;

//     vec.push_back(23);
//     vec.push_back(45);

//     cout << "after push back " << vec.size() << endl;
//     vec.pop_back();

//     for (int val : vec) {
//         cout << val << endl;

//     }

//     cout << vec[-1] << endl;
//     return 0;

// }

int main () {
    vector<int> vect = { 4, 1, 2, 1, 2};

    for ( int i : vect) {
        for (int j : vect) {
            if ( i == j){

                cout << "found duplicate " << i << endl;
                break;
            }
                
            else {
                cout << "not douplicate " << i << endl;
            }
        }
    }
    return 0;
}