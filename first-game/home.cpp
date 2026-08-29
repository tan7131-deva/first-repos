#include <iostream>
#include <cstdlib>

int main() {
  srand(time(NULL));
  
  std::string start;
  std::cout<< "🏡 HOME\n\n\n" << "Welcome, traveler.\n\n" << "This is a story of three riddles...\n" << "Three emotions...\n" << "And one journey.\n\n" << "Along the way, you will be asked to make choices,\n" << "solve riddles, and write your feelings in the Book of Journeys.\n\n" << "Sometimes, the greatest answers are already hidden within your own heart.\n\n" <<"Type carefully.\n" << "Read closely.\n\n" << "Most importantly...\n\n" << "Enjoy the adventure.\n\n" << "Press GO to continue your journey:";
  std::cin >> start;

  while (start != "GO" ) {
    std::cout << "Please type GO:" ;
    std::cin >> start;
  }

  // Title
  std::cout << "🌳``````````` HOME ```````````🌳\n\n";
  std::cout << "🎵 Optional: For the best experience, play this song:\n";
  std::cout << "https://open.spotify.com/track/1mJYOcCoTVu5gdV20vXUGR?si=e627267aa62c4fe5\n\n\n";
  
  // Level 1 description
  std::cout <<"The moment you opened your eyes👀, the world🌍 felt unfamiliar.\n\n" << "Trees🌳 shimmered beneath a violet sky☁, rivers glowed like liquid starlight🌟, and every breeze carried whispers 🌫 in a language almost forgotten.\n\n" << "As you wandered through the enchanted forest🌳🌳🍃, a tiny creature peeked from behind a mushroom.🍄 It stared at you for a moment before gently climbing onto your shoulder🐜, as though it had been waiting for you all along.\n\n" << "Though you had lost your way, you no longer felt alone✌.\n\n\n";
  
  std::string blah;
  std::cout << "Press GO to continue your journey:";
  while (blah != "GO") {
    std::cout << "Please type GO:";
    std::cin >> blah;
  }
  
  std::string ans ; 
  std::cout <<"Before every traveler takes their first step,👣 they write a single feeling into the Book of Journeys.📖\n" << "Type 'yes' if you wanna journal or just write 'no'";
  std::cin >> ans;
  
  //Level 1 journal
  int journal1;
  if (ans== "yes") {
    std::cout <<"Whats are your current emotions💛?\n" << "WILL⚔\n" << "GRIEF🔥\n" << "LONG💨\n" << "ans:" << "Type 1,2 or 3\n"  ;
    std::cin >> journal1 ;

    if (journal1 ==1) {
      std::cout << "The goddess appears...👼 \n" << "...and she grants you with the power of earth🌏\n\n" << "Congratulations, you have unlocked a metal shield🛡\n" << "This will protect you throughout this level🎊\n" << "Wait.. there is a secret code 🔐behind the shield\n" << "it reads..." << "'3','8','15','9','3','5'\n" << "hint:abcd = 1234\n\n\n" << "🌳``````````` LEVEL1 ```````````🌳\n\n";
    }
    else {
      std::cout << "The Book 📖accepts your words without judgment.\n" << "Every feeling deserves a page💛.\n" << "Yet some doors 🚪answer only the emotion they were built to hear.\n\n\n" << "🌳``````````` LEVEL1 ```````````🌳\n\n";
    }
  }
  
  else {
    std::cout << "🌳``````````` LEVEL1 ```````````🌳\n\n";
  }
  
  std::string choice;
  std::cout << "The final word settles onto the page.📖\n\n" << "A soft golden light ✨spreads across the parchment before fading into the air.\n\n" << "The ground trembles beneath your feet👣.\n\n" << "Vines slowly retreat from an ancient stone doorway🚪 hidden within the trees🌳.\n\n" << "Strange symbols glow✨ across its surface.\n\n" << "At its center, a single inscription appears✍:\n\n" <<"Every path 👣begins with me\n" <<"I stand at every crossroads🚸\n" <<"I have no weight, yet I can change a lifetime🧬\n" << "I have no voice, yet I ask a question❔\n" <<"I split one future into many, ones made I cannot be unmade🤞\n\n\n" << "Solve the riddle to unlock the gate🚪.\n" << "Hint: a six letter word that starts with c\n" << "Answer:";
  std::cin >> choice;
  
  while (choice != "choice") {
    std::cout << "Try Again, hint:all lowercase";
    std::cin >> choice;
  }
  
  std::string go;
  if (choice == "choice") {
    std::cout << "Congratulations!🎊 on solving the riddle\n" << "Pick one of three mystery boxes🎁\n" <<"Press GO to continue your journey:💨" ;
    std::cin >> go;
  
  
  if (go == "GO") {
  
  
  int reward = rand() % 3 + 1;

  if (reward == 1) {
    std::cout << "🍀Four-Leaf Clover\n" << "Luck often finds those who continue walking.👣\n" << "You feel as though fortune is quietly following your footsteps👣.\n\n";
  }
  else if (reward == 2) {
    std::cout << "Phoenix Feather🍃\n" << "Even after every ending, hope 🤞remembers how to begin again.\n" << "The feather glows✨ warmly before resting in your pocket.\n\n"; 
  }
  else {
    std::cout << "⭐Star Fragment\n" << "A tiny piece of the night sky 🌃now travels with you.\n" << "It shines ✨just brightly enough to chase away the darkness.\n\n";
  }
  }
  }

  std::cout << "The gift 🎁settles safely into your hands.\n\n" << "The forest 🌳grows quiet once more, as though it has been listening all along.\n\n" << "You take one last glance behind you.\n\n" << "There are no footprints👣.\n\n" << "Only the road ahead🛣.\n\n" << "Every journey begins with a single choice... and yours has just been made🍃🍃.\n\n";
  
  std::string go2;
  std::cout << "Press GO to continue your journey:💨";
  std::cin >> go2;
  
  while (go2 != "GO") {
    std::cout << "Please type GO:💨 ";
    std::cin >> go2;
}

std::cout << "🌳```````````LEVEL 2 ```````````🌳";


  //Level2
    std::cout << "🎵 Optional: For the best experience, play this song:\n";
  std::cout << "https://open.spotify.com/track/0GnYG1mZOAKo4tNeOZZZjS?si=3c5fda619b754308\n\n\n";
  
  // Level 2 description
  std::cout <<"Hours⏰ turned into days, and the little companion never left your side.\n\n" << "It celebrated every victory🎊, waited patiently through every mistake, and made even the darkest forests feel warm🍃.\n\n" << "But magic🌟 has a price.\n\n" << "Beneath the branches of an ancient tree, your faithful friend took one final breath🍃🍃 before quietly fading into silver light.\n\n\n" ;
  std::cout << "The forest was silent🌬💨.For the first time since your journey began, every step 👣felt unbearably heavy\n\n\n" ;

  std::string blah2;
  std::cout << "Press GO to continue your journey:";
  while (blah2 != "GO") {
    std::cout << "Please type GO:";
    std::cin >> blah2;
  }
  std::string ans2 ; 
  std::cout <<"Once again, the Book of Journeys 📖opens before you.\n" << "Type 'yes' if you wanna journal or just write 'no'";
  std::cin >> ans2;
  
  //Level 2 journal
  int journal2;
  if (ans2== "yes") {
    std::cout <<"What feeling fills your heart now?💛\n" << "WILL⚔\n" << "GRIEF🔥\n" << "LONG🍃\n" << "ans:" << "Type 1,2 or 3\n"  ;
    std::cin >> journal2 ;

    if (journal2 ==2) {
      std::cout << "The goddess 👼appears... \n" << "...and this time she grants you with the power of fire🔥🔥\n\n" << "Congratulations🎊, you have unlocked a sword that is burning with fire just like your burning grief\n" << "This will protect you throughout this level🛡\n" << "oh... a code🔐 here too\n" << "it reads.. '10','15','21','18,'14','5','25'" << "\n" << "hint:abcd = 1234\n\n\n" << "🌳``````````` LEVEL2 ```````````🌳\n\n";
    }
    else {
      std::cout << "Your thoughts settle onto the page like falling leaves.🍃\n" << "Writing eases the heart...💛\n" << "but this page is still waiting for another truth...\n\n\n" << "🌳``````````` LEVEL2 ```````````🌳\n\n";
    }
  }
  
  else {
    std::cout << "🌳``````````` LEVEL2 ```````````🌳\n\n";
  }
  
  std::string journey;
  std::cout << "The answer leaves your lips.🌬\n\n" << "The forest🌳 falls completely silent. \n\n" << "Ahead lies a lake 💦so still that it reflects not the sky... but your memories.\n\n" << "A bridge of crystal🌟 stretches halfway across before disappearing into mist.\n\n" << "Beside the water 💦rests an old stone tablet.\n\n" << "Across its surface are engraved✍ the words:\n\n" << "I begin with a single step🦶\n" << "I change those who follow me more than the places I lead👣\n" << "I may be long or short\n" << "I have begining but no promised end🔚\n" << "Some rush 🏃‍♂️through me , others wander, every traveler has one\n\n\n" << "Solve the riddle❔ to continue\n" << "Hint:a seven letter word that starts with j" << "\nAnswer:";
  std::cin >> journey;
  
  while (journey != "journey") {
    std::cout << "Try Again, hint:all in lower case";
    std::cin >> journey;
  }
  
  std::string go3;
  if (journey == "journey") {
    std::cout << "As the mist clears, three glowing ✨lanterns drift toward you.\n" << "Each carries a small sealed gift🎁 within its light.\n" << "A gentle breeze🍃 circles around you.\n" << "Every traveler receives only one blessing.👼\n" << "Choose a lantern 💡and accept whatever fate has prepared." <<"Press GO to continue your journey:💨" ;
    std::cin >> go3;
  
  
  if (go3 == "GO") {
  
  int reward = rand() % 3 + 1;

  if (reward == 1) {
    std::cout << "🍀Four-Leaf Clover\n" << "Luck often finds those who continue walking👣.\n" << "You feel as though fortune✌ is quietly following your footsteps.\n\n";
  }
  else if (reward == 2) {
    std::cout << "Phoenix Feather🍃\n" << "Even after every ending, hope🤞 remembers how to begin again.\n" << "The feather glows ✨warmly before resting in your pocket.\n\n"; 
  }
  else {
    std::cout << "⭐Star Fragment\n" << "A tiny piece of the night sky🌃 now travels with you.\n" << "It shines just brightly✨ enough to chase away the darkness.\n\n";
  }
  }
  }

  std::cout << "You accept the blessing 👼with quiet gratitude.\n\n" << "The crystal✨ bridge beneath your feet slowly fades away, leaving only the path👣 beyond.\n\n" << "The world🌏 feels different now.\n\n" << "Not because the forests🌳 have changed...\n\n" << "But because you have.\n\n" << "Every step,🦶 every question, every joy and sorrow has become part of the traveler you are becoming.\n\n" << "A journey🛣🚪 is measured not by the miles you cross... but by the person who reaches the other side.\n\n";
  
  std::string go4;
  std::cout << "Press GO to continue your journey:💨";
  std::cin >> go4;
  
  while (go4 != "GO") {
    std::cout << "Please type GO:💨 ";
    std::cin >> go4;
}

std::cout << "🌳```````````LEVEL 3 ```````````🌳";
  


  //Level3
    std::cout << "🎵 Optional: For the best experience, play this song:\n";
  std::cout << "https://open.spotify.com/track/281IMgLel1Jle9PjzonT60?si=0acdf660ab524513\n\n\n";
  
  // Level 3 description
  std::cout <<"The journey continued, but the world🌏 no longer felt mysterious.\n\n" << "Every mountain🗻 had become familiar\n\n" << "Every path 👣had become another memory.\n\n" << "Yet on quiet nights, when the wind carried the scent of rain💦, another memory returned.\n\n" << "The warmth of home🏠.\n\n" << "The voices you once heard every morning☀🌻.\n\n" << "The people who may still be waiting.\n\n" << "You have traveled farther than you ever imagined...\n\n" << "...but now your heart💛 wonders if every journey exists for a single reason:\n" << "to return.\n\n\n" ;
  std::string ans3 ; 
  std::cout <<"The Book of Journeys 📖 opens one last time.\n" << "Type 'yes' if you wanna journal or just write 'no'";
  std::cin >> ans3;
  
  //Level 3 journal
  int journal3;
  if (ans3== "yes") {
    std::cout <<"What feeling rests within your heart?💛\n" << "WILL⚔\n" << "GRIEF🔥\n" << "LONG🍃\n" << "ans:" << "Type 1,2 or 3\n"  ;
    std::cin >> journal3 ;

    if (journal3 ==3) {
      std::cout << "The goddess 👼appears... \n" << "...and this time she grants you with the power of wind💨\n\n" << "This will protect🏳🎌 you throughout this level\n" << "and...another code🔐!\n" << "it reads.. '4','5','19','20','9','14','1','20','9','15','14" << "\n" << "hint:abcd = 1234\n\n\n" << "🌳``````````` LEVEL3 ```````````🌳\n\n";
    }
    else {
      std::cout << "The ink 🔏glows🌟 for a moment before fading.\n" << "The Book📖 thanks you for your honesty, but the path👣 ahead remains silent.\n\n\n"  << "🌳``````````` LEVEL3 ```````````🌳\n\n";
    }
  }
  
  else {
    std::cout << "🌳``````````` LEVEL3 ```````````🌳\n\n";
  }
  
  std::string ending;
  std::cout << "The lanterns💡 fade behind you.\n\n" << "At last, you stand before the oldest place in the enchanted world🌏.\n\n" << "A towering archway reaches into the stars🌟.\n\n" << "There is no door🚪.\n\n" << "No lock.\n\n" << "Only a single question❔ carved into white stone\n\n" << "Every story seeks me\n" << "Some fear me, some celebrate me🎊\n" << "Without me, no tale is complete\n" << "I am always waiting at the last page\n" << "Yet, I exist only because of everything before me\n\n\n" << "Solve the riddle to continue\n" << "Hint:a six letter word that starts with e" << "\nAnswer:";
  std::cin >> ending;
  
  while (ending != "ending") {
    std::cout << "Try Again, hint:all in lower case";
    std::cin >> ending;
  }
  
  std::string go5;
  if (ending == "ending") {
    std::cout  <<"Press GO to continue your journey:💨" ;
    std::cin >> go5;
  
  while (go5 != "GO") {
    std::cout << "Please type GO:💨 ";
    std::cin >> go5;
}

  std::cout << "The final answer echoes through the ancient archway🗝.\n\n" << "For a moment, the enchanted✨✨ world falls completely silent.\n\n" << "Then, one by one, the stars return to the sky🌫.\n\n" << "The gate 🚪before you slowly disappears, revealing the road that has waited for you since the beginning.\n\n" << "You smile.😊\n\n" << "Not because the adventure🌳🌳 is over...\n\n" << "But because every ending is proof that the journey was worth taking.\n\n" << "You take one final step🦶 forward.\n\n\n" ;
  }
  std::cout << "\n\n🏡 HOME" <<"\n\n\nThank you for playing." << "\n\n\nMay every choice you make,\n" << "every journey you take,\n" << "and every ending you face,\n" << "lead you somewhere worth remembering.\n" << "\n\n\n THE END.";
  
}