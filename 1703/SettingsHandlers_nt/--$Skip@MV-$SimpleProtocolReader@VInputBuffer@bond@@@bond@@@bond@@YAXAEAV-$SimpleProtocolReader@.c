/*
 * XREFs of ??$Skip@MV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DAE44
 * Callers:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1800D6230 (--$BasicTypeField@V-$To@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$R_ea_1800D6230.c)
 *     ??1?$value@HAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1800E4118 (--1-$value@HAEAV-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1801F50FC (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFie_ea_1801F50FC.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1801F5760 (--$BasicTypeField@V-$To@URadialControllerActionsCache@Input@Data@Windows@@V-$Requir_ea_1801F5760.c)
 *     ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1801F5F34 (--$BasicTypeField@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldV_ea_1801F5F34.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1801F6264 (--$BasicTypeField@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Requ_ea_1801F6264.c)
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEBV?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x18020AB44 (--$Skip@URadialControllerTool@Input@Data@Windows@@@-$SimpleProtocolReader@VInputBuffer@bond@@@bo.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x18020ADF4 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerActions@Inp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::Skip<float,bond::SimpleProtocolReader<bond::InputBuffer>>(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  try
  {
    v1 = *(_DWORD *)(a1 + 32);
    result = (unsigned int)(*(_DWORD *)(a1 + 24) - v1);
    if ( (unsigned int)result >= 4 )
    {
      result = (unsigned int)(v1 + 4);
      *(_DWORD *)(a1 + 32) = result;
    }
  }
  catch ( ... )
  {
  }
  return result;
}
