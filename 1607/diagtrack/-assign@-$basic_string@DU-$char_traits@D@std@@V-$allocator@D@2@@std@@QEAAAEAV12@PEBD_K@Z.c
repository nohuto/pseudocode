/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180021E5C
 * Callers:
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x1800217F8 (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002208C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD_K@Z @ 0x18007B6F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD_K@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180021B24 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_NPEBD@Z @ 0x180021B88 (-_Inside@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_NPEBD@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180021D98 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?copy@?$char_traits@D@std@@SAPEADPEADPEBD_K@Z @ 0x18004CE38 (-copy@-$char_traits@D@std@@SAPEADPEADPEBD_K@Z.c)
 */

const void **__fastcall std::string::assign(const void **a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _BYTE *v6; // rcx
  _BYTE *v7; // rax
  _BYTE *v9; // rax

  if ( std::string::_Inside(a1, a2) )
  {
    if ( (unsigned __int64)a1[3] < 0x10 )
      v9 = a1;
    else
      v9 = *a1;
    return std::string::assign(a1, a1, a2 - (_QWORD)v9, a3);
  }
  else
  {
    if ( std::string::_Grow(a1, a3, 0) )
    {
      if ( (unsigned __int64)a1[3] >= 0x10 )
        v6 = *a1;
      else
        v6 = a1;
      std::char_traits<char>::copy(v6, a2, a3);
      a1[2] = (const void *)a3;
      if ( (unsigned __int64)a1[3] >= 0x10 )
        v7 = *a1;
      else
        v7 = a1;
      v7[a3] = 0;
    }
    return a1;
  }
}
