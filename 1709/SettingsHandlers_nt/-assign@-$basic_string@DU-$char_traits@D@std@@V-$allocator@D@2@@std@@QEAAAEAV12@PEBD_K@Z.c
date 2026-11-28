/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x180009D90
 * Callers:
 *     ??$?R$$BY04DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@assign_detail@boost@@QEAAAEAV012@AEAY04$$CBDAEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@Z @ 0x180006810 (--$-R$$BY04DW4LunarCalendarLanguageType@0_bond_enumerators@Data@Windows@@@-$generic_list@U-$pair.c)
 *     ??$MetadataInit@H@reflection@bond@@YA?AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180006A80 (--$MetadataInit@H@reflection@bond@@YA-AUMetadata@1@AEBHPEBDW4Modifier@3_bond_enumerators@1@AEBV-.c)
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180006B90 (-GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180006EA0 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180008EA0 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000A510 (-GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000B870 (-GetMetadata@Schema@RadialControllerTool@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000BA10 (-GetMetadata@Schema@RadialControllerActions@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000BBB0 (-GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ?GetMetadata@Schema@LunarCalendar@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18000BE70 (-GetMetadata@Schema@LunarCalendar@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 *     ??$MetadataInit@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@reflection@bond@@YA?AUMetadata@1@AEBW4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@PEBDW4Modifier@741@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18000C504 (--$MetadataInit@W4LunarCalendarLanguageType@1_bond_enumerators@Data@Windows@@@reflection@bond@@Y.c)
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x180009B90 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180009C50 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800153C4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 */

const void **__fastcall std::string::assign(const void **Src, char *a2, size_t Size)
{
  const void **v5; // rdi
  unsigned __int64 v6; // rdx
  char *v7; // rax
  size_t v8; // rax
  void *v9; // rcx
  bool v10; // cf
  _BYTE *v11; // rax
  _BYTE *v13; // rax
  _BYTE *v14; // rax

  v5 = Src;
  if ( !a2 )
    goto LABEL_5;
  v6 = (unsigned __int64)Src[3];
  v7 = (char *)(v6 >= 0x10 ? *Src : Src);
  if ( a2 < v7 )
    goto LABEL_5;
  if ( v6 >= 0x10 )
    Src = (const void **)*Src;
  if ( (char *)Src + (unsigned __int64)v5[2] <= a2 )
  {
LABEL_5:
    if ( Size == -1LL )
      std::_Xlength_error("string too long");
    v8 = (size_t)v5[3];
    if ( v8 < Size )
    {
      std::string::_Copy(v5, Size, (size_t)v5[2]);
      if ( Size )
        goto LABEL_8;
    }
    else
    {
      if ( Size )
      {
LABEL_8:
        if ( (unsigned __int64)v5[3] >= 0x10 )
          v9 = (void *)*v5;
        else
          v9 = v5;
        if ( Size )
          memcpy_0(v9, a2, Size);
        v10 = (unsigned __int64)v5[3] < 0x10;
        v5[2] = (const void *)Size;
        if ( v10 )
          v11 = v5;
        else
          v11 = *v5;
        v11[Size] = 0;
        return v5;
      }
      v5[2] = 0LL;
      if ( v8 < 0x10 )
        v14 = v5;
      else
        v14 = *v5;
      *v14 = 0;
    }
    return v5;
  }
  if ( v6 < 0x10 )
    v13 = v5;
  else
    v13 = *v5;
  return (const void **)std::string::assign(v5, v5, a2 - v13, Size);
}
