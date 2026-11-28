/*
 * XREFs of ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KAEBV12@0_K@Z @ 0x1800D649C
 * Callers:
 *     ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z @ 0x1800D65D8 (-insert@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K@Z @ 0x180028C68 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

_QWORD *__fastcall std::string::insert(_QWORD *a1, __int64 a2, _QWORD *a3, unsigned __int64 a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rax
  _QWORD *v7; // rdi
  size_t v9; // rsi
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  size_t v12; // rbp
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rdx
  void *v16; // rcx
  void *v17; // rcx
  bool v18; // cf
  _QWORD *v19; // rax

  v5 = a3[2];
  v7 = a3;
  if ( v5 < a4 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  v9 = a5;
  v10 = v5 - a4;
  v11 = a1[2];
  if ( v10 < a5 )
    v9 = v10;
  if ( ~v11 <= v9 )
    std::_Xlength_error("string too long");
  v12 = v11 + v9;
  if ( v9 && std::string::_Grow((const void **)a1, v11 + v9) )
  {
    if ( a1[3] < 0x10uLL )
      v13 = a1;
    else
      v13 = (_QWORD *)*a1;
    if ( a1[3] < 0x10uLL )
      v14 = a1;
    else
      v14 = (_QWORD *)*a1;
    memmove((char *)v14 + v9, v13, a1[2]);
    if ( a1 == v7 )
    {
      if ( a1[3] < 0x10uLL )
        v15 = a1;
      else
        v15 = (_QWORD *)*a1;
      if ( a1[3] < 0x10uLL )
        v16 = a1;
      else
        v16 = (void *)*a1;
      memmove(v16, v15, v9);
    }
    else
    {
      if ( v7[3] >= 0x10uLL )
        v7 = (_QWORD *)*v7;
      if ( a1[3] < 0x10uLL )
        v17 = a1;
      else
        v17 = (void *)*a1;
      memcpy_0(v17, (char *)v7 + a4, v9);
    }
    v18 = a1[3] < 0x10uLL;
    a1[2] = v12;
    if ( v18 )
      v19 = a1;
    else
      v19 = (_QWORD *)*a1;
    *((_BYTE *)v19 + v12) = 0;
  }
  return a1;
}
