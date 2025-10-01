
#include <iostream>

using namespace std;

int main(){ //a simple mad libs game
    string color, pluralNoun, celeb; //create string variables
    cout << "Enter a color: ";
    getline(cin, color); //collect user color input
    
    cout << "Enter a Plural Noun: ";
    getline(cin, pluralNoun); //collect user plural noun input

    cout << "Enter a celeberity name: ";
    getline(cin, celeb); //collect user celebrity input

    cout << "Roses are "<< color << endl;
    cout << pluralNoun<<" are blue" << endl;
    cout <<"I love "<< celeb << endl;
    
    return 0;
}
