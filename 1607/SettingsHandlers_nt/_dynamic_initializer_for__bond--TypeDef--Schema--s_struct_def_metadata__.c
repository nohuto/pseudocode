/*
 * XREFs of _dynamic_initializer_for__bond::TypeDef::Schema::s_struct_def_metadata__ @ 0x180002E40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180006360 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180006390 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??$MetadataInit@G@reflection@bond@@YA?AUMetadata@1@AEBGPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800151F0 (--$MetadataInit@G@reflection@bond@@YA-AUMetadata@1@AEBGPEBDW4Modifier@3_bond_enumerators@1@AEBV-.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__bond::TypeDef::Schema::s_struct_def_metadata__()
{
  __int64 v0; // rax
  int v1; // ecx
  int v2; // r8d
  int v3; // r9d
  _BYTE v5[32]; // [rsp+38h] [rbp-20h] BYREF
  __int16 v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0;
  v0 = std::map<std::string,std::string>::map<std::string,std::string>(v5);
  bond::reflection::MetadataInit<unsigned short>(v1, (unsigned int)&v6, v2, v3, v0);
  std::map<std::string,std::string>::~map<std::string,std::string>(v5);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__bond::TypeDef::Schema::s_struct_def_metadata__);
}
