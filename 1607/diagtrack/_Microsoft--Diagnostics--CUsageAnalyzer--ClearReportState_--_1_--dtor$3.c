/*
 * XREFs of _Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState_::_1_::dtor$3 @ 0x1800577CD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(a2 + 96);
}
