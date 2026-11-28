/*
 * XREFs of ??$make_unique@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@U?$default_delete@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800F9A3C
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U?$default_delete@VIFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x1800F9BA8 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800FFABC (--0-$unordered_set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$basi.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::TelemetryProtocolFilterDef,,void>(_QWORD *a1)
{
  _QWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0xB8uLL);
  v3[3] = 0LL;
  v3[4] = 7LL;
  *((_WORD *)v3 + 4) = 0;
  *v3 = &Microsoft::Diagnostics::TelemetryProtocolFilterDef::`vftable';
  v3[7] = 0LL;
  v3[8] = 7LL;
  *((_WORD *)v3 + 20) = 0;
  v3[11] = 0LL;
  v3[12] = 7LL;
  *((_WORD *)v3 + 36) = 0;
  *((_DWORD *)v3 + 26) = 0;
  std::unordered_set<std::wstring>::unordered_set<std::wstring>(v3 + 14);
  *((_DWORD *)v3 + 44) = 0;
  *a1 = v3;
  return a1;
}
