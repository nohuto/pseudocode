/*
 * XREFs of ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$bonded@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1802B9D2C
 * Callers:
 *     ??$NextField@U?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@URadialControllerActions@567@$0A@$1?s_defaultActions_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@3@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerSettings@Input@Data@Windows@@URadialControllerActions@567@$0A@$1?s_defaultActions_metadata@Schema@RadialControllerSettings@Input@Data@Windows@@0UMetadata@bond@@B@reflection@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1802AE960 (--$NextField@U-$FieldTemplate@$0BE@Uoptional_field_modifier@reflection@bond@@URadialControllerSe.c)
 *     ??1?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C34AC (--1-$bonded@URadialControllerActions@Input@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffer@.c)
 *     ??1?$bonded@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C3844 (--1-$bonded@XAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 * Callees:
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C91E4 (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 */

void __fastcall bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,bond::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &>>(
        bond::CompactBinaryReader<bond::InputBuffer> *reader,
        const bond::bonded<void,bond::CompactBinaryReader<bond::InputBuffer> &> *a2,
        const std::nothrow_t *bonded)
{
  try
  {
    bond::CompactBinaryReader<bond::InputBuffer>::Skip(reader, BT_STRUCT);
  }
  catch ( ... )
  {
  }
}
