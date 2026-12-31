#pragma once
#include <Geode/Bindings.hpp>
#include <Geode/Geode.hpp>
#include <string>

class WorldLevel : public geode::Popup {

protected:
    bool init(std::string const& value);

public:
    static WorldLevel* create(std::string const& text);
    static cocos2d::CCScene* scene(std::string const& text);

private:
    void keyBackClicked() override;
    void updatePageWithObject(cocos2d::CCObject* page, cocos2d::CCObject* object);
    void onClose(cocos2d::CCObject*) override;
    int m_level;
};
