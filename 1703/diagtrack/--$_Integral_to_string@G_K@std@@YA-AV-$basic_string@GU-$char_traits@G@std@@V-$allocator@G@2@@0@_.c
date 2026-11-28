/*
 * XREFs of ??$_Integral_to_string@G_K@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_K@Z @ 0x180019100
 * Callers:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1800190DC (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 * Callees:
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x180019200 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180046240 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Integral_to_string<unsigned short,unsigned __int64>(_QWORD *Src)
{
  __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rdx
  void *v5; // rcx
  _QWORD *v6; // rax
  _WORD *v8; // rax
  _BYTE v9[6]; // [rsp+62h] [rbp-26h] BYREF

  v2 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v9);
  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  if ( (_BYTE *)v2 != v9 )
  {
    v3 = (__int64)&v9[-v2] >> 1;
    v4 = Src[3];
    if ( v3 )
    {
      if ( v4 < v3 )
        std::wstring::_Copy(Src);
      if ( Src[3] >= 8uLL )
        v5 = (void *)*Src;
      else
        v5 = Src;
      memcpy_0(v5, (const void *)v2, 2 * v3);
      Src[2] = v3;
      if ( Src[3] >= 8uLL )
        v6 = (_QWORD *)*Src;
      else
        v6 = Src;
      *((_WORD *)v6 + v3) = 0;
    }
    else
    {
      Src[2] = 0LL;
      if ( v4 < 8 )
        v8 = Src;
      else
        v8 = (_WORD *)*Src;
      *v8 = 0;
    }
  }
  return Src;
}
