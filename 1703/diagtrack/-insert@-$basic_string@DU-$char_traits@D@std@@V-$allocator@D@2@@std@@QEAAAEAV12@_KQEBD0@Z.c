/*
 * XREFs of ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z @ 0x1800D65D8
 * Callers:
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x1800D308C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800D308C.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K@Z @ 0x180028C68 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K@Z.c)
 *     ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_NQEBD@Z @ 0x180028C8C (-_Inside@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_NQEBD@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KAEBV12@0_K@Z @ 0x1800D649C (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KAEBV12@0_K@Z.c)
 */

_QWORD *__fastcall std::string::insert(_QWORD *a1, __int64 a2, _BYTE *a3, unsigned __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // r9
  _QWORD *v9; // rax
  __int64 v11; // rcx
  __int64 v12; // rsi
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  void *v15; // rcx
  bool v16; // cf
  _QWORD *v17; // rax

  if ( std::string::_Inside(a1, (unsigned __int64)a3) )
  {
    if ( a1[3] < 0x10uLL )
      v9 = a1;
    else
      v9 = (_QWORD *)*a1;
    return std::string::insert(a1, v7, a1, a3 - (_BYTE *)v9, a4);
  }
  else
  {
    if ( ~a1[2] <= a4 )
      std::_Xlength_error("string too long");
    v11 = a1[2];
    v12 = v11 + v8;
    if ( a4 && std::string::_Grow((const void **)a1, v11 + v8) )
    {
      if ( a1[3] < 0x10uLL )
        v13 = a1;
      else
        v13 = (_QWORD *)*a1;
      if ( a1[3] < 0x10uLL )
        v14 = a1;
      else
        v14 = (_QWORD *)*a1;
      memmove((char *)v14 + a4, v13, a1[2]);
      if ( a1[3] < 0x10uLL )
        v15 = a1;
      else
        v15 = (void *)*a1;
      memcpy_0(v15, a3, a4);
      v16 = a1[3] < 0x10uLL;
      a1[2] = v12;
      if ( v16 )
        v17 = a1;
      else
        v17 = (_QWORD *)*a1;
      *((_BYTE *)v17 + v12) = 0;
    }
    return a1;
  }
}
