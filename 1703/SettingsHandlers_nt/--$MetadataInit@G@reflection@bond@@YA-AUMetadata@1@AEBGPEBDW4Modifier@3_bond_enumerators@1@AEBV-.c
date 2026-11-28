/*
 * XREFs of ??$MetadataInit@G@reflection@bond@@YA?AUMetadata@1@AEBGPEBDW4Modifier@3_bond_enumerators@1@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180005E98
 * Callers:
 *     _dynamic_initializer_for__bond::TypeDef::Schema::s_struct_def_metadata__ @ 0x180003200 (_dynamic_initializer_for__bond--TypeDef--Schema--s_struct_def_metadata__.c)
 * Callees:
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180009400 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

void *__fastcall bond::reflection::MetadataInit<unsigned short>(__int64 a1, unsigned __int16 *a2)
{
  void *result; // rax

  bond::reflection::MetadataInit(&bond::TypeDef::Schema::s_struct_def_metadata, "struct_def");
  result = &bond::TypeDef::Schema::s_struct_def_metadata;
  qword_18040D7E8 = *a2;
  return result;
}
