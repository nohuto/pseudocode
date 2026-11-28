/*
 * XREFs of ?HashWindowsAccount@CAsimovSharedPartAState@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@0_N@Z @ 0x18005B17C
 * Callers:
 *     ?LookupWindowsAccountHash@CAsimovSharedPartAState@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@AEAV45@1@Z @ 0x18005AC0C (-LookupWindowsAccountHash@CAsimovSharedPartAState@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x18003C3E0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003C3E0.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005BAAC (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?HashStringToGuidString@CAsimovSharedPartAState@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005BD28 (-HashStringToGuidString@CAsimovSharedPartAState@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
const void **__fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::HashWindowsAccount(
        const void **Src,
        __int64 a2,
        __int64 a3,
        char a4)
{
  wchar_t *v7; // rdx
  _QWORD Srca[4]; // [rsp+30h] [rbp-68h] BYREF
  const void *v10[4]; // [rsp+50h] [rbp-48h] BYREF

  v7 = L"j:";
  if ( !a4 )
    v7 = (wchar_t *)L"w:";
  std::wstring::wstring(v10, v7);
  std::operator+<unsigned short>(Srca, a3, a2);
  if ( (int)Microsoft::Diagnostics::CAsimovSharedPartAState::HashStringToGuidString(Srca) < 0 )
  {
    std::wstring::wstring(Src, (const void **)&unk_18024BF90);
  }
  else
  {
    Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(Srca);
    std::operator+<unsigned short>(Src, (__int64)v10, (__int64)Srca);
  }
  std::wstring::_Tidy_deallocate_only((__int64)Srca);
  std::wstring::_Tidy_deallocate_only((__int64)v10);
  return Src;
}
