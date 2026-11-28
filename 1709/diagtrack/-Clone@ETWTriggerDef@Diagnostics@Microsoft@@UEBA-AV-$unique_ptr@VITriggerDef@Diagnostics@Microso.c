/*
 * XREFs of ?Clone@ETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1801320F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180131EB0 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ETWTriggerDef **__fastcall Microsoft::Diagnostics::ETWTriggerDef::Clone(
        struct Microsoft::Diagnostics::ETWTriggerDef *a1,
        Microsoft::Diagnostics::ETWTriggerDef **a2)
{
  Microsoft::Diagnostics::ETWTriggerDef *v5; // [rsp+48h] [rbp+10h]

  v5 = (Microsoft::Diagnostics::ETWTriggerDef *)operator new(0x78uLL);
  *a2 = Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(v5, a1);
  return a2;
}
