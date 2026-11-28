/*
 * XREFs of ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@0_N@Z @ 0x180048734
 * Callers:
 *     ?LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@AEAV45@1@Z @ 0x180048AD8 (-LookupWindowsAccountHash@AsimovSharedPartAState@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003B7A0 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x180044C38 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044C38.c)
 *     ?HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800484A8 (-HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=2
char **__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::HashWindowsAccount(
        char **Src,
        _QWORD *a2,
        _QWORD *a3,
        char a4)
{
  wchar_t *v7; // rdx
  char *Srca[4]; // [rsp+28h] [rbp-60h] BYREF
  _QWORD v10[4]; // [rsp+48h] [rbp-40h] BYREF

  v7 = L"j:";
  if ( !a4 )
    v7 = (wchar_t *)L"w:";
  std::wstring::wstring((char *)v10, v7);
  std::operator+<unsigned short>(Srca, a3, a2);
  if ( (int)Microsoft::Diagnostics::AsimovSharedPartAState::HashStringToGuidString((__int64)Srca) >= 0 )
  {
    Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(Srca);
    std::operator+<unsigned short>(Src, v10, Srca);
  }
  else
  {
    std::wstring::wstring((__int64)Src);
  }
  std::wstring::_Tidy_deallocate((__int64)Srca);
  std::wstring::_Tidy_deallocate((__int64)v10);
  return Src;
}
