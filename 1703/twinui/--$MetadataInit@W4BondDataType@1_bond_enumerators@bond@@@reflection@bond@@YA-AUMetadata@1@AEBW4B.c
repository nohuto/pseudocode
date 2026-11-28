/*
 * XREFs of ??$MetadataInit@W4BondDataType@1_bond_enumerators@bond@@@reflection@bond@@YA?AUMetadata@1@AEBW4BondDataType@3_bond_enumerators@1@PEBDW4Modifier@541@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800CC46C
 * Callers:
 *     _dynamic_initializer_for__bond::TypeDef::Schema::s_id_metadata__ @ 0x180007660 (_dynamic_initializer_for__bond--TypeDef--Schema--s_id_metadata__.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18002B310 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

bond::Metadata *__fastcall bond::reflection::MetadataInit<enum bond::_bond_enumerators::BondDataType::BondDataType>(
        bond::Metadata *result,
        const bond::_bond_enumerators::BondDataType::BondDataType *default_value,
        const char *attributes,
        bond::_bond_enumerators::Modifier::Modifier a4,
        const std::map<std::string,std::string> *name)
{
  bond::Metadata *v6; // rax

  bond::reflection::MetadataInit(
    (std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const ,std::string >> > *)&bond::TypeDef::Schema::s_id_metadata,
    "id",
    Optional,
    name);
  v6 = &bond::TypeDef::Schema::s_id_metadata;
  bond::TypeDef::Schema::s_id_metadata.default_value.int_value = *(int *)default_value;
  return v6;
}
