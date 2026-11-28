/*
 * XREFs of ??$Skip@_JV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180259424
 * Callers:
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x180247704 (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFie_ea_180247704.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x180247EC4 (--$BasicTypeField@V-$To@URadialControllerActionsCache@Input@Data@Windows@@V-$Requir_ea_180247EC4.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1802483B8 (--$BasicTypeField@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Requ_ea_1802483B8.c)
 *     ??1?$value@_JAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180267E8C (--1-$value@_JAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 * Callees:
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x18026E8A4 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 */

__int64 __fastcall bond::Skip<__int64,bond::MafiaBinaryReader<bond::InputBuffer>>(__int64 a1)
{
  __int64 result; // rax

  try
  {
    result = bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(a1, 17LL);
  }
  catch ( ... )
  {
  }
  return result;
}
