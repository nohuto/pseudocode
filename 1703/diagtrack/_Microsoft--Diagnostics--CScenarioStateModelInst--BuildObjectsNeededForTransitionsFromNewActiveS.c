/*
 * XREFs of _Microsoft::Diagnostics::CScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_1_::dtor$0 @ 0x1801124A8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall Microsoft::Diagnostics::CScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>::~unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>(
           (Microsoft::Diagnostics::CTriggerFilterInst **)(a2 + 176),
           a2);
}
