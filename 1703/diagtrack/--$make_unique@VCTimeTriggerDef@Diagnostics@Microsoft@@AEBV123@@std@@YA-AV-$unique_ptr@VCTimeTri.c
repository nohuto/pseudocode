/*
 * XREFs of ??$make_unique@VCTimeTriggerDef@Diagnostics@Microsoft@@AEBV123@@std@@YA?AV?$unique_ptr@VCTimeTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCTimeTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBVCTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18015D928
 * Callers:
 *     ?Clone@CTimeTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18015DB60 (-Clone@CTimeTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$unique_ptr@VITriggerDef@Diagnostics@Micro.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     ??0CTimeTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18015D994 (--0CTimeTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CTimeTriggerDef,Microsoft::Diagnostics::CTimeTriggerDef const &>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::CTimeTriggerDef *a2)
{
  Microsoft::Diagnostics::CTimeTriggerDef *v5; // [rsp+40h] [rbp+8h]

  v5 = (Microsoft::Diagnostics::CTimeTriggerDef *)operator new(0x58uLL);
  *a1 = Microsoft::Diagnostics::CTimeTriggerDef::CTimeTriggerDef(v5, a2);
  return a1;
}
