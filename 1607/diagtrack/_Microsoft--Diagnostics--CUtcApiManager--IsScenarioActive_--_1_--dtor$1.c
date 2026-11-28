/*
 * XREFs of _Microsoft::Diagnostics::CUtcApiManager::IsScenarioActive_::_1_::dtor$1 @ 0x1800AD56D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUtcApiManager::IsScenarioActive_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(a2 + 72);
}
