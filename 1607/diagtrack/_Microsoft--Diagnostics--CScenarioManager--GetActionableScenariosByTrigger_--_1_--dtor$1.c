/*
 * XREFs of _Microsoft::Diagnostics::CScenarioManager::GetActionableScenariosByTrigger_::_1_::dtor$1 @ 0x1800BA1B6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CScenarioManager::GetActionableScenariosByTrigger_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 64);
}
