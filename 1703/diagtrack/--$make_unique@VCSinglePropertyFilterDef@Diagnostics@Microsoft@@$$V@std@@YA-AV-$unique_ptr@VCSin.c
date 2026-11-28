/*
 * XREFs of ??$make_unique@VCSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCSinglePropertyFilterDef@Diagnostics@Microsoft@@U?$default_delete@VCSinglePropertyFilterDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801354D8
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U?$default_delete@VIFilterDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180135610 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIFilterDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CSinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013F6C4 (--0CSinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CSinglePropertyFilterDef,>(_QWORD *a1)
{
  Microsoft::Diagnostics::CSinglePropertyFilterDef *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CSinglePropertyFilterDef *)operator new(0x100uLL);
  *a1 = Microsoft::Diagnostics::CSinglePropertyFilterDef::CSinglePropertyFilterDef(v3);
  return a1;
}
