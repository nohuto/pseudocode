/*
 * XREFs of _Microsoft::Diagnostics::CUsageAnalyzer::ReportIncomingTrigger_::_1_::dtor$7 @ 0x18008D320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportIncomingTrigger_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(a2 + 136);
}
