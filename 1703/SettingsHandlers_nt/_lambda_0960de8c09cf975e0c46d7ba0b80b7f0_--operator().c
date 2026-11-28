/*
 * XREFs of _lambda_0960de8c09cf975e0c46d7ba0b80b7f0_::operator() @ 0x18023F694
 * Callers:
 *     std::_Callable_obj__lambda_0960de8c09cf975e0c46d7ba0b80b7f0__0_::_ApplyX_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_ @ 0x18023ED40 (std--_Callable_obj__lambda_0960de8c09cf975e0c46d7ba0b80b7f0__0_--_ApplyX_std--basic_string_unsig.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180010268 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180057890 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180057890.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_0960de8c09cf975e0c46d7ba0b80b7f0_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  void **v5; // rax
  _QWORD *v6; // rax
  void *v8[4]; // [rsp+30h] [rbp-58h] BYREF
  void *v9[4]; // [rsp+50h] [rbp-38h] BYREF

  v5 = std::wstring::wstring(v9, (void **)L"(CategoryIDs contains '");
  v6 = std::operator+<unsigned short>(v8, (__int64)v5, a3);
  std::operator+<unsigned short>(a2, (__int64)v6, L"')");
  std::wstring::_Tidy(v8, 1, 0LL);
  std::wstring::_Tidy(v9, 1, 0LL);
  return a2;
}
