/*
 * XREFs of ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DB428
 * Callers:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@V?$JSONReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1800D5E30 (--$BasicTypeField@V-$To@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$R_ea_1800D5E30.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@V?$JSONReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1801F48A8 (--$BasicTypeField@V-$To@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@V?$JSONReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1801F4CD4 (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFie_ea_1801F4CD4.c)
 *     ??$BasicTypeField@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@V?$JSONReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1801F5470 (--$BasicTypeField@V-$To@URadialControllerActionsCache@Input@Data@Windows@@V-$Requir_ea_1801F5470.c)
 *     ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@V?$JSONReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1801F5B00 (--$BasicTypeField@V-$To@URadialControllerTool@Input@Data@Windows@@V-$RequiredFieldV_ea_1801F5B00.c)
 * Callees:
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9E44 (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

__int64 __fastcall bond::Skip<std::string,bond::JSONReader<bond::InputBuffer>>(__int64 a1)
{
  __int64 result; // rax

  try
  {
    result = bond::JSONReader<bond::InputBuffer>::SkipType(a1, 9LL);
  }
  catch ( ... )
  {
  }
  return result;
}
