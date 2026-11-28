/*
 * XREFs of ??1?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180006998
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$34 @ 0x18008DFF5 (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$34.c)
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$39 @ 0x18008E024 (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$39.c)
 * Callees:
 *     ?clear@?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x18000CBFC (-clear@-$list@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basi.c)
 */

void __fastcall std::list<std::wstring>::~list<std::wstring>(void **a1)
{
  std::list<std::wstring>::clear(a1);
  operator delete(*a1);
}
