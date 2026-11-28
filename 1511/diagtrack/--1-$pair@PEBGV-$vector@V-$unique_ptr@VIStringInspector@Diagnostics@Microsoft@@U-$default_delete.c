/*
 * XREFs of ??1?$pair@PEBGV?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1800F99D4
 * Callers:
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$6 @ 0x1800FCF8A (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$11 @ 0x1800FCFC6 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$16 @ 0x1800FD002 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$25 @ 0x1800FD056 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$36 @ 0x1800FD0C2 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$36.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$41 @ 0x1800FD0FE (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$41.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$50 @ 0x1800FD152 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$50.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$55 @ 0x1800FD18E (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$55.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$64 @ 0x1800FD1E2 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$64.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$91 @ 0x1800FD2BA (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$91.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$104 @ 0x1800FD326 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$104.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$109 @ 0x1800FD362 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$109.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$114 @ 0x1800FD39E (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$114.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$119 @ 0x1800FD3DA (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$119.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$128 @ 0x1800FD42E (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$128.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$133 @ 0x1800FD46A (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$133.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$140 @ 0x1800FD4BE (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$140.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXPEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x1800826A4 (-_Destroy@-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VISt.c)
 */

void __fastcall std::pair<unsigned short const *,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>::~pair<unsigned short const *,std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>>(
        __int64 a1)
{
  void **v1; // rdx

  v1 = *(void ***)(a1 + 8);
  if ( v1 )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::_Destroy(a1, v1, *(void ***)(a1 + 16));
    operator delete(*(void **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
