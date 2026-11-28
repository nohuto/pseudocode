/*
 * XREFs of ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4_TDH_IN_TYPE@@W4ComparisonOperator@Filters@23@@Z @ 0x1801AC56C
 * Callers:
 *     ?Inspect@LikeInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180189EC0 (-Inspect@LikeInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180189F10 (-Inspect@RegexInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Inspect@EqualInspector@Diagnostics@Microsoft@@UEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801A40B0 (-Inspect@EqualInspector@Diagnostics@Microsoft@@UEBA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@23@00010W4_TDH_IN_TYPE@@W4ComparisonOperator@723@@Z @ 0x1801ABFA4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string_ea_1801ABFA4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        int a4)
{
  unsigned int v7; // ebx
  wchar_t v9[16]; // [rsp+60h] [rbp-41h] BYREF
  wchar_t v10[16]; // [rsp+80h] [rbp-21h] BYREF
  _QWORD v11[4]; // [rsp+A0h] [rbp-1h] BYREF
  char v12[32]; // [rsp+C0h] [rbp+1Fh] BYREF

  std::wstring::wstring(v12, &word_1801BC754);
  std::wstring::wstring((char *)v11, &word_1801BC754);
  std::wstring::wstring((char *)v10, &word_1801BC754);
  std::wstring::wstring((char *)v9, &word_1801BC754);
  v7 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(a1, v9, 0, v10, a2, v11, 0, (__int64)v12, 1, a4);
  std::wstring::_Tidy_deallocate((__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)v12);
  return v7;
}
