#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <unordered_map>
#include <sstream>
#include <stack>
using namespace std;


int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    unordered_map<string, string> mp;
    stack<string> st;
    int n, q;
    cin >> n >> q;
    cin.ignore();
    for (int i=0; i<n; ++i) {
        string line;
        getline(cin, line);
        if (line[1] == '/'){
            st.pop();
            continue;
        }
        line = line.substr(1, line.size()-2);
        stringstream ss(line);
        string tag;
        ss >> tag;
        string path = tag;
        if (!st.empty()){
            path = st.top() + '.' + tag;
        }
        st.push(path);
        string attribute, eq, value;
        while (ss >> attribute){
            ss >> eq >> value;
            value = value.substr(1, value.size()-2);
            mp[path + '~' + attribute] = value;
        }
    }
    for (int i=0; i<q; ++i) {
        string query;
        getline(cin, query);
        if (mp.count(query)){
            cout << mp[query] << endl;
        }else{
            cout << "Not Found!" << endl;
        }
    }
    return 0;
}
