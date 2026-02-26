
#include "class.hpp"
Board::Board() {}

timee::timee() {}

std::string timee::Currenttime()
{
    auto now = std::chrono::system_clock::now();
    std::time_t time_now = std::chrono::system_clock::to_time_t(now);
    std::tm *time_struct = std::localtime(&time_now);

    std::stringstream ss;
    ss << std::put_time(time_struct, "%H:%M:%S"); // Formats as XX:XX:XX

    return ss.str();
}
std::string timee::Currentmillisec()
{

    auto now = std::chrono::system_clock::now();

    auto ms = std::chrono::duration_cast<std::chrono::milliseconds>(now.time_since_epoch()) % 1000;

    std::stringstream ss;
    ss << std::setfill('0') << std::setw(3) << ms.count();

    return ss.str();
}

void Board::Makeapple()
{

    timee mytime;

    bord_[mytime.Currentmillisec()[1] - '0'][mytime.Currentmillisec()[2] - '0'] = 'A';
}
Snake::Snake() {}
void Snake::Spawnsnake(){
    timee mytime;
    snakehead={mytime.Currentmillisec()[1] - '0',mytime.Currentmillisec()[2] - '0'};
    snakebody.push_back(snakehead);
    snakebody.push_back({mytime.Currentmillisec()[1] - '0',mytime.Currentmillisec()[2] - '0'-1});/////////////////
}