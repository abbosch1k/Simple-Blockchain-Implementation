#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    vector<string> quotes = {
        "Believe in yourself.",
        "Keep going, success is near.",
        "Every day is a new beginning.",
        "Hard work always pays off.",
        "Dream big, act bigger."
    };

    cout << "Today's Motivation: " << quotes[rand() % quotes.size()] << endl;
    return 0;
}
