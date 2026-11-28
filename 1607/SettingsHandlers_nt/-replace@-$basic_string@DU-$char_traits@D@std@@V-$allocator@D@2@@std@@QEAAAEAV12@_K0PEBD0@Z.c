/*
 * XREFs of ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z @ 0x1802790B4
 * Callers:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@0@Z @ 0x1802741B4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@V-$_String_const.c)
 * Callees:
 *     ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_NPEBD@Z @ 0x180008C34 (-_Inside@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_NPEBD@Z.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180008E40 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180018DA4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800197CC (memmove_0.c)
 *     ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x1800A9250 (-copy@-$char_traits@D@std@@SAPEADPEADPEBD_K@Z.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x180278D5C (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z.c)
 */

_QWORD *__fastcall std::string::replace(_QWORD *a1, unsigned __int64 a2, size_t a3, _BYTE *a4, unsigned __int64 a5)
{
  _QWORD *v9; // rax
  unsigned __int64 v11; // rcx
  size_t v12; // rsi
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  unsigned __int64 v15; // r14
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  bool v19; // cf
  _QWORD *v20; // rax

  if ( std::string::_Inside(a1, (unsigned __int64)a4) )
  {
    if ( a1[3] < 0x10uLL )
      v9 = a1;
    else
      v9 = (_QWORD *)*a1;
    return std::string::replace(a1, a2, a3, a1, a4 - (_BYTE *)v9, a5);
  }
  else
  {
    v11 = a1[2];
    if ( v11 < a2 )
      std::_Xout_of_range("invalid string position");
    if ( v11 - a2 < a3 )
      a3 = v11 - a2;
    if ( -1LL - a5 <= v11 - a3 )
      std::_Xlength_error("string too long");
    v12 = v11 - a2 - a3;
    if ( a5 < a3 )
    {
      v13 = a1[3] < 0x10uLL ? a1 : (_QWORD *)*a1;
      v14 = a1[3] < 0x10uLL ? a1 : (_QWORD *)*a1;
      if ( v12 )
        memmove_0((char *)v14 + a2 + a5, (char *)v13 + a2 + a3, v12);
    }
    if ( a5 || a3 )
    {
      v15 = a1[2] + a5 - a3;
      if ( (unsigned __int8)std::string::_Grow((__int64)a1, v15, 0) )
      {
        if ( a3 < a5 )
        {
          v16 = a1[3] < 0x10uLL ? a1 : (_QWORD *)*a1;
          v17 = a1[3] < 0x10uLL ? a1 : (_QWORD *)*a1;
          if ( v12 )
            memmove_0((char *)v17 + a2 + a5, (char *)v16 + a2 + a3, v12);
        }
        if ( a1[3] < 0x10uLL )
          v18 = a1;
        else
          v18 = (_QWORD *)*a1;
        std::char_traits<char>::copy((char *)v18 + a2, a4, a5);
        v19 = a1[3] < 0x10uLL;
        a1[2] = v15;
        if ( v19 )
          v20 = a1;
        else
          v20 = (_QWORD *)*a1;
        *((_BYTE *)v20 + v15) = 0;
      }
    }
    return a1;
  }
}
