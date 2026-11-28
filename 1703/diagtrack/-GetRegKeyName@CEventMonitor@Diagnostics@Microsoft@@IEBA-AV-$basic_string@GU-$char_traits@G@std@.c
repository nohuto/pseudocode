/*
 * XREFs of ?GetRegKeyName@CEventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003283C
 * Callers:
 *     ?Save@CSentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x180005840 (-Save@CSentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 *     ?Load@CSentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x180005930 (-Load@CSentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?SaveValue@CEventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z @ 0x18003277C (-SaveValue@CEventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z.c)
 *     ?Load@CEventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800328E0 (-Load@CEventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     ?Save@CEventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x180032A20 (-Save@CEventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180032204 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032204.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ?GetRegKeyRoot@CEventMonitorManager@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180032C00 (-GetRegKeyRoot@CEventMonitorManager@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CEventMonitor::GetRegKeyName(__int64 a1, _QWORD *a2)
{
  void *RegKeyRoot; // rax
  void *v4; // rax
  _BYTE v6[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[32]; // [rsp+50h] [rbp-38h] BYREF

  RegKeyRoot = (void *)Microsoft::Diagnostics::CEventMonitorManager::GetRegKeyRoot(v7);
  v4 = (void *)std::operator+<unsigned short>(v6, RegKeyRoot, (void *)L"\\");
  std::operator+<unsigned short>(a2, v4);
  std::wstring::_Tidy_deallocate_only(v6);
  std::wstring::_Tidy_deallocate_only(v7);
  return a2;
}
