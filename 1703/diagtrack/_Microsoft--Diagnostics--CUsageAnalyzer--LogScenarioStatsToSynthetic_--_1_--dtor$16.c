/*
 * XREFs of _Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioStatsToSynthetic_::_1_::dtor$16 @ 0x1800E0D02
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioStatsToSynthetic_::_1_::dtor_16(
        __int64 a1,
        __int64 a2)
{
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 72));
}
