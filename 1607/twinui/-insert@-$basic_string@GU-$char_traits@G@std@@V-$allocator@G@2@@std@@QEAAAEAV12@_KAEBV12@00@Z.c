/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x1802C51A0
 * Callers:
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x1802C52F0 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180085778 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?copy@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x1801A2274 (-copy@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1801AB9A4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x1802C5408 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *a1, __int64 a2, _QWORD *a3, unsigned __int64 a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r14
  _QWORD *v7; // rsi
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbp
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  void *v17; // rcx
  bool v18; // cf
  _QWORD *v19; // rax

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
    if ( std::wstring::_Grow((__int64)a1, v11 + v9, 0) )
    {
      if ( a1[3] < 8uLL )
        v13 = a1;
      else
        v13 = (_QWORD *)*a1;
      if ( a1[3] < 8uLL )
        v14 = a1;
      else
        v14 = (_QWORD *)*a1;
      std::char_traits<unsigned short>::move((char *)v14 + 2 * v9, v13, a1[2]);
      if ( a1 == v7 )
      {
        if ( v6 )
          v6 += v9;
        if ( a1[3] < 8uLL )
          v15 = a1;
        else
          v15 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v16 = a1;
        else
          v16 = (_QWORD *)*a1;
        std::char_traits<unsigned short>::move(v16, (char *)v15 + 2 * v6, v9);
      }
      else
      {
        if ( v7[3] >= 8uLL )
          v7 = (_QWORD *)*v7;
        if ( a1[3] < 8uLL )
          v17 = a1;
        else
          v17 = (void *)*a1;
        std::char_traits<unsigned short>::copy(v17, (char *)v7 + 2 * v6, v9);
      }
      v18 = a1[3] < 8uLL;
      a1[2] = v12;
      if ( v18 )
        v19 = a1;
      else
        v19 = (_QWORD *)*a1;
      *((_WORD *)v19 + v12) = 0;
    }
  }
  return a1;
}
