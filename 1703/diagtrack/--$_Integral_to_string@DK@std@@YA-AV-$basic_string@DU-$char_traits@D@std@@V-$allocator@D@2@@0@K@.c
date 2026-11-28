/*
 * XREFs of ??$_Integral_to_string@DK@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@K@Z @ 0x1800D2A90
 * Callers:
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@K@Z @ 0x1800D2CFC (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@K@Z.c)
 * Callees:
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x180028340 (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$_UIntegral_to_buff@DK@std@@YAPEADPEADK@Z @ 0x1800D2AE0 (--$_UIntegral_to_buff@DK@std@@YAPEADPEADK@Z.c)
 */

__int64 __fastcall std::_Integral_to_string<char,unsigned long>(__int64 a1)
{
  char *v2; // rax
  char v4[3]; // [rsp+3Dh] [rbp-1Bh] BYREF

  v2 = (char *)std::_UIntegral_to_buff<char,unsigned long>(v4);
  std::string::string(a1, v2, v4);
  return a1;
}
