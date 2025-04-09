#ifndef _GUI_PARAMETERS_H__
#define _GUI_PARAMETERS_H__

const int WINDOW_WIDTH = 1280;
const int WINDOW_HEIGHT = 720;

const char* window_name = "Patcher for Kanareyka";
const char* bg_img      = "assets/pic/giant.jpg";
const char* button_font = "./assets/fonts/OpenSans_Condensed-Light.ttf";

const SDL_Color button_text_color = {255, 255, 255, 255};
const SDL_Color normalColor = {150, 50, 0, 255};  // красный
const SDL_Color hoverColor  = {200,  0, 0, 255};  // ярче при наведении

const SDL_FRect textRect    = {740, 380, 60, 40};
const SDL_FRect button_rect = {730, 360, 80, 80};

#endif
