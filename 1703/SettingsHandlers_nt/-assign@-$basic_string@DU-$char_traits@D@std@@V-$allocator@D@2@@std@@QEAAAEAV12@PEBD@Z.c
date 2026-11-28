/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x18000A5A0
 * Callers:
 *     ??$?R$$BY0BB@DW4ProtocolType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BB@$$CBDAEBW4ProtocolType@3_bond_enumerators@bond@@@Z @ 0x18000C730 (--$-R$$BY0BB@DW4ProtocolType@0_bond_enumerators@bond@@@-$generic_list@U-$pair@V-$basic_string@DU.c)
 *     ??$?R$$BY0BF@DW4ProtocolType@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ProtocolType@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BF@$$CBDAEBW4ProtocolType@3_bond_enumerators@bond@@@Z @ 0x18000C838 (--$-R$$BY0BF@DW4ProtocolType@0_bond_enumerators@bond@@@-$generic_list@U-$pair@V-$basic_string@DU.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000CBC0 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000CE70 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ??$?R$$BY0BC@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BC@$$CBDAEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x18000EF18 (--$-R$$BY0BC@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@-$generic_list@U-$pa.c)
 *     ??$?R$$BY0BD@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BD@$$CBDAEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x18000F040 (--$-R$$BY0BD@DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@-$generic_list@U-$pa.c)
 *     ??$?R$$BY0BB@DW4Modifier@0_bond_enumerators@bond@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4Modifier@3_bond_enumerators@bond@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY0BB@$$CBDAEBW4Modifier@3_bond_enumerators@bond@@@Z @ 0x18000F2A4 (--$-R$$BY0BB@DW4Modifier@0_bond_enumerators@bond@@@-$generic_list@U-$pair@V-$basic_string@DU-$ch.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x1800E26D8 (--0Exception@bond@@IEAA@PEBD@Z.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18000A380 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x18000A460 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 */

const void **__fastcall std::string::assign(_QWORD *a1, _BYTE *Src)
{
  _QWORD *v3; // rsi
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rax
  void *v7; // rcx
  bool v8; // cf
  _BYTE *v9; // rax
  _BYTE *v11; // rax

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
  v5 = a1[3];
  if ( v5 >= 0x10 )
    v6 = (_QWORD *)*a1;
  else
    v6 = a1;
  if ( Src < (_BYTE *)v6 )
    goto LABEL_29;
  if ( v5 >= 0x10 )
    a1 = (_QWORD *)*a1;
  if ( (char *)a1 + v3[2] > Src )
  {
    if ( v5 < 0x10 )
      v11 = v3;
    else
      v11 = (_BYTE *)*v3;
    return std::string::assign((const void **)v3, (const void **)v3, Src - v11, v4);
  }
  else
  {
LABEL_29:
    if ( (unsigned __int8)std::string::_Grow((const void **)v3, v4, 0) )
    {
      if ( v3[3] < 0x10uLL )
        v7 = v3;
      else
        v7 = (void *)*v3;
      if ( v4 )
        memcpy_0(v7, Src, v4);
      v8 = v3[3] < 0x10uLL;
      v3[2] = v4;
      if ( v8 )
        v9 = v3;
      else
        v9 = (_BYTE *)*v3;
      v9[v4] = 0;
    }
    return (const void **)v3;
  }
}
