/*
 * XREFs of ??$_Integral_to_string@G_J@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J@Z @ 0x1801571C4
 * Callers:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_J@Z @ 0x1801588EC (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_J@Z.c)
 * Callees:
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x180019200 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 *     ??$?0PEAGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x1800473E8 (--$-0PEAGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$allocato.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Integral_to_string<unsigned short,__int64>(__int64 a1, signed __int64 a2)
{
  char *v3; // rax
  _WORD v5[3]; // [rsp+52h] [rbp-16h] BYREF

  if ( a2 >= 0 )
  {
    v3 = (char *)std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v5, a2);
  }
  else
  {
    v3 = (char *)(std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v5, -a2) - 1);
    *(_WORD *)v3 = 45;
  }
  std::wstring::wstring(a1, v3, (char *)v5);
  return a1;
}
