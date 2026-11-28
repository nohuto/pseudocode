/*
 * XREFs of _dynamic_initializer_for__bond::TypeDef::Schema::s_struct_def_metadata__ @ 0x180007AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18002A9B4 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18002A9D8 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??$MetadataInit@G@reflection@bond@@YA?AUMetadata@1@AEBGPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800CC424 (--$MetadataInit@G@reflection@bond@@YA-AUMetadata@1@AEBGPEBDW4Modifier@3_bond_enumerators@1@AEBV-.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__bond::TypeDef::Schema::s_struct_def_metadata__()
{
  const std::map<std::string,std::string> *name; // rax
  bond::Metadata *v1; // rcx
  const char *v2; // r8
  bond::_bond_enumerators::Modifier::Modifier v3; // r9d
  std::map<std::string,std::string> v5; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int16 default_value; // [rsp+60h] [rbp+8h] BYREF

  default_value = 0;
  std::map<std::string,std::string>::map<std::string,std::string>(&v5);
  bond::reflection::MetadataInit<unsigned short>(v1, &default_value, v2, v3, name);
  std::map<std::string,std::string>::~map<std::string,std::string>(&v5);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__bond::TypeDef::Schema::s_struct_def_metadata__);
}
