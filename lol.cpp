#include <iostream>
using namespace std;

int main()
{
    string joke = "";
    string res;
    bool high = 1;
    bool low = 0;
    bool funny = 0;

    do
    {
        cout << "\nTell me a joke.\n";

        getline(cin, joke);
        
        srand(time(0));
        funny = (rand() %  (high - low + 1) + low);

        if(funny == true)
            cout << "\nhahaha, very funny joke!\n";
        else    
            cout << "\nnot funny. try again.\n";

        cout << "\ngot anymore jokes? (yes/no)";
        cin >> res;
        cin.ignore();
    } while(res != "no");

    cout << "\nThanks for the jokes. seeya!\n";

    return 0;
}
