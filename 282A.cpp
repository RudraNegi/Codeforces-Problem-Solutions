#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int x = 0;
    vector<string> a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++)
    {
        if (a[i] == "X++" || a[i] == "++X")// error due the difference of "x" and "X"
            x++;
        else if (a[i] == "X--" || a[i] == "--X")
        {
            x--;
        }
    }
    cout << x << endl;
    return 0;
}