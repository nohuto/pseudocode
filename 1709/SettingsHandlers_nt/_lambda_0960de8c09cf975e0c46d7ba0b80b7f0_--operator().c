/*
 * XREFs of _lambda_0960de8c09cf975e0c46d7ba0b80b7f0_::operator() @ 0x1801FC6CC
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_0960de8c09cf975e0c46d7ba0b80b7f0__0__std::allocator_std::_Func_class_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1801FD4C0 (std--_Func_impl_std--_Callable_obj__lambda_0960de8c09cf975e0c46d7ba0b80b7f0__0__std_ea_1801FD4C0.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180006234 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004FD20 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004FD20.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_0960de8c09cf975e0c46d7ba0b80b7f0_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  void **v5; // rax
  _QWORD *v6; // rax
  void *v8[4]; // [rsp+28h] [rbp-50h] BYREF
  void *v9[4]; // [rsp+48h] [rbp-30h] BYREF

  v5 = std::wstring::wstring(v9, (void **)L"(CategoryIDs contains '");
  v6 = std::operator+<unsigned short>(v8, (__int64)v5, a3);
  std::operator+<unsigned short>(a2, (__int64)v6, L"')");
  std::wstring::_Tidy(v8, 1, 0LL);
  std::wstring::_Tidy(v9, 1, 0LL);
  return a2;
}
