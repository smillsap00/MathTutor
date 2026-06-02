// ============================================================================
// Program Name:       MathTutor.cpp
// Purpose:            Displays two random numbers between 50 and 500 for a 
//                     student to add, pauses, and then displays the solution.
// Author:             Sims Millsap
// Date Last Modified: June 2, 2026
// ============================================================================

#include <iostream>
#include <cstdlib> // Required for rand() and srand()
#include <ctime>   // Required for time()
#include <iomanip> // Required for setw() formatting

using namespace std;

int main() {
    // 1. Constants and Variable Declarations
    const int MIN = 50;   
    const int MAX = 450;  
    
    int num1 = 0;         
    int num2 = 0;         
    int total = 0;        

    // 2. Seed the Random Number Generator (Happens once)
    srand(time(0));

    // 3. Generate Random Numbers between 50 and 500
    num1 = (rand() % MAX) + MIN;
    num2 = (rand() % MAX) + MIN;
    total = num1 + num2;

    // 4. Display the Problem (Initial Layout)
    cout << setw(6) << num1 << endl;
    cout << "+ " << setw(4) << num2 << endl;
    cout << " -----" << endl;
    cout << "\nPress Enter to see the answer . . . ";
    
    // 5. Pause Execution and wait for the student
    cin.get();

    // 6. Display the Problem with the Answer aligned
    cout << setw(6) << num1 << endl;
    cout << "+ " << setw(4) << num2 << endl;
    cout << " -----" << endl;
    cout << setw(6) << total << endl;

    return 0;
}