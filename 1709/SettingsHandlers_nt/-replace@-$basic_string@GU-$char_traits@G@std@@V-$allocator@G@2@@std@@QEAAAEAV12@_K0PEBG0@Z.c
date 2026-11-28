/*
 * XREFs of ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0PEBG0@Z @ 0x18006A154
 * Callers:
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@0PEBG1@Z @ 0x18003B40C (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@V-$_String_cons.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@000@Z @ 0x180235DC0 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@V-_ea_180235DC0.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180007D90 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800153C4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800153E8 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800161E6 (memmove_0.c)
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x180049FB4 (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x180069DD8 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z.c)
 */

_QWORD *__fastcall std::wstring::replace(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _BYTE *a4,
        unsigned __int64 a5)
{
  _QWORD *v9; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rbp
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  bool v19; // cf
  _QWORD *v20; // rax

  if ( std::wstring::_Inside(a1, (unsigned __int64)a4) )
  {
    if ( a1[3] < 8uLL )
      v9 = a1;
    else
      v9 = (_QWORD *)*a1;
    return std::wstring::replace(a1, a2, a3, a1, (a4 - (_BYTE *)v9) >> 1, a5);
  }
  else
  {
    v11 = a1[2];
    if ( v11 < a2 )
      std::_Xout_of_range("invalid string position");
    if ( v11 - a2 < a3 )
      a3 = v11 - a2;
    if ( ~a5 <= v11 - a3 )
      std::_Xlength_error("string too long");
    v12 = v11 - a2 - a3;
    if ( a5 < a3 )
    {
      v13 = a1[3] < 8uLL ? a1 : (_QWORD *)*a1;
      v14 = a1[3] < 8uLL ? a1 : (_QWORD *)*a1;
      if ( v12 )
        memmove_0((char *)v14 + 2 * a2 + 2 * a5, (char *)v13 + 2 * a2 + 2 * a3, 2 * v12);
    }
    if ( a5 || a3 )
    {
      v15 = a5 + a1[2] - a3;
      if ( std::wstring::_Grow((__int64)a1, v15, 0) )
      {
        if ( a3 < a5 )
        {
          v16 = a1[3] < 8uLL ? a1 : (_QWORD *)*a1;
          v17 = a1[3] < 8uLL ? a1 : (_QWORD *)*a1;
          if ( v12 )
            memmove_0((char *)v17 + 2 * a2 + 2 * a5, (char *)v16 + 2 * a2 + 2 * a3, 2 * v12);
        }
        if ( a1[3] < 8uLL )
          v18 = a1;
        else
          v18 = (_QWORD *)*a1;
        if ( a5 )
          memcpy_0((char *)v18 + 2 * a2, a4, 2 * a5);
        v19 = a1[3] < 8uLL;
        a1[2] = v15;
        if ( v19 )
          v20 = a1;
        else
          v20 = (_QWORD *)*a1;
        *((_WORD *)v20 + v15) = 0;
      }
    }
    return a1;
  }
}
