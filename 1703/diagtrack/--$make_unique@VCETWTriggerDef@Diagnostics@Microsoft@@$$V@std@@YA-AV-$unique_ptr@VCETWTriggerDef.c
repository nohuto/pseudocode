/*
 * XREFs of ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18015E17C
 * Callers:
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x18015E280 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 * Callees:
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003744C (--0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CETWTriggerDef **__fastcall std::make_unique<Microsoft::Diagnostics::CETWTriggerDef,>(
        Microsoft::Diagnostics::CETWTriggerDef **a1)
{
  Microsoft::Diagnostics::CETWTriggerDef *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::CETWTriggerDef *)operator new(0x78uLL);
  *a1 = Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef(v3);
  return a1;
}
