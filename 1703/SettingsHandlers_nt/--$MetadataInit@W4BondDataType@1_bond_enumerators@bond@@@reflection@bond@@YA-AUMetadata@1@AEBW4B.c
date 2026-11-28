/*
 * XREFs of ??$MetadataInit@W4BondDataType@1_bond_enumerators@bond@@@reflection@bond@@YA?AUMetadata@1@AEBW4BondDataType@3_bond_enumerators@1@PEBDW4Modifier@541@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180005E50
 * Callers:
 *     _dynamic_initializer_for__bond::TypeDef::Schema::s_id_metadata__ @ 0x180002D80 (_dynamic_initializer_for__bond--TypeDef--Schema--s_id_metadata__.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180009400 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

void *__fastcall bond::reflection::MetadataInit<enum bond::_bond_enumerators::BondDataType::BondDataType>(
        __int64 a1,
        int *a2)
{
  void *result; // rax

  bond::reflection::MetadataInit(&bond::TypeDef::Schema::s_id_metadata, "id");
  result = &bond::TypeDef::Schema::s_id_metadata;
  qword_18040D1F0 = *a2;
  return result;
}
