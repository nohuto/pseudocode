/*
 * XREFs of _Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState_::_1_::dtor$1 @ 0x1800577BA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(a2 + 264);
}
