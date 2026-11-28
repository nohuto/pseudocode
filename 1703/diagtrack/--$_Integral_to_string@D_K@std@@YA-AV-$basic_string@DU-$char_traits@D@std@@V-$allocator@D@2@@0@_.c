/*
 * XREFs of ??$_Integral_to_string@D_K@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@_K@Z @ 0x18006E5E0
 * Callers:
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x18006E5C4 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@_K@Z.c)
 * Callees:
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x180028340 (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z @ 0x18006E630 (--$_UIntegral_to_buff@D_K@std@@YAPEADPEAD_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Integral_to_string<char,unsigned __int64>(__int64 a1)
{
  char *v2; // rax
  char v4[3]; // [rsp+3Dh] [rbp-1Bh] BYREF

  v2 = (char *)std::_UIntegral_to_buff<char,unsigned __int64>(v4);
  std::string::string(a1, v2, v4);
  return a1;
}
