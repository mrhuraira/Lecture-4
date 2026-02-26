#include <iostream>
using namespace std;

main() {
    float m1, m2, m3, m4, m5, avg; // Variables declare kiye marks aur average ke liye
    
    cout << "Enter marks of 5 subjects: ";
    cin >> m1 >> m2 >> m3 >> m4 >> m5; // User se input liya ja raha hai

    // Logic: Pehle marks ko jama (sum) kiya phir 5 pe divide kiya
    avg = (m1 + m2 + m3 + m4 + m5) / 5.0; 
    
    cout << "The Average Marks are: " << avg << endl; // Result display ho raha hai
}
