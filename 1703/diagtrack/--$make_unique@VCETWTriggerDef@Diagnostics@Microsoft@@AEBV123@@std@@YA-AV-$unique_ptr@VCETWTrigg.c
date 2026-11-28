/*
 * XREFs of ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBV123@@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBVCETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180156E60
 * Callers:
 *     ?Clone@CETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180156ED0 (-Clone@CETWTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$unique_ptr@VITriggerDef@Diagnostics@Micros.c)
 * Callees:
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18003726C (--0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CETWTriggerDef **__fastcall std::make_unique<Microsoft::Diagnostics::CETWTriggerDef,Microsoft::Diagnostics::CETWTriggerDef const &>(
        Microsoft::Diagnostics::CETWTriggerDef **a1,
        const struct Microsoft::Diagnostics::CETWTriggerDef *a2)
{
  Microsoft::Diagnostics::CETWTriggerDef *v5; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::CETWTriggerDef *)operator new(0x78uLL);
  *a1 = Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef(v5, a2);
  return a1;
}
