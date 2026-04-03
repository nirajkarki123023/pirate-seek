#ifndef PIRATESPEAK_H
#define PIRATESPEAK_H

#include <iostream>
#include <sstream>
#include <fstream>
#include <string>

using namespace std;

class Pirate {
    public:
        string translateWord(string word){
            ifstream fin("files/pirate.csv", ios::in);
            string line;
            while (getline(fin, line)) {
                stringstream ss(line);
                string english, pirate;
                getline(ss, english, ',');
                getline(ss, pirate);
                if (english == word) {
                    fin.close();
                    return pirate;
                }
            }
            fin.close();
            return word;
        }

        void addToFile(string english, string pirate){
            ofstream fout("files/pirate.csv", ios::app);
            fout << english << "," << pirate << endl;
            fout.close();
        }
};
#endif
