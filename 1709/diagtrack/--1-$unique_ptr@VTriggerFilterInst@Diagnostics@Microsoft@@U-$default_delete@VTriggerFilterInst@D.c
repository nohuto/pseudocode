/*
 * XREFs of ??1?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D1610
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_1_::dtor$0 @ 0x1800D1D5E (_Microsoft--Diagnostics--ScenarioStateModelInst--BuildObjectsNeededForTransitionsFr_ea_1800D1D5E.c)
 * Callees:
 *     ??_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800D170C (--_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>::~unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>(
        Microsoft::Diagnostics::TriggerFilterInst **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::TriggerFilterInst *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::TriggerFilterInst::`scalar deleting destructor'(v2, a2);
  return result;
}
