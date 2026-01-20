#include <iostream>
using namespace std;

int main()
{
    cout << "Welcome\nThis is your lecture and grades manager." << endl;
    int n;
    cout << "How many Lectures do you have? ";
    cin >> n;
    float sum = 0;
    float average;
    string lecture[100];
    float grade[100];
    for(int i = 1; i < n + 1; i++){
        cout << "Insert your lecture " << i << " name: ";
        cin >> lecture[i];

        cout << "Insert the grade: ";
        cin >> grade[i];
        sum += grade[i];
        average = sum / n;
    }

    int choice;
    do{
    cout << "Choose your order number from the menu: \n1. Show the table of numbers\n2. Calculate average\n3. Show pass and fail lectures\n4. Exit" << endl;
    cin >> choice;

    switch(choice)
    {
    case 1:
        cout << "The table\n-----------------------" << endl;
//headers
        for(int j = 0; j <= n; j++){
            cout << "\t\t" << lecture[j];
        }
        cout << endl;

        cout << "\t\t";
        for(int j = 1; j<= n; j++){
            cout << "\t\t" << grade[j] << endl;
        }
        break;
    case 2:
       cout << "The average of your grades is " << average;
       break;
    case 3:
        {int pass = 0;
        int fail = 0;
        for(int i = 1; i <= n; i++){
            if(grade[i] > 10){
                pass++;
            }
            else{
                fail++;
            }
        }
        cout << "You have " << pass << " Lectures passed." << endl;
        cout << "You have " << fail << " Lecture failed." << endl;
        break;}
    case 4:
        {cout << "Good Luck";
        break;}
    default:
        cout << "You chose wrong order. ";

        }
    } while(choice != 4);





    return 0;
}
