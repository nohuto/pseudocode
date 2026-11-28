/*
 * XREFs of ??1?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180082664
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::Diagnostics::CRunExeWithArgsAction::m_defaultInspectors__ @ 0x180099C60 (_dynamic_atexit_destructor_for__Microsoft--Diagnostics--CRunExeWithArgsAction--m_defaultInspecto.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$2 @ 0x1800FCF5A (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$7 @ 0x1800FCF96 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$12 @ 0x1800FCFD2 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$17 @ 0x1800FD00E (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$26 @ 0x1800FD062 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$37 @ 0x1800FD0CE (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$37.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$42 @ 0x1800FD10A (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$42.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$51 @ 0x1800FD15E (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$51.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$56 @ 0x1800FD19A (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$56.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$65 @ 0x1800FD1EE (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$65.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$92 @ 0x1800FD2C6 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$92.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$105 @ 0x1800FD332 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$105.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$110 @ 0x1800FD36E (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$110.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$115 @ 0x1800FD3AA (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$115.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$120 @ 0x1800FD3E6 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$120.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$129 @ 0x1800FD43A (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$129.c)
 *     _Microsoft::Diagnostics::CRunExeWithArgsAction::PopulatePermissions_::_1_::dtor$134 @ 0x1800FD476 (_Microsoft--Diagnostics--CRunExeWithArgsAction--PopulatePermissions_--_1_--dtor$134.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXPEAV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x1800826A4 (-_Destroy@-$vector@V-$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U-$default_delete@VISt.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::~vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>(
        _QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<std::unique_ptr<Microsoft::Diagnostics::IStringInspector>>::_Destroy(a1, *a1, a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
