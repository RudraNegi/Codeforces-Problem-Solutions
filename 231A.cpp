#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int solutions = 0;
    int a[n][3];
    for (int i = 0; i < n; i++)
    {
        for(int j=0;j<3;j++)
        
        cin >> a[i][j];
    }
    for (int i = 0; i < n; i++)
    {
        int count = 0;
        for (int j = 0; j < 3; j++)
        {
            if (a[i][j] == 1)
                count++;
        }
        if(count>=2)
        solutions ++;
    }
    cout<<solutions<<endl;
    return 0;
}