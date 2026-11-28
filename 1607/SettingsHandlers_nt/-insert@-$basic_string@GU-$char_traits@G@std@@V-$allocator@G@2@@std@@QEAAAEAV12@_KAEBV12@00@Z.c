/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18013678C
 * Callers:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x1801368DC (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180018DA4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x1800C5B14 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?copy@?$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z @ 0x1802E03AC (-copy@-$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x1802E04C4 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 */

__int64 *__fastcall std::wstring::insert(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r14
  __int64 *v7; // rsi
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  bool v18; // cf
  __int64 v19; // rax

  v5 = a3[2];
  v6 = a4;
  v7 = a3;
  if ( v5 < a4 )
    std::_Xout_of_range("invalid string position");
  v9 = a5;
  v10 = v5 - a4;
  v11 = a1[2];
  if ( v10 < a5 )
    v9 = v10;
  if ( -1 - v11 <= v9 )
    std::_Xlength_error("string too long");
  if ( v9 )
  {
    v12 = v11 + v9;
    if ( std::wstring::_Grow(a1, v11 + v9, 0) )
    {
      if ( (unsigned __int64)a1[3] < 8 )
        v13 = (__int64)a1;
      else
        v13 = *a1;
      if ( (unsigned __int64)a1[3] < 8 )
        v14 = (__int64)a1;
      else
        v14 = *a1;
      std::char_traits<unsigned short>::move(v14 + 2 * v9, v13, a1[2]);
      if ( a1 == v7 )
      {
        if ( v6 )
          v6 += v9;
        if ( (unsigned __int64)a1[3] < 8 )
          v15 = (__int64)a1;
        else
          v15 = *a1;
        if ( (unsigned __int64)a1[3] < 8 )
          v16 = (__int64)a1;
        else
          v16 = *a1;
        std::char_traits<unsigned short>::move(v16, v15 + 2 * v6, v9);
      }
      else
      {
        if ( (unsigned __int64)v7[3] >= 8 )
          v7 = (__int64 *)*v7;
        if ( (unsigned __int64)a1[3] < 8 )
          v17 = (__int64)a1;
        else
          v17 = *a1;
        std::char_traits<wchar_t>::copy(v17, (char *)v7 + 2 * v6);
      }
      v18 = (unsigned __int64)a1[3] < 8;
      a1[2] = v12;
      if ( v18 )
        v19 = (__int64)a1;
      else
        v19 = *a1;
      *(_WORD *)(v19 + 2 * v12) = 0;
    }
  }
  return a1;
}
