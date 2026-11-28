/*
 * XREFs of ??$_Integral_to_string@GK@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@K@Z @ 0x18001D5D4
 * Callers:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18001D5B0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 * Callees:
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x18001D6AC (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002DB74 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18002DC84 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x18002DD00 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 */

_QWORD *__fastcall std::_Integral_to_string<unsigned short,unsigned long>(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  void *v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v7; // rax
  _BYTE v8[6]; // [rsp+52h] [rbp-26h] BYREF

  v2 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v8);
  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  if ( (_BYTE *)v2 != v8 )
  {
    v3 = (__int64)&v8[-v2] >> 1;
    if ( (unsigned __int8)std::wstring::_Inside(a1, v2) )
    {
      if ( a1[3] < 8uLL )
        v7 = a1;
      else
        v7 = (_QWORD *)*a1;
      std::wstring::assign(a1, a1, (v2 - (__int64)v7) >> 1, v3, 0);
    }
    else if ( (unsigned __int8)std::wstring::_Grow(a1, (__int64)&v8[-v2] >> 1, 0LL) )
    {
      if ( a1[3] >= 8uLL )
        v4 = (void *)*a1;
      else
        v4 = a1;
      if ( v3 )
        memcpy_0(v4, (const void *)v2, 2 * v3);
      a1[2] = v3;
      if ( a1[3] >= 8uLL )
        v5 = (_QWORD *)*a1;
      else
        v5 = a1;
      *((_WORD *)v5 + v3) = 0;
    }
  }
  return a1;
}
