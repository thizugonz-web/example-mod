#include <Geode/Geode.hpp>
#include <Geode/modify/LevelSearchLayer.hpp>

using namespace geode::prelude;

class $modify(MyLevelSearchLayer, LevelSearchLayer) {
    void textInputClosed(CCTextInputNode* input) {
        LevelSearchLayer::textInputClosed(input);

        if (input == m_searchInput && !std::string(m_searchInput->getString()).empty()) {
            this->onSearch(nullptr);
        }
    }
};
