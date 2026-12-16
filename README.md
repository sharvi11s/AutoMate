# AutoMate 🤖

A C++-based **Finite Automata Simulator** built to explore the fundamentals of Automata Theory and Formal Languages.

## Features
- Define DFA states, alphabet, initial state and accepting states.
- Simulate input strings using a transition function.
- Display state-by-state transitions.
- Validate input symbols.
- Determine whether strings are accepted or rejected.

## Tech Stack
- C++17
- STL (vector, unordered_map, unordered_set)

## Current DFA

Recognizes binary strings ending in 01.

**States:** {q0, q1, q2}  
**Alphabet:** {0, 1}  
**Initial State:** q0  
**Final State:** q2

### Sample Output

Input: 101

q0 --1--> q0
q0 --0--> q1
q1 --1--> q2

ACCEPTED

## Run Locally
g++ -std=c++17 main.cpp -o main

Windows:
.\main.exe

## Status
In development. More automata features and configuration validation are planned.

---

Built as a hands-on project to understand the practical implementation of concepts from Theory of Computation.
