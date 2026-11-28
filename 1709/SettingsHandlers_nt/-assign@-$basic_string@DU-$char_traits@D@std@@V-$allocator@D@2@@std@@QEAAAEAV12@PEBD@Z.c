/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x180009F10
 * Callers:
 *     ??$?R$$BY0BC@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BC@$$CBDAEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x180006898 (--$-R$$BY0BC@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@-$generic_list@U-$pa.c)
 *     ??$?R$$BY0BD@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BD@$$CBDAEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x180006918 (--$-R$$BY0BD@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@-$generic_list@U-$pa.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x1800C9020 (--0Exception@bond@@IEAA@PEBD@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180009C50 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180009D30 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 */

_QWORD *__fastcall std::string::assign(_QWORD *a1, _BYTE *a2)
{
  _QWORD *v3; // rdi
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  bool v8; // cf
  _QWORD *v9; // rax
  _QWORD *v11; // rax

  v3 = a1;
  if ( *a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a2[v4] );
  }
  else
  {
    v4 = 0LL;
  }
  v5 = a1[3];
  if ( v5 < 0x10 )
    v6 = a1;
  else
    v6 = (_QWORD *)*a1;
  if ( a2 < (_BYTE *)v6 )
    goto LABEL_29;
  if ( v5 >= 0x10 )
    a1 = (_QWORD *)*a1;
  if ( (char *)a1 + v3[2] > a2 )
  {
    if ( v5 < 0x10 )
      v11 = v3;
    else
      v11 = (_QWORD *)*v3;
    return std::string::assign(v3, v3, a2 - (_BYTE *)v11, v4);
  }
  else
  {
LABEL_29:
    if ( std::string::_Grow((const void **)v3, v4, 0) )
    {
      if ( v3[3] < 0x10uLL )
        v7 = v3;
      else
        v7 = (void *)*v3;
      if ( v4 )
        memcpy_0(v7, a2, v4);
      v8 = v3[3] < 0x10uLL;
      v3[2] = v4;
      if ( v8 )
        v9 = v3;
      else
        v9 = (_QWORD *)*v3;
      *((_BYTE *)v9 + v4) = 0;
    }
    return v3;
  }
}
