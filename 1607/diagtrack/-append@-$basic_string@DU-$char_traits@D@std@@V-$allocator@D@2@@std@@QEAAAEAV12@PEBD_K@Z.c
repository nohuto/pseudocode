/*
 * XREFs of ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180022124
 * Callers:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x1800220D0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180021B24 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_NPEBD@Z @ 0x180021B88 (-_Inside@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_NPEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180021FA0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 */

char *__fastcall std::string::append(char *a1, _BYTE *a2, size_t a3)
{
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 *v8; // rcx
  __int64 *v9; // rax
  __int64 *v11; // rax

  if ( std::string::_Inside(a1, (unsigned __int64)a2) )
  {
    if ( *((_QWORD *)a1 + 3) < 0x10uLL )
      v11 = (__int64 *)a1;
    else
      v11 = *(__int64 **)a1;
    return std::string::append(a1, a1, a2 - (_BYTE *)v11, a3);
  }
  else
  {
    v6 = *((_QWORD *)a1 + 2);
    if ( -1 - v6 <= a3 )
      std::_Xlength_error("string too long");
    if ( a3 )
    {
      v7 = v6 + a3;
      if ( std::string::_Grow((const void **)a1, v6 + a3, 0) )
      {
        if ( *((_QWORD *)a1 + 3) >= 0x10uLL )
          v8 = *(__int64 **)a1;
        else
          v8 = (__int64 *)a1;
        memcpy_0((char *)v8 + *((_QWORD *)a1 + 2), a2, a3);
        *((_QWORD *)a1 + 2) = v7;
        if ( *((_QWORD *)a1 + 3) >= 0x10uLL )
          v9 = *(__int64 **)a1;
        else
          v9 = (__int64 *)a1;
        *((_BYTE *)v9 + v7) = 0;
      }
    }
    return a1;
  }
}
