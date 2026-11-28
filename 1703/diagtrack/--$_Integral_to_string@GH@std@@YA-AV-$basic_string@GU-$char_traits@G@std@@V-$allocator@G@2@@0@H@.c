/*
 * XREFs of ??$_Integral_to_string@GH@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@H@Z @ 0x180001EEC
 * Callers:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180001ED0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 * Callees:
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180001F44 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ??$?0PEAGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x1800473E8 (--$-0PEAGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$allocato.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Integral_to_string<unsigned short,int>(__int64 a1, __int64 a2)
{
  _WORD *v3; // rax
  _BYTE v5[6]; // [rsp+52h] [rbp-16h] BYREF

  if ( (int)a2 < 0 )
  {
    v3 = (_WORD *)(std::_UIntegral_to_buff<unsigned short,unsigned int>(v5, (unsigned int)-(int)a2) - 2);
    *v3 = 45;
  }
  else
  {
    v3 = (_WORD *)std::_UIntegral_to_buff<unsigned short,unsigned int>(v5, a2);
  }
  std::wstring::wstring(a1, v3, v5);
  return a1;
}
