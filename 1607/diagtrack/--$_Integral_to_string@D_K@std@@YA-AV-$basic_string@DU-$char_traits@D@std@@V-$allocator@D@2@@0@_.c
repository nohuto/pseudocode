/*
 * XREFs of ??$_Integral_to_string@D_K@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@_K@Z @ 0x180039858
 * Callers:
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x180039834 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@_K@Z.c)
 * Callees:
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x1800217F8 (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z @ 0x1800398AC (--$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Integral_to_string<char,unsigned __int64>(__int64 a1)
{
  __int64 v2; // rax
  _BYTE v4[3]; // [rsp+3Dh] [rbp-1Bh] BYREF

  v2 = std::_UIntegral_to_buff<char,unsigned __int64>(v4);
  std::string::string(a1, v2, (__int64)v4);
  return a1;
}
