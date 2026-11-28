/*
 * XREFs of _lambda_1b8b68cda37df89e38c01a199870abd2_::operator() @ 0x1800F0870
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_1b8b68cda37df89e38c01a199870abd2__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1801187D0 (std--_Func_impl_std--_Callable_obj__lambda_1b8b68cda37df89e38c01a199870abd2__0__std_ea_1801187D0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18004A0D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall lambda_1b8b68cda37df89e38c01a199870abd2_::operator()(__int64 a1, _QWORD *a2, __int64 a3)
{
  void **v4; // rax
  char v5; // bl
  char v6; // bl
  void *v8[4]; // [rsp+30h] [rbp-58h] BYREF
  void *v9[4]; // [rsp+50h] [rbp-38h] BYREF

  if ( *(_WORD *)(a3 + 8) >= 0xCu )
  {
    v4 = std::wstring::wstring(v8, (void **)L"PM");
    v5 = 2;
  }
  else
  {
    v4 = std::wstring::wstring(v9, (void **)L"AM");
    v5 = 1;
  }
  std::wstring::wstring(a2, v4);
  v6 = v5 | 4;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    std::wstring::_Tidy(v8, 1, 0LL);
  }
  if ( (v6 & 1) != 0 )
    std::wstring::_Tidy(v9, 1, 0LL);
  return a2;
}
