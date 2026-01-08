#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Texture.hpp>

int main() {
  auto window =
      sf::RenderWindow(sf::VideoMode({1920u, 1080u}), "CMake SFML Project");
  // window.setFramerateLimit(144);
  window.setVerticalSyncEnabled(true);

  sf::Texture texture;
  if (!texture.loadFromFile("assets/test.jpg")) {
    // handle error
  }
  sf::Sprite sprite(texture);

  while (window.isOpen()) {
    while (const std::optional event = window.pollEvent()) {
      if (event->is<sf::Event::Closed>()) {
        window.close();
      }
    }

    window.clear();

    window.draw(sprite);

    window.display();
  }
}
