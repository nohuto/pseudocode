/*
 * XREFs of ??$make_unique@VCDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCDualPropertyFilterDef@Diagnostics@Microsoft@@U?$default_delete@VCDualPropertyFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801352F0
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U?$default_delete@VIFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180135610 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CDualPropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801365CC (--0CDualPropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CDualPropertyFilterDef,>(_QWORD *a1)
{
  Microsoft::Diagnostics::CDualPropertyFilterDef *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CDualPropertyFilterDef *)operator new(0x158uLL);
  *a1 = Microsoft::Diagnostics::CDualPropertyFilterDef::CDualPropertyFilterDef(v3);
  return a1;
}
