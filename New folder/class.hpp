#include<iostream>
#include<vector>
#include<chrono>




class timee{
    private:
    
    public:
    timee();
    std::string Currenttime();
    std::string Currentmillisec();
};
class Board{
    private:

    
    public:
    char bord_[10][10];
    Board();
    std::vector<int> applepos;
    void Makeapple();
};
class Snake{
    private:
    
    public:
    Snake();
    std::vector<std::vector<int>> snakebody;
    std::vector<int> snakehead;
    void Spawnsnake();
};