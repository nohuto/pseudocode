/*
 * XREFs of _Microsoft::Diagnostics::CUsageAnalyzer::ReportIncomingTrigger_::_1_::dtor$5 @ 0x1800576C6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportIncomingTrigger_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(a2 + 128);
}
