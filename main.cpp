#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;

class Automaton{
private:
    vector<string> states;  // Q = {"q0","q1","q2",etc} 
    vector<char> alphabet; // Σ = {'0','1',etc}

    string initialState;  // "q0"

    unordered_set <string> finalStates;  // set is used to store accepting states
    unordered_map <string, unordered_map<char, string>> transitions;  // stores transitions

public:
    Automaton(vector<string> stateName, vector<char> symbols, unordered_map <string, unordered_map<char, string>> transitionStates, string initial, unordered_set <string> final) {
        states = stateName;
        alphabet = symbols;
        transitions = transitionStates;
        initialState = initial;
        finalStates = final;
    }

    void simulate(string input){
        string currentState = initialState;  //initialises current state of the input string
        
        for(int i=0; i<input.length(); i++){
            if(find(alphabet.begin(), alphabet.end(), input[i]) == alphabet.end()){
                cout << "INVALID INPUT" << endl;
                return;
            }

            string previousState = currentState;  //currentState because it changes with the iteration

            currentState = transitions[currentState][input[i]];  //input[i] : the value of i ; transitions["q0"]['1']

            cout << previousState << " --" << input[i] << "--> " << currentState << endl;
        }

        if(finalStates.count(currentState)){
            cout << "ACCEPTED" << endl;
        } else {
            cout << "REJECTED" << endl;
        }
    }
};

int main(){
    vector<string> states = {"q0", "q1", "q2"};
    vector<char> alphabet = {'0', '1'};
    string initial = "q0";
    unordered_set<string> finalStates = {"q0","q2"};
    unordered_map<string, unordered_map<char, string>> transitions;
    transitions["q0"]['0'] = "q1";
    transitions["q0"]['1'] = "q0";
    transitions["q1"]['0'] = "q1";
    transitions["q1"]['1'] = "q2";
    transitions["q2"]['0'] = "q1";
    transitions["q2"]['1'] = "q0";

    Automaton myDFA(states, alphabet, transitions, initial, finalStates);

    myDFA.simulate("");

    return 0;
}