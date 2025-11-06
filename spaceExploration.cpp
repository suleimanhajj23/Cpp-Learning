// Created by Suleiman Hajj on 2025-10-30.

#include "spaceExploration.h"
#include <iostream>
#include <string>
#include <thread>
#include <chrono>
using namespace std;

string name;

// --- Utility: Typewriter effect ---
void slowPrint(const string &text, int delay = 15) {
    for (char c : text) {
        cout << c << flush;
        this_thread::sleep_for(chrono::milliseconds(delay));
    }
}

// --- Utility: Section separator ---
void printSection(const string &title) {
    cout << "\n\n========================================\n";
    cout << "--- " << title << " ---\n";
    cout << "========================================\n\n";
}

// --- Basic functions ---
void getName() {
    slowPrint("Enter player name: ");
    cin >> name;
}

void suckedInBlackhole() {
    printSection("Blackhole Encounter");
    slowPrint("You got sucked into the blackhole and got spaghetti-fied!\n");
    slowPrint("--- End of Travel ---\n");
}

int displayOptions(const string &planet) {
    printSection("Travel Menu");
    slowPrint("Where next?\n\n");

    string destinations[] = {"Moon", "Venus", "Mercury", "Mars", "Star", "Blackhole", "Earth"};
    for (const string &destination : destinations) {
        if (planet != destination) {
            slowPrint("- " + destination + "\n", 10);
        }
    }

    cout << "\nDestination: ";
    string destinationInput;
    cin >> destinationInput;

    if (destinationInput == "Moon") return 0;
    if (destinationInput == "Venus") return 1;
    if (destinationInput == "Mercury") return 2;
    if (destinationInput == "Mars") return 3;
    if (destinationInput == "Star") return 4;
    if (destinationInput == "Blackhole") return 5;
    if (destinationInput == "Earth") return 6;
    return 7;
}

void travel(const string &destination) {
    slowPrint("\nTravelling to " + destination + "...\n");
    this_thread::sleep_for(chrono::milliseconds(600));
}

void backToEarth() {
    printSection("Returning Home");
    slowPrint("You ended your trip and went back home.\n");
    slowPrint("--- End of Travel ---\n");
}

// --- Destinations ---
void toMoon();
void toVenus();
void toMercury();
void toMars();
void toStar();
void toBlackhole();
void outOfSolarSystem();

void handleDestination(int code) {
    if (code == 0) toMoon();
    else if (code == 1) toVenus();
    else if (code == 2) toMercury();
    else if (code == 3) toMars();
    else if (code == 4) toStar();
    else if (code == 5) toBlackhole();
    else if (code == 6) backToEarth();
    else outOfSolarSystem();
}

void toMoon() {
    travel("Moon");
    printSection("Moon Landing");
    slowPrint("You just landed on the Moon.\n");
    slowPrint("Which flag will you plant?\n\n");

    string countries[] = {"USA", "Canada", "India", "Russia", "China", "Britain"};
    for (const string &country : countries) {
        slowPrint("- " + country + "\n", 10);
    }

    cout << "\nDecision: ";
    string decision;
    cin >> decision;

    if (decision == "USA") {
        slowPrint("You placed the USA flag on the Moon.\n");
    } else if (decision == "Canada") {
        slowPrint("You placed the Canadian flag on the Moon.\n");
    } else if (decision == "India") {
        slowPrint("You placed the Indian flag on the Moon.\n");
    } else if (decision == "Russia") {
        slowPrint("You placed the Russian flag on the Moon.\n");
    } else if (decision == "China") {
        slowPrint("You placed the Chinese flag on the Moon.\n");
    } else if (decision == "Britain") {
        slowPrint("You placed the British flag on the Moon.\n");
    } else {
        slowPrint("You placed a blank white flag on the Moon.\n");
        slowPrint("The aliens didn't appreciate that...\n");
    }

    handleDestination(displayOptions("Moon"));
}

void toVenus() {
    travel("Venus");
    printSection("Venus Arrival");
    slowPrint("You have arrived at Venus — the hottest planet in the solar system!\n");
    handleDestination(displayOptions("Venus"));
}

void toMercury() {
    travel("Mercury");
    printSection("Mercury Visit");
    slowPrint("You have arrived at Mercury — closest to the Sun, but not the hottest.\n");
    slowPrint("You got bored and decided to leave.\n");
    handleDestination(displayOptions("Mercury"));
}

void toMars() {
    travel("Mars");
    printSection("Mars Expedition");
    slowPrint("You found a couple of friendly aliens on Mars and ate a meal with them.\n");
    handleDestination(displayOptions("Mars"));
}

void toStar() {
    travel("Star");
    printSection("Stellar Journey");
    slowPrint("After a long journey, you reached our neighboring star — Proxima Centauri.\n");
    slowPrint("There were no fast food restaurants, so you left.\n");
    handleDestination(displayOptions("Star"));
}

void toBlackhole() {
    travel("Blackhole");
    printSection("Blackhole Mission");
    slowPrint("You took a special spaceship to Sagittarius A — the supermassive blackhole.\n");
    slowPrint("Unfortunately, your ship didn't have enough thrust power to escape...\n");
    suckedInBlackhole();
}

void outOfSolarSystem() {
    printSection("Beyond the Solar System");
    slowPrint("A strange force accelerated you at 8.92x10^8 ly/s^2 into an infinite void...\n");
    slowPrint("--- End of Travel ---\n");
}

void initiateTrip() {
    printSection("Space Exploration");
    getName();
    slowPrint("Welcome, " + name + "!\n");
    int playerDestination = displayOptions("Earth");
    handleDestination(playerDestination);
}

int main() {
    initiateTrip();
    return 0;
}
