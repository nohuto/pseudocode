/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18011BCDC
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x180117D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180117D5C.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180010750 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x180051F94 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18011BB7C (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *a1, __int64 a2, _BYTE *a3, unsigned __int64 a4)
{
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v10; // rcx
  __int64 v11; // rbp
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // r8
  void *v15; // rcx
  bool v16; // cf
  _QWORD *v17; // rax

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
    if ( ~v10 <= a4 )
      std::_Xlength_error("string too long");
    if ( a4 )
    {
      v11 = v10 + a4;
      if ( (unsigned __int8)std::wstring::_Grow((__int64)a1, v10 + a4, 0) )
      {
        if ( a1[3] < 8uLL )
          v12 = a1;
        else
          v12 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v13 = a1;
        else
          v13 = (_QWORD *)*a1;
        v14 = a1[2];
        if ( v14 )
          memmove_0((char *)v13 + 2 * a4, v12, 2 * v14);
        if ( a1[3] < 8uLL )
          v15 = a1;
        else
          v15 = (void *)*a1;
        memcpy_0(v15, a3, 2 * a4);
        v16 = a1[3] < 8uLL;
        a1[2] = v11;
        if ( v16 )
          v17 = a1;
        else
          v17 = (_QWORD *)*a1;
        *((_WORD *)v17 + v11) = 0;
      }
    }
    return a1;
  }
}
