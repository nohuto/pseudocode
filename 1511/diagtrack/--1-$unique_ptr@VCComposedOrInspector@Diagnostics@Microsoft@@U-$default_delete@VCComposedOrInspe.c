/*
 * XREFs of ??1?$unique_ptr@VCComposedOrInspector@Diagnostics@Microsoft@@U?$default_delete@VCComposedOrInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800F9A14
 * Callers:
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$18 @ 0x1800FD01A (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$27 @ 0x1800FD06E (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$43 @ 0x1800FD116 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$43.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$57 @ 0x1800FD1A6 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$57.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$66 @ 0x1800FD1FA (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$66.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$93 @ 0x1800FD2D2 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$93.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$121 @ 0x1800FD3F2 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$121.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXPEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x1800826A4 (-_Destroy@-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VISt.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>::~unique_ptr<Microsoft::Diagnostics::CComposedOrInspector>(
        __int64 *a1)
{
  __int64 v1; // rbx
  void **v2; // rdx

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(void ***)(v1 + 8);
    if ( v2 )
    {
      std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::_Destroy(
        (__int64)a1,
        v2,
        *(void ***)(v1 + 16));
      operator delete(*(void **)(v1 + 8));
      *(_QWORD *)(v1 + 8) = 0LL;
      *(_QWORD *)(v1 + 16) = 0LL;
      *(_QWORD *)(v1 + 24) = 0LL;
    }
    operator delete((void *)v1);
  }
}
