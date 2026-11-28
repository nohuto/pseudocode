/*
 * XREFs of ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4_TDH_IN_TYPE@@W4ComparisonOperator@Filters@23@@Z @ 0x180199068
 * Callers:
 *     ?Inspect@CLikeInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801768D0 (-Inspect@CLikeInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Inspect@CRegexInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180176920 (-Inspect@CRegexInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Inspect@CEqualInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180193080 (-Inspect@CEqualInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@23@00010W4_TDH_IN_TYPE@@W4ComparisonOperator@723@@Z @ 0x180198AC0 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180198AC0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
        wchar_t *a1,
        _QWORD *a2,
        __int64 a3,
        int a4)
{
  unsigned int v7; // ebx
  const void *v9[4]; // [rsp+60h] [rbp-41h] BYREF
  const void *v10[4]; // [rsp+80h] [rbp-21h] BYREF
  const void *v11[4]; // [rsp+A0h] [rbp-1h] BYREF
  const void *Src[4]; // [rsp+C0h] [rbp+1Fh] BYREF

  std::wstring::wstring(Src, &pwsz);
  std::wstring::wstring(v11, &pwsz);
  std::wstring::wstring(v10, &pwsz);
  std::wstring::wstring(v9, &pwsz);
  v7 = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
         a1,
         v9,
         0,
         (const wchar_t *)v10,
         a2,
         v11,
         0,
         (const wchar_t *)Src,
         1,
         a4);
  std::wstring::_Tidy_deallocate_only((__int64)v9);
  std::wstring::_Tidy_deallocate_only((__int64)v10);
  std::wstring::_Tidy_deallocate_only((__int64)v11);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  return v7;
}
