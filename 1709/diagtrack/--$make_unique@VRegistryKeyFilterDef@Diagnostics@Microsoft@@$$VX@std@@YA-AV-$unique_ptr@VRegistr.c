/*
 * XREFs of ??$make_unique@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VRegistryKeyFilterDef@Diagnostics@Microsoft@@U?$default_delete@VRegistryKeyFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800F9908
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U?$default_delete@VIFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x1800F9BA8 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800FFABC (--0-$unordered_set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$basi.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::RegistryKeyFilterDef,,void>(_QWORD *a1)
{
  _QWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0xC0uLL);
  v3[3] = 0LL;
  v3[4] = 7LL;
  *((_WORD *)v3 + 4) = 0;
  *v3 = &Microsoft::Diagnostics::RegistryKeyFilterDef::`vftable';
  v3[5] = -2147483646LL;
  v3[8] = 0LL;
  v3[9] = 7LL;
  *((_WORD *)v3 + 24) = 0;
  v3[12] = 0LL;
  v3[13] = 7LL;
  *((_WORD *)v3 + 40) = 0;
  v3[14] = 0LL;
  std::unordered_set<std::wstring>::unordered_set<std::wstring>(v3 + 15);
  *((_BYTE *)v3 + 184) = 0;
  *a1 = v3;
  return a1;
}
