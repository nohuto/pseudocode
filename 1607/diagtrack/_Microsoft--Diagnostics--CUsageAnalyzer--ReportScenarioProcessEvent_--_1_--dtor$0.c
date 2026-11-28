/*
 * XREFs of _Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioProcessEvent_::_1_::dtor$0 @ 0x1800921B6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportScenarioProcessEvent_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 96));
}
