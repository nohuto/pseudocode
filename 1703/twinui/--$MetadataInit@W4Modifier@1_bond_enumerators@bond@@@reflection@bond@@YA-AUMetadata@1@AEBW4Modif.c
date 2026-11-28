/*
 * XREFs of ??$MetadataInit@W4Modifier@1_bond_enumerators@bond@@@reflection@bond@@YA?AUMetadata@1@AEBW4Modifier@3_bond_enumerators@1@PEBDW43341@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800CC4B4
 * Callers:
 *     _dynamic_initializer_for__bond::Metadata::Schema::s_modifier_metadata__ @ 0x1800078A0 (_dynamic_initializer_for__bond--Metadata--Schema--s_modifier_metadata__.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18002B310 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

bond::Metadata *__fastcall bond::reflection::MetadataInit<enum bond::_bond_enumerators::Modifier::Modifier>(
        bond::Metadata *result,
        const bond::_bond_enumerators::Modifier::Modifier *default_value,
        const char *attributes,
        bond::_bond_enumerators::Modifier::Modifier a4,
        const std::map<std::string,std::string> *name)
{
  bond::Metadata *v6; // rax

  bond::reflection::MetadataInit(
    (std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::string const ,std::string >> > *)&bond::Metadata::Schema::s_modifier_metadata,
    "modifier",
    Optional,
    name);
  v6 = &bond::Metadata::Schema::s_modifier_metadata;
  bond::Metadata::Schema::s_modifier_metadata.default_value.int_value = *(int *)default_value;
  return v6;
}
