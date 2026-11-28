/*
 * XREFs of ?Clone@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1801294F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012919C (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ITriggerDef **__fastcall Microsoft::Diagnostics::SyntheticTriggerDef::Clone(
        struct Microsoft::Diagnostics::ITriggerDef *a1,
        Microsoft::Diagnostics::ITriggerDef **a2)
{
  Microsoft::Diagnostics::ITriggerDef *v5; // [rsp+48h] [rbp+10h]

  v5 = (Microsoft::Diagnostics::ITriggerDef *)operator new(0x30uLL);
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(v5, a1);
  *(_QWORD *)v5 = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *((_BYTE *)v5 + 40) = *((_BYTE *)a1 + 40);
  *a2 = v5;
  return a2;
}
