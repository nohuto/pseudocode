/*
 * XREFs of ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x1801093E8
 * Callers:
 *     ?Inspect@CEqualInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FAD40 (-Inspect@CEqualInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Inspect@CLikeInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FAD90 (-Inspect@CLikeInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Inspect@CRegexInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800FADE0 (-Inspect@CRegexInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x180039C7C (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180039C7C.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
        RPC_WSTR StringUuid,
        OLECHAR *a2,
        __int64 a3,
        int a4)
{
  unsigned int v7; // ebx
  void *v9[4]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v10[4]; // [rsp+80h] [rbp-21h] BYREF
  void *v11[4]; // [rsp+A0h] [rbp-1h] BYREF
  void *Src[4]; // [rsp+C0h] [rbp+1Fh] BYREF

  std::wstring::wstring(Src, &word_180111618);
  std::wstring::wstring((void **)v10, &word_180111618);
  std::wstring::wstring(v9, &word_180111618);
  std::wstring::wstring(v11, &word_180111618);
  v7 = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
         StringUuid,
         (__int64)v11,
         0,
         (const wchar_t *)v9,
         a2,
         (__int64)v10,
         0,
         (__int64)Src,
         1,
         a4);
  std::wstring::_Tidy(v11, 1, 0LL);
  std::wstring::_Tidy(v9, 1, 0LL);
  std::wstring::_Tidy((void **)v10, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  return v7;
}
