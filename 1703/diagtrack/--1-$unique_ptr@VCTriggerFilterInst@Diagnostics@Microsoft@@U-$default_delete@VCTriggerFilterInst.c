/*
 * XREFs of ??1?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800F6264
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_1_::dtor$0 @ 0x1801124A8 (_Microsoft--Diagnostics--CScenarioStateModelInst--BuildObjectsNeededForTransitionsFromNewActiveS.c)
 * Callees:
 *     ??_GCTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800F69C0 (--_GCTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>::~unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>(
        Microsoft::Diagnostics::CTriggerFilterInst **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::CTriggerFilterInst *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::CTriggerFilterInst::`scalar deleting destructor'(v2, a2);
  return result;
}
