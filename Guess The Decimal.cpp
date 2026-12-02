#include <iostream> 
#include <vector>
#include <string>
#include <ctime> 
#include <cmath>
#include <random>
#include <cstdlib>

using namespace std;

int main () {

    random_device rd;

    mt19937 gen(rd());
    
    uniform_real_distribution<double> generator(1, 100);

    double answer = generator(gen);
   
    double guess;

    cout << "Guess a Random Number 1-100: ";

    cin >> guess;
    cout << " " << endl;
    
    if (guess==answer) {
        cout << "You Win!" << endl;
    } else {
        cout << "You Loose!" << endl;
        cout << "The number was ";
        cout << answer << endl;
    }

    cout << "Play again? (y/n) ";
    string pa;
    cin >> pa;
    
    if (pa=="y") {
        main();
    } else {
        exit(0);
    }

    
} 
