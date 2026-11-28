/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x1800852F4
 * Callers:
 *     ??$?R$$BY0BJ@D$$BY0P@D@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BJ@$$CBDAEAY0P@$$CBD@Z @ 0x180083640 (--$-R$$BY0BJ@D$$BY0P@D@-$generic_list@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocato.c)
 *     ??$?R$$BY07DW4BondDataType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4BondDataType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY07$$CBDAEBW4BondDataType@3_bond_enumerators@bond@@@Z @ 0x180168A6C (--$-R$$BY07DW4BondDataType@0_bond_enumerators@bond@@@-$generic_list@U-$pair@V-$basic_string@DU-$.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x1803BFD9C (--0Exception@bond@@IEAA@PEBD@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180085080 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180085170 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Inside@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_NPEBD@Z @ 0x1800851DC (-_Inside@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_NPEBD@Z.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 */

_QWORD *__fastcall std::string::assign(_QWORD *a1, _BYTE *Src)
{
  _QWORD *v3; // rbx
  unsigned __int64 v4; // rdi
  void *v5; // rcx
  bool v6; // cf
  _QWORD *v7; // rax
  _QWORD *v9; // rax

  v3 = a1;
  if ( *Src )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Src[v4] );
  }
  else
  {
    v4 = 0LL;
  }
  if ( std::string::_Inside(a1, (unsigned __int64)Src) )
  {
    if ( v3[3] < 0x10uLL )
      v9 = v3;
    else
      v9 = (_QWORD *)*v3;
    return std::string::assign(v3, v3, Src - (_BYTE *)v9, v4);
  }
  else if ( (unsigned __int8)std::string::_Grow((__int64)v3, v4, 0) )
  {
    if ( v3[3] >= 0x10uLL )
      v5 = (void *)*v3;
    else
      v5 = v3;
    if ( v4 )
      memcpy_0(v5, Src, v4);
    v6 = v3[3] < 0x10uLL;
    v3[2] = v4;
    if ( v6 )
      v7 = v3;
    else
      v7 = (_QWORD *)*v3;
    *((_BYTE *)v7 + v4) = 0;
  }
  return v3;
}
