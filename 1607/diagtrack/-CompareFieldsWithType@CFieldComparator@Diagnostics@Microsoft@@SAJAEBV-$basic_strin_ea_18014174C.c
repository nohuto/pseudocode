/*
 * XREFs of ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x18014174C
 * Callers:
 *     ?Inspect@CLikeInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180119340 (-Inspect@CLikeInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Inspect@CRegexInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180119390 (-Inspect@CRegexInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Inspect@CEqualInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180139C40 (-Inspect@CEqualInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x180141204 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180141204.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
        RPC_WSTR StringUuid,
        RPC_WSTR a2,
        __int64 a3,
        int a4)
{
  unsigned int v7; // ebx
  _QWORD v9[4]; // [rsp+60h] [rbp-41h] BYREF
  wchar_t v10[16]; // [rsp+80h] [rbp-21h] BYREF
  char v11[32]; // [rsp+A0h] [rbp-1h] BYREF
  wchar_t v12[16]; // [rsp+C0h] [rbp+1Fh] BYREF

  std::wstring::wstring((char *)v12, (char *)&pwsz);
  std::wstring::wstring(v11, (char *)&pwsz);
  std::wstring::wstring((char *)v10, (char *)&pwsz);
  std::wstring::wstring((char *)v9, (char *)&pwsz);
  v7 = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(StringUuid, v9, 0, v10, a2, v11, 0, v12, 1, a4);
  std::wstring::_Tidy(v9, 1, 0LL);
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::_Tidy(v11, 1, 0LL);
  std::wstring::_Tidy(v12, 1, 0LL);
  return v7;
}
