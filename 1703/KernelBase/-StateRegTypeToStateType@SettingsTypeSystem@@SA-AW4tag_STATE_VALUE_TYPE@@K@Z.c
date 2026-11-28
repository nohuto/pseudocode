/*
 * XREFs of ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x180019890
 * Callers:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x180016F18 (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800180B4 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800185E8 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800C8EA0 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SettingsTypeSystem::StateRegTypeToStateType(int a1)
{
  if ( (unsigned int)(a1 - 100000001) > 0x24 )
    return 39LL;
  else
    return dword_180190954[2 * (a1 - 100000000)];
}
