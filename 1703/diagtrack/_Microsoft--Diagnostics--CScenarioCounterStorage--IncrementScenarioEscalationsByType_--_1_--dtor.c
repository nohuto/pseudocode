/*
 * XREFs of _Microsoft::Diagnostics::CScenarioCounterStorage::IncrementScenarioEscalationsByType_::_1_::dtor$0 @ 0x18011D4FD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CScenarioCounterStorage::IncrementScenarioEscalationsByType_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 48);
}
