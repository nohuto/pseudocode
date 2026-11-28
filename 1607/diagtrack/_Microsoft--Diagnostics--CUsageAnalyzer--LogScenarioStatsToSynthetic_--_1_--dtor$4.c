/*
 * XREFs of _Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioStatsToSynthetic_::_1_::dtor$4 @ 0x180091995
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioStatsToSynthetic_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 104));
}
