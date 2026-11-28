/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x18011BB7C
 * Callers:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18011BCDC (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z @ 0x18011C358 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18011C358.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18028BB8C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18028BB8C.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180010750 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x18001B018 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *a1, __int64 a2, _QWORD *a3, unsigned __int64 a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rax
  _QWORD *v7; // rsi
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbp
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  _QWORD *v17; // rax
  void *v18; // rcx
  void *v19; // rcx
  bool v20; // cf
  _QWORD *v21; // rax

  v5 = a3[2];
  v7 = a3;
  if ( v5 < a4 )
    std::_Xout_of_range("invalid string position");
  v9 = a5;
  v10 = v5 - a4;
  v11 = a1[2];
  if ( v10 < a5 )
    v9 = v10;
  if ( ~v11 <= v9 )
    std::_Xlength_error("string too long");
  if ( v9 )
  {
    v12 = v11 + v9;
    if ( (unsigned __int8)std::wstring::_Grow((__int64)a1, v11 + v9, 0) )
    {
      if ( a1[3] < 8uLL )
        v13 = a1;
      else
        v13 = (_QWORD *)*a1;
      if ( a1[3] < 8uLL )
        v14 = a1;
      else
        v14 = (_QWORD *)*a1;
      v15 = a1[2];
      if ( v15 )
        memmove_0((char *)v14 + 2 * v9, v13, 2 * v15);
      if ( a1 == v7 )
      {
        v16 = a4 + v9;
        if ( !a4 )
          v16 = 0LL;
        if ( a1[3] < 8uLL )
          v17 = a1;
        else
          v17 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v18 = a1;
        else
          v18 = (void *)*a1;
        memmove_0(v18, (char *)v17 + 2 * v16, 2 * v9);
      }
      else
      {
        if ( v7[3] >= 8uLL )
          v7 = (_QWORD *)*v7;
        if ( a1[3] < 8uLL )
          v19 = a1;
        else
          v19 = (void *)*a1;
        memcpy_0(v19, (char *)v7 + 2 * a4, 2 * v9);
      }
      v20 = a1[3] < 8uLL;
      a1[2] = v12;
      if ( v20 )
        v21 = a1;
      else
        v21 = (_QWORD *)*a1;
      *((_WORD *)v21 + v12) = 0;
    }
  }
  return a1;
}
