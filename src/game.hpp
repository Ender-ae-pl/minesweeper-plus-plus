#include "menu.hpp"
#include "AllMusics.hpp"
#include "AllBoards.hpp"

class Game
{
    Menu menu;

    AllMusic* allmusicptr;
    Sound explosion;
    Board* boardptr; 
    bool gameStarted;

    
    public:
        //custom game valables
        int customWidth, customHeight, customMines;

        Game(AllMusic* allmusicptr=nullptr);
        ~Game();
    
        void explode_board();

        void input();

        void drawAll();
        void updateAll();
        void print();
};