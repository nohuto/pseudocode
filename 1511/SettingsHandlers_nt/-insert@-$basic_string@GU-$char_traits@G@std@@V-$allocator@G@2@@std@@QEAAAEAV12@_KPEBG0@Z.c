/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x180129600
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x180125D0C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000D99C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180098AD0 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Inside@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA_NPEB_W@Z @ 0x180098D1C (-_Inside@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA_NPEB_W@Z.c)
 *     ?copy@?$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z @ 0x18009B39C (-copy@-$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x18009DFA8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x1801294B0 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 */

const void **__fastcall std::wstring::insert(__int64 *a1, __int64 a2, _BYTE *a3, unsigned __int64 a4)
{
  __int64 v7; // rdx
  _BYTE *v8; // rax
  __int64 v10; // rcx
  __int64 v11; // rbp
  _BYTE *v12; // rdx
  char *v13; // rax
  void *v14; // rcx
  bool v15; // cf
  _BYTE *v16; // rax

  if ( std::wstring::_Inside(a1, (unsigned __int64)a3) )
  {
    if ( (unsigned __int64)a1[3] < 8 )
      v8 = a1;
    else
      v8 = (_BYTE *)*a1;
    return std::wstring::insert((const void **)a1, v7, (const void **)a1, (a3 - v8) >> 1, a4);
  }
  else
  {
    v10 = a1[2];
    if ( -1 - v10 <= a4 )
      std::_Xlength_error("string too long");
    if ( a4 )
    {
      v11 = v10 + a4;
      if ( std::wstring::_Grow(a1, v10 + a4, 0) )
      {
        if ( (unsigned __int64)a1[3] < 8 )
          v12 = a1;
        else
          v12 = (_BYTE *)*a1;
        if ( (unsigned __int64)a1[3] < 8 )
          v13 = (char *)a1;
        else
          v13 = (char *)*a1;
        std::char_traits<unsigned short>::move(&v13[2 * a4], v12, a1[2]);
        if ( (unsigned __int64)a1[3] < 8 )
          v14 = a1;
        else
          v14 = (void *)*a1;
        std::char_traits<wchar_t>::copy(v14, a3, a4);
        v15 = (unsigned __int64)a1[3] < 8;
        a1[2] = v11;
        if ( v15 )
          v16 = a1;
        else
          v16 = (_BYTE *)*a1;
        *(_WORD *)&v16[2 * v11] = 0;
      }
    }
    return (const void **)a1;
  }
}
