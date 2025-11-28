#include <bits/stdc++.h>
using namespace std;
int main ()
{
    // int n;
    // cin >> n;
    // int a[n];
    // for (int i=0; i<n; i++)
    // {
    //     cin >> a[i]; 
    // }

    // reverse(a, a+n);

    // for (int i=0; i<n; i++)
    // {
    //     cout << a[i]  << " "; 
    // }


    //ebar ekta string reverse kori:
    
    string s;
    cin >> s;
    
    reverse(s.begin(), s.end());   // s.begin r end sudhu string er khetrei, built in function era
    
    cout << s << " ";



    return 0;
}

