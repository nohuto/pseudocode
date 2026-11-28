/*
 * XREFs of ??$Skip@EV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1802580A8
 * Callers:
 *     ??$BasicTypeField@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x180247178 (--$BasicTypeField@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$RequiredFieldVali.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x180247920 (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFie_ea_180247920.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1802480B4 (--$BasicTypeField@V-$To@URadialControllerActionsCache@Input@Data@Windows@@V-$Requir_ea_1802480B4.c)
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@I@Z @ 0x18024C7FC (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$SimpleProtocolReader@VInputBuff.c)
 *     ??1?$value@CAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x18026796C (--1-$value@CAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::Skip<unsigned char,bond::SimpleProtocolReader<bond::InputBuffer>>(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  try
  {
    v1 = *(_DWORD *)(a1 + 32);
    result = (unsigned int)(*(_DWORD *)(a1 + 24) - v1);
    if ( *(_DWORD *)(a1 + 24) != v1 )
    {
      result = (unsigned int)(v1 + 1);
      *(_DWORD *)(a1 + 32) = result;
    }
  }
  catch ( ... )
  {
  }
  return result;
}
