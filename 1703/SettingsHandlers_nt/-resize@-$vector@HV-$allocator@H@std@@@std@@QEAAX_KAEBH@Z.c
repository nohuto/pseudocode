/*
 * XREFs of ?resize@?$vector@HV?$allocator@H@std@@@std@@QEAAX_KAEBH@Z @ 0x18021D608
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1801FB55C (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$JSONReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@I@Z @ 0x1801FB6FC (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$JSONReader@VInputBuffer@bond@@@.c)
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1801FB89C (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$MafiaBinaryReader@VInputBuffer@.c)
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@I@Z @ 0x1801FBA3C (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$SimpleProtocolReader@VInputBuff.c)
 *     ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ @ 0x180217CD4 (-GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPE.c)
 * Callees:
 *     ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x18021B330 (-_Insert_n@-$vector@HV-$allocator@H@std@@@std@@IEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simp.c)
 *     ?erase@?$vector@IV?$allocator@_N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@2@0@Z @ 0x18021D000 (-erase@-$vector@IV-$allocator@_N@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 */

unsigned __int64 __fastcall std::vector<int>::resize(__int64 a1, unsigned __int64 a2, int *a3)
{
  unsigned __int64 result; // rax
  char *v4; // [rsp+40h] [rbp+8h] BYREF

  result = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  if ( result > a2 )
    return (unsigned __int64)std::vector<unsigned int>::erase(
                               (_QWORD *)a1,
                               &v4,
                               (char *)(*(_QWORD *)a1 + 4 * a2),
                               *(char **)(a1 + 8));
  if ( result < a2 )
    return (unsigned __int64)std::vector<int>::_Insert_n(a1, &v4, *(_DWORD **)(a1 + 8), a2 - result, a3);
  return result;
}
