#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int arr[55];
    int j = 0;
    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] != '+')
        {
            arr[j++] = s[i] - '0';
        }
    }
    sort(arr, arr + j);
    for (int i = 0; i < j; i++)
    {
        cout << arr[i];
        if (i != j - 1)
            cout << "+";
    }
    return 0;
}