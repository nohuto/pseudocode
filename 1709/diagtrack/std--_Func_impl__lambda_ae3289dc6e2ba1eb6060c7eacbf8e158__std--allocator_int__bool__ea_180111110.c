/*
 * XREFs of std::_Func_impl__lambda_ae3289dc6e2ba1eb6060c7eacbf8e158__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call @ 0x180111110
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800307E4 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1801093E4 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl__lambda_ae3289dc6e2ba1eb6060c7eacbf8e158__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____ptr64_::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v2; // rbx
  char v5[32]; // [rsp+28h] [rbp-30h] BYREF

  v2 = a2;
  if ( std::wstring::find(a2, *(_QWORD *)(a1 + 8), 0LL) != -1 )
  {
    if ( (unsigned __int64)v2[3] >= 8 )
      v2 = (__int64 *)*v2;
    std::wstring::wstring(v5, v2);
    std::vector<std::wstring>::emplace_back<std::wstring>(*(__int64 **)(a1 + 16), (__int64)v5);
    std::wstring::_Tidy_deallocate((__int64)v5);
  }
  return 1;
}
