/*
 * XREFs of _dynamic_initializer_for__bond::TypeDef::Schema::s_id_metadata__ @ 0x180007660
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18002A9B4 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18002A9D8 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??$MetadataInit@W4BondDataType@1_bond_enumerators@bond@@@reflection@bond@@YA?AUMetadata@1@AEBW4BondDataType@3_bond_enumerators@1@PEBDW4Modifier@541@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800CC46C (--$MetadataInit@W4BondDataType@1_bond_enumerators@bond@@@reflection@bond@@YA-AUMetadata@1@AEBW4B.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__bond::TypeDef::Schema::s_id_metadata__()
{
  const std::map<std::string,std::string> *name; // rax
  bond::Metadata *v1; // rcx
  const char *v2; // r8
  bond::_bond_enumerators::Modifier::Modifier v3; // r9d
  std::map<std::string,std::string> v5; // [rsp+38h] [rbp-20h] BYREF
  bond::_bond_enumerators::BondDataType::BondDataType default_value; // [rsp+60h] [rbp+8h] BYREF

  default_value = BT_STRUCT;
  std::map<std::string,std::string>::map<std::string,std::string>(&v5);
  bond::reflection::MetadataInit<enum bond::_bond_enumerators::BondDataType::BondDataType>(
    v1,
    &default_value,
    v2,
    v3,
    name);
  std::map<std::string,std::string>::~map<std::string,std::string>(&v5);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__bond::TypeDef::Schema::s_id_metadata__);
}
