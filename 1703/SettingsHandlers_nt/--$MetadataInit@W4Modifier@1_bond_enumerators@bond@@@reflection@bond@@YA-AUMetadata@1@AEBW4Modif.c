/*
 * XREFs of ??$MetadataInit@W4Modifier@1_bond_enumerators@bond@@@reflection@bond@@YA?AUMetadata@1@AEBW4Modifier@3_bond_enumerators@1@PEBDW43341@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180005E08
 * Callers:
 *     _dynamic_initializer_for__bond::Metadata::Schema::s_modifier_metadata__ @ 0x180002FC0 (_dynamic_initializer_for__bond--Metadata--Schema--s_modifier_metadata__.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180009400 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

void *__fastcall bond::reflection::MetadataInit<enum bond::_bond_enumerators::Modifier::Modifier>(__int64 a1, int *a2)
{
  void *result; // rax

  bond::reflection::MetadataInit(&bond::Metadata::Schema::s_modifier_metadata, "modifier");
  result = &bond::Metadata::Schema::s_modifier_metadata;
  qword_18040D070 = *a2;
  return result;
}
