#include <string>
#include <set>
#include <cstdint>

#pragma once

struct ItemStack;
class PlayerSAO;
#include "../util/pointedthing.h"

using _formatChatMessage = std::string(*)(const std::string&, const std::string&);
using _getAuth = bool(*)(const std::string&, std::string*, std::set<std::string>*, int64_t*);
using _on_place = void(*)(ItemStack&, PlayerSAO*, PointedThing);
using _on_dig = bool(*)(ItemStack&, PlayerSAO*, PointedThing);
using _on_chatmessage = bool(*)(const std::string &name, const std::string &message);

extern _formatChatMessage formatChatMessage;
extern _getAuth getAuth;
extern _on_place on_place_root;
extern _on_dig on_dig_root;
extern _on_chatmessage on_chat_message;

// Shares.
#include <unordered_map>
extern std::unordered_map<std::string, uint64_t> SHARED_RESOURCES; // connect each addon.
