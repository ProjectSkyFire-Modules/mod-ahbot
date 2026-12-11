/* This file is part of Project SkyFire. See LICENSE.md for copyright information. */
#pragma once
#include "AccountMgr.h"
#include "Config.h"

namespace AHBotRBAC
{
    enum Permission : uint32
    {
        ROOT = 10000,
        UPDATE = 10001,
        RELOAD = 10002,
        EMPTY = 10003,
        HELP = 10004,
    };

    inline void Register()
    {
        sAccountMgr->RegisterModulePermissions("mod-ahbot", {
            {ROOT, "Command: ahbot (mod-ahbot)", AccountMgr::GetModulePermissionSecurity("AuctionHouseBot.RBAC.Root", 3)},
            {UPDATE, "Command: ahbot update (mod-ahbot)", AccountMgr::GetModulePermissionSecurity("AuctionHouseBot.RBAC.Update", 3)},
            {RELOAD, "Command: ahbot reload (mod-ahbot)", AccountMgr::GetModulePermissionSecurity("AuctionHouseBot.RBAC.Reload", 3)},
            {EMPTY, "Command: ahbot empty (mod-ahbot)", AccountMgr::GetModulePermissionSecurity("AuctionHouseBot.RBAC.Empty", 3)},
            {HELP, "Command: ahbot help (mod-ahbot)", AccountMgr::GetModulePermissionSecurity("AuctionHouseBot.RBAC.Help", 3)},
        });
    }
}
