/*
 * XREFs of _dynamic_initializer_for__bond::TypeDef::Schema::s_id_metadata__ @ 0x1800029C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180006360 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180006390 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??$MetadataInit@W4BondDataType@1_bond_enumerators@bond@@@reflection@bond@@YA?AUMetadata@1@AEBW4BondDataType@3_bond_enumerators@1@PEBDW4Modifier@541@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180015240 (--$MetadataInit@W4BondDataType@1_bond_enumerators@bond@@@reflection@bond@@YA-AUMetadata@1@AEBW4B.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__bond::TypeDef::Schema::s_id_metadata__()
{
  __int64 v0; // rax
  int v1; // ecx
  int v2; // r8d
  int v3; // r9d
  _BYTE v5[32]; // [rsp+38h] [rbp-20h] BYREF
  int v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = 10;
  v0 = std::map<std::string,std::string>::map<std::string,std::string>(v5);
  bond::reflection::MetadataInit<enum bond::_bond_enumerators::BondDataType::BondDataType>(
    v1,
    (unsigned int)&v6,
    v2,
    v3,
    v0);
  std::map<std::string,std::string>::~map<std::string,std::string>(v5);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__bond::TypeDef::Schema::s_id_metadata__);
}
