/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x1802C52F0
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x1802C2518 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1802C2518.c)
 * Callees:
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x180085734 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180085778 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?copy@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x1801A2274 (-copy@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x1802C51A0 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x1802C5408 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *a1, __int64 a2, _BYTE *a3, unsigned __int64 a4)
{
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v10; // rcx
  __int64 v11; // rbp
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  void *v14; // rcx
  bool v15; // cf
  _QWORD *v16; // rax

  if ( std::wstring::_Inside(a1, (unsigned __int64)a3) )
  {
    if ( a1[3] < 8uLL )
      v8 = a1;
    else
      v8 = (_QWORD *)*a1;
    return std::wstring::insert(a1, v7, a1, (a3 - (_BYTE *)v8) >> 1, a4);
  }
  else
  {
    v10 = a1[2];
    if ( -1 - v10 <= a4 )
      std::_Xlength_error("string too long");
    if ( a4 )
    {
      v11 = v10 + a4;
      if ( std::wstring::_Grow((__int64)a1, v10 + a4, 0) )
      {
        if ( a1[3] < 8uLL )
          v12 = a1;
        else
          v12 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v13 = a1;
        else
          v13 = (_QWORD *)*a1;
        std::char_traits<unsigned short>::move((char *)v13 + 2 * a4, v12, a1[2]);
        if ( a1[3] < 8uLL )
          v14 = a1;
        else
          v14 = (void *)*a1;
        std::char_traits<unsigned short>::copy(v14, a3, a4);
        v15 = a1[3] < 8uLL;
        a1[2] = v11;
        if ( v15 )
          v16 = a1;
        else
          v16 = (_QWORD *)*a1;
        *((_WORD *)v16 + v11) = 0;
      }
    }
    return a1;
  }
}
