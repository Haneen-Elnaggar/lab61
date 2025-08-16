#include <iostream>
#include<vector>
#include<string>

using namespace std;

int main()
{
    bool isFound = 0;
    int index = 0;
    string temp;
    vector<string > vec;

    for (int i = 0;i < 7;++i) {
        cout << "enter the string : ";
        getline(cin >> ws, temp);
        vec.push_back(temp);
    }

    cout << "enter the string that you want to removed : ";
    getline(cin >> ws, temp);

    for (auto element : vec) {
        if (element == temp) {
			vec.erase(vec.begin() + index);
            isFound = 1;
            break;
        }
        index++;
    }
    
    if (isFound) {
        cout << "the updated list is : " << endl;
        for (auto item : vec) {
            cout << item << endl;
        }
    }
    else {
        cout << "not found" << endl;
    }

}
