/*
 * XREFs of ??$_Integral_to_string@GI@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@I@Z @ 0x1801434CC
 * Callers:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x180143BC8 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@I@Z.c)
 * Callees:
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x18001D6AC (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ??$?0PEAGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x18002D7CC (--$-0PEAGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$allocato.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Integral_to_string<unsigned short,unsigned int>(__int64 a1, unsigned int a2)
{
  _WORD *v3; // rax
  _WORD v5[3]; // [rsp+52h] [rbp-16h] BYREF

  v3 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v5, a2);
  std::wstring::wstring(a1, (__int64)v3, (__int64)v5);
  return a1;
}
