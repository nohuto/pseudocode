/*
 * XREFs of _Microsoft::Diagnostics::CScenarioCacheLRU::SetScenarioStateMap_::_1_::dtor$1 @ 0x180122E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::SetScenarioStateMap_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(a2 + 56);
}
