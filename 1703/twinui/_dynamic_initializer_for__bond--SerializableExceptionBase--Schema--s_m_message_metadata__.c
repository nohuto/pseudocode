/*
 * XREFs of _dynamic_initializer_for__bond::SerializableExceptionBase::Schema::s_m_message_metadata__ @ 0x180007780
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18002A9B4 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??1?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18002A9D8 (--1-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18002B310 (-MetadataInit@reflection@bond@@YA-AUMetadata@2@PEBDW4Modifier@4_bond_enumerators@2@AEBV-$map@V-$.c)
 */

// Hidden C++ exception states: #wind=1
int dynamic_initializer_for__bond::SerializableExceptionBase::Schema::s_m_message_metadata__()
{
  const std::map<std::string,std::string> *v0; // rax
  std::map<std::string,std::string> v2; // [rsp+28h] [rbp-20h] BYREF

  std::map<std::string,std::string>::map<std::string,std::string>(&v2);
  bond::reflection::MetadataInit(
    &bond::SerializableExceptionBase::Schema::s_m_message_metadata,
    "m_message",
    Optional,
    v0);
  std::map<std::string,std::string>::~map<std::string,std::string>(&v2);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__bond::SerializableExceptionBase::Schema::s_m_message_metadata__);
}
