/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAA@XZ @ 0x18007C704
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$64 @ 0x18007C3EA (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$64.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAXXZ @ 0x180090240 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@std@@.c)
 */

void __fastcall std::list<std::pair<std::wstring const,unsigned __int64>>::~list<std::pair<std::wstring const,unsigned __int64>>(
        char **a1)
{
  std::list<std::pair<std::wstring const,unsigned __int64>>::clear();
  std::_Deallocate(*a1, 1uLL, 0x38uLL);
}
