//   todo app by me
#include <fstream>
#include <iostream>
#include <vector> 
#include <string>

using namespace std; 

string home() {
    const char* h = getenv("HOME");
    return h ? h : ".";
}

int main(int argc, char** argv) {

    string path = home() + "/.local/todo.txt";
    if (argc < 2) {
        cout << "Usage: todo add|list|done <args>\n";
        return 0;
    }
    string cmd = argv[1];
    if (cmd == "add"){
        if (argc < 3) { cout << "Use: todo add <task\n>"; return 0; }
        ofstream f(path, ios::app); 
        for (int i=2;i<argc;i++) { if (i>2) f << " "; f << argv[i];} 
        f << "\n";
        cout<<"Adden\n";
    }else if(cmd =="list"){
        ifstream f(path);
        string s;
        int i=1;
        while (getline(f,s)){cout<<i++<<". "<< s << "\n";
        }}
    else if(cmd == "done"){
        if(argc<3) {cout <<"Use: todo done <num>\n"; return 0; }
        int n = stoi(argv[2]);
        ifstream f(path);
        vector<string> lines;
        string s;
        while (getline(f,s)) lines.push_back(s);
        if (n<1 || n> (int)lines.size()) {
            cout<< "Nosuch task\n"; return 0;
        }
        lines.erase(lines.begin()+n-1);
        ofstream o(path);
        for (auto &L: lines) o <<L<<"\n";
        cout<<"Removed\n";
    }
}
