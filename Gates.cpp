#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <map>
#include <tuple>

using namespace std;

string and_gate(const string& a, const string& b){
    string result="";
    for(size_t i=0;i<a.length();++i){
        if(a[i]=='-'&&b[i]=='-'){
            result+='-';
        }
        else{
            result+='_';
        }

    }
    return result;
}

string or_gate(const string& a, const string& b){
    string result="";
    for(size_t i=0;i<a.length();++i){
        if(a[i]=='-' || b[i]=='-'){
            result+='-';
        }
        else{
            result+='_';
        }
    }
    return result;
}

string xor_gate(const string& a, const string & b){
    string result="";
    for(size_t i=0;i<a.length();++i){
        if(a[i]==b[i]){
            result+='_';
        }
        else{
            result+='-';
        }

    }
    return result;
}

string invert_signal(const string& a){
    string result="";
    for(char c:a){
        if(c=='_'){
            result+='-';
        }
        else{
            result+='_';
        }

    }
    return result;
}
/**
 * Auto-generated code below aims at helping you parse
 * the standard input according to the problem statement.
 **/

int main()
{
    int n;
    cin >> n; cin.ignore();
    int m;
    cin >> m; cin.ignore();

    map<string, string> signals;
    vector<tuple<string, string, string, string>> gates;

    for (int i = 0; i < n; i++) {
        string input_name;
        string input_signal;
        cin >> input_name >> input_signal; cin.ignore();
        signals[input_name] = input_signal;
    }

    for (int i = 0; i < m; i++) {
        string output_name;
        string type;
        string input_name_1;
        string input_name_2;
        cin >> output_name >> type >> input_name_1 >> input_name_2; cin.ignore();
        gates.emplace_back(output_name, type, input_name_1, input_name_2);
    }

    for (const auto& gate : gates) {
        string output_name = get<0>(gate);
        string type = get<1>(gate);
        string input_name_1 = get<2>(gate);
        string input_name_2 = get<3>(gate);

        string signal_1 = signals[input_name_1];
        string signal_2 = signals[input_name_2];
        string output_signal;

        if (type == "AND") {
            output_signal = and_gate(signal_1, signal_2);
        } else if (type == "OR") {
            output_signal = or_gate(signal_1, signal_2);
        } else if (type == "XOR") {
            output_signal = xor_gate(signal_1, signal_2);
        } else if (type == "NAND") {
            output_signal = invert_signal(and_gate(signal_1, signal_2));
        } else if (type == "NOR") {
            output_signal = invert_signal(or_gate(signal_1, signal_2));
        } else if (type == "NXOR") {
            output_signal = invert_signal(xor_gate(signal_1, signal_2));
        }

        cout << output_name << " " << output_signal << endl;
    }

    return 0;
}