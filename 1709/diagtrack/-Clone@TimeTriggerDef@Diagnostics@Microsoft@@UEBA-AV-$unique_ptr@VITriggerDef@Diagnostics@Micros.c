/*
 * XREFs of ?Clone@TimeTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180134380
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801341C4 (--0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::TimeTriggerDef **__fastcall Microsoft::Diagnostics::TimeTriggerDef::Clone(
        struct Microsoft::Diagnostics::TimeTriggerDef *a1,
        Microsoft::Diagnostics::TimeTriggerDef **a2)
{
  Microsoft::Diagnostics::TimeTriggerDef *v5; // [rsp+48h] [rbp+10h]

  v5 = (Microsoft::Diagnostics::TimeTriggerDef *)operator new(0x58uLL);
  *a2 = Microsoft::Diagnostics::TimeTriggerDef::TimeTriggerDef(v5, a1);
  return a2;
}
