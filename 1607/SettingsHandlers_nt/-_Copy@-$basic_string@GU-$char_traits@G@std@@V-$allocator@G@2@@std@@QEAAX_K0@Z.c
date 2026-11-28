/*
 * XREFs of ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x1800C510C
 * Callers:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x1800C5B14 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x1802DF090 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     ?copy@?$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z @ 0x1802E03AC (-copy@-$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z.c)
 */

void __fastcall std::wstring::_Copy(__int64 *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  __int64 v8; // r14
  __int64 *v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-38h]

  v3 = a3;
  v4 = a1;
  v5 = a2 | 7;
  if ( (a2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
  {
    v6 = a1[3];
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = v7 + v6;
      if ( v6 > 0x7FFFFFFFFFFFFFFELL - v7 )
        v5 = 0x7FFFFFFFFFFFFFFELL;
    }
  }
  else
  {
    v5 = a2;
  }
  try
  {
    v8 = std::_Allocate<unsigned short>(v5 + 1, 0LL);
  }
  catch ( ... )
  {
    try
    {
      v11 = std::_Allocate<unsigned short>(a2 + 1, 0LL);
    }
    catch ( ... )
    {
      std::wstring::_Tidy(a1, 1, 0LL);
      throw;
    }
    v4 = a1;
    v3 = a3;
    v5 = a2;
    v8 = v11;
  }
  if ( v3 )
  {
    if ( (unsigned __int64)v4[3] < 8 )
      v9 = v4;
    else
      v9 = (__int64 *)*v4;
    std::char_traits<wchar_t>::copy(v8, v9);
  }
  std::wstring::_Tidy(v4, 1, 0LL);
  if ( v4 )
    *v4 = v8;
  v4[3] = v5;
  v4[2] = v3;
  if ( v5 >= 8 )
    v4 = (__int64 *)*v4;
  *((_WORD *)v4 + v3) = 0;
}
