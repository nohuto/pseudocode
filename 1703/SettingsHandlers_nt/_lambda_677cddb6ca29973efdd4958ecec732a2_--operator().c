/*
 * XREFs of _lambda_677cddb6ca29973efdd4958ecec732a2_::operator() @ 0x180132CCC
 * Callers:
 *     std::_Callable_obj__lambda_677cddb6ca29973efdd4958ecec732a2__0_::_ApplyX_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____SYSTEMTIME_____ptr64_ @ 0x180124884 (std--_Callable_obj__lambda_677cddb6ca29973efdd4958ecec732a2__0_--_ApplyX_std--basic_string_unsig.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?ChineseLiteralRead@UDPMacro@CHX_MTF_DS@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x180135168 (-ChineseLiteralRead@UDPMacro@CHX_MTF_DS@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?take_digit@UDPMacro@CHX_MTF_DS@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HH@Z @ 0x180162898 (-take_digit@UDPMacro@CHX_MTF_DS@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_677cddb6ca29973efdd4958ecec732a2_::operator()(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v4; // rax
  void *v6[4]; // [rsp+30h] [rbp-38h] BYREF

  v4 = CHX_MTF_DS::UDPMacro::take_digit(v6, *a3, 2LL);
  CHX_MTF_DS::UDPMacro::ChineseLiteralRead(a2, v4);
  std::wstring::_Tidy(v6, 1, 0LL);
  return a2;
}
