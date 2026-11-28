/*
 * XREFs of ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800FFABC
 * Callers:
 *     ??$make_unique@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VRegistryKeyFilterDef@Diagnostics@Microsoft@@U?$default_delete@VRegistryKeyFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800F9908 (--$make_unique@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VRegistr.c)
 *     ??$make_unique@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@U?$default_delete@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800F9A3C (--$make_unique@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VT.c)
 *     ??0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FFAE8 (--0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180103070 (--0SinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA@AEBV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@1@AEBV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1800FFA2C (--0-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$_Uha.c)
 */

__int64 __fastcall std::unordered_set<std::wstring>::unordered_set<std::wstring>(__int64 a1)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  v4 = HIDWORD(a1);
  v3 = 0;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>(
    a1,
    &v3);
  return a1;
}
