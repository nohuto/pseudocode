/*
 * XREFs of ??$Skip@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1802B9E1C
 * Callers:
 *     ??$NextField@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@URadialControllerActions@567@$0A@$1?s_defaultActions_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@URadialControllerActions@567@$0A@$1?s_defaultActions_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1802AEA2C (--$NextField@U-$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadia_ea_1802AEA2C.c)
 *     ??1?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C3530 (--1-$bonded@URadialControllerTool@Input@Data@Windows@@AEAV-$MafiaBinaryReader@VInputBuffer@bond@.c)
 *     ??1?$bonded@XAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C3944 (--1-$bonded@XAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     ?SkipMafiaType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@?$MafiaBinaryCommon@X@2@@Z @ 0x1802C9470 (-SkipMafiaType@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4MafiaDataType@-$MafiaBinaryC.c)
 */

void __fastcall bond::detail::Skip<bond::MafiaBinaryReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerActions,bond::MafiaBinaryReader<bond::InputBuffer> &>>(
        bond::MafiaBinaryReader<bond::InputBuffer> *reader,
        const bond::bonded<void,bond::MafiaBinaryReader<bond::InputBuffer> &> *a2,
        const std::nothrow_t *bonded)
{
  try
  {
    bond::MafiaBinaryReader<bond::InputBuffer>::SkipMafiaType(reader, MT_STRUCT);
  }
  catch ( ... )
  {
  }
}
