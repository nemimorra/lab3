#include <iostream>
#include <limits>
using namespace std;

int main()
{
    int k, i = 1, sum_k = 0, number;
    
    cout << "Enter the amount of integers to sum: ";
    cin >> k;
    
    if (k <= 0) {
        cout << "No numbers to sum. Total sum is: 0" << endl;
        return 0;
    }
    
    do {
        cout << "Enter integer nr. " << i << ": ";
        cin >> number;
        
        if (cin.fail()) {
            cout << "Error! Please enter a valid integer." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        
        if (number == 0) {
            cout << "Zero entered. Stopping summation." << endl;
            break;
        }
        
        sum_k += number;
        i++;
    } while (i <= k);
    
    cout << "The total sum of " << (i - 1) << " integers is: " << sum_k << endl;
    
    return 0;
}
