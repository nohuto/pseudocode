/*
 * XREFs of ??$_Integral_to_string@G_J@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J@Z @ 0x1801011C4
 * Callers:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_J@Z @ 0x1801022D0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_J@Z.c)
 * Callees:
 *     ??$?0PEAGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x18002D7CC (--$-0PEAGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x180045650 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Integral_to_string<unsigned short,__int64>(__int64 a1, signed __int64 a2)
{
  _WORD *v3; // rax
  _WORD v5[3]; // [rsp+52h] [rbp-16h] BYREF

  if ( a2 >= 0 )
  {
    v3 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v5, a2);
  }
  else
  {
    v3 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v5, -a2) - 1;
    *v3 = 45;
  }
  std::wstring::wstring(a1, (__int64)v3, (__int64)v5);
  return a1;
}
