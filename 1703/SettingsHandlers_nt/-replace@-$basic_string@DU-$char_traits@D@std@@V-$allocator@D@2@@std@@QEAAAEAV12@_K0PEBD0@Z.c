/*
 * XREFs of ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0PEBD0@Z @ 0x1800F0F04
 * Callers:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@2@0@Z @ 0x1800EDCA0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@V-$_String_const.c)
 * Callees:
 *     ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_NPEBD@Z @ 0x18000A268 (-_Inside@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_NPEBD@Z.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18000A460 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x18001B018 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 *     ?replace@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z @ 0x1800F0BAC (-replace@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z.c)
 */

char *__fastcall std::string::replace(char *a1, unsigned __int64 a2, size_t a3, _BYTE *a4, size_t Size)
{
  __int64 *v9; // rax
  unsigned __int64 v11; // rcx
  size_t v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 *v18; // rax
  bool v19; // cf
  __int64 *v20; // rax

  if ( std::string::_Inside(a1, (unsigned __int64)a4) )
  {
    if ( *((_QWORD *)a1 + 3) < 0x10uLL )
      v9 = (__int64 *)a1;
    else
      v9 = *(__int64 **)a1;
    return std::string::replace(a1, a2, a3, a1, a4 - (_BYTE *)v9, Size);
  }
  else
  {
    v11 = *((_QWORD *)a1 + 2);
    if ( v11 < a2 )
      std::_Xout_of_range("invalid string position");
    if ( v11 - a2 < a3 )
      a3 = v11 - a2;
    if ( ~Size <= v11 - a3 )
      std::_Xlength_error("string too long");
    v12 = v11 - a2 - a3;
    if ( Size < a3 )
    {
      v13 = *((_QWORD *)a1 + 3) < 0x10uLL ? (__int64)a1 : *(_QWORD *)a1;
      v14 = *((_QWORD *)a1 + 3) < 0x10uLL ? (__int64)a1 : *(_QWORD *)a1;
      if ( v12 )
        memmove_0((void *)(Size + v14 + a2), (const void *)(a3 + v13 + a2), v12);
    }
    if ( Size || a3 )
    {
      v15 = *((_QWORD *)a1 + 2) + Size - a3;
      if ( (unsigned __int8)std::string::_Grow((const void **)a1, v15, 0) )
      {
        if ( a3 < Size )
        {
          v16 = *((_QWORD *)a1 + 3) < 0x10uLL ? (__int64)a1 : *(_QWORD *)a1;
          v17 = *((_QWORD *)a1 + 3) < 0x10uLL ? (__int64)a1 : *(_QWORD *)a1;
          if ( v12 )
            memmove_0((void *)(Size + v17 + a2), (const void *)(a3 + v16 + a2), v12);
        }
        if ( *((_QWORD *)a1 + 3) < 0x10uLL )
          v18 = (__int64 *)a1;
        else
          v18 = *(__int64 **)a1;
        if ( Size )
          memcpy_0((char *)v18 + a2, a4, Size);
        v19 = *((_QWORD *)a1 + 3) < 0x10uLL;
        *((_QWORD *)a1 + 2) = v15;
        if ( v19 )
          v20 = (__int64 *)a1;
        else
          v20 = *(__int64 **)a1;
        *((_BYTE *)v20 + v15) = 0;
      }
    }
    return a1;
  }
}
