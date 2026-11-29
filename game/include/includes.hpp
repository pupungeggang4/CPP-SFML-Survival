#ifndef INCLUDES_HPP
#define INCLUDES_HPP

#include <iostream>
#include <sstream>
#include <fstream>

#include <optional>
#include <string>
#include <unordered_map>
#include <vector>
#include <array>

#include <memory>

#include <SFML/Graphics.hpp>
#include <SFML/Window.hpp>
#include <SFML/System.hpp>

enum SceneName {S_TITLE, S_SELECT, S_BATTLE, S_COLLECTION};
enum State {ST_NORMAL, ST_REWARD};
enum Direction {LEFT, RIGHT, UP, DOWN};

using std::shared_ptr;
using std::make_shared;

#endif
