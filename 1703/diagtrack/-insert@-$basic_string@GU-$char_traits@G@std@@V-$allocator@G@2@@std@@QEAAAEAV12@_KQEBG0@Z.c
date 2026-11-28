/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KQEBG0@Z @ 0x180046960
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180038C70 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180038C70.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180132634 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K@Z @ 0x1800464A0 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K@Z.c)
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x1800464D4 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@0_K@Z @ 0x180046A44 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@0_K@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *Src, __int64 a2, const void *a3, __int64 a4)
{
  unsigned __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rbp
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  size_t v12; // rsi
  _QWORD *v13; // rcx
  bool v14; // cf
  _QWORD *v15; // rax

  if ( std::wstring::_Inside(Src, (unsigned __int64)a3) )
    return (_QWORD *)std::wstring::insert(Src, a4);
  if ( ~Src[2] <= v7 )
    std::_Xlength_error("string too long");
  v8 = Src[2];
  v9 = v8 + v7;
  if ( v7 && std::wstring::_Grow((const void **)Src, v8 + v7) )
  {
    if ( Src[3] < 8uLL )
      v10 = Src;
    else
      v10 = (_QWORD *)*Src;
    if ( Src[3] < 8uLL )
      v11 = Src;
    else
      v11 = (_QWORD *)*Src;
    v12 = 2 * a4;
    memmove((char *)v11 + v12, v10, 2LL * Src[2]);
    if ( Src[3] < 8uLL )
      v13 = Src;
    else
      v13 = (_QWORD *)*Src;
    memcpy_0(v13, a3, v12);
    v14 = Src[3] < 8uLL;
    Src[2] = v9;
    if ( v14 )
      v15 = Src;
    else
      v15 = (_QWORD *)*Src;
    *((_WORD *)v15 + v9) = 0;
  }
  return Src;
}
