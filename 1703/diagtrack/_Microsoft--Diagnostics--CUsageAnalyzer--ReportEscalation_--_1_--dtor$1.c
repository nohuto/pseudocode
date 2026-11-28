/*
 * XREFs of _Microsoft::Diagnostics::CUsageAnalyzer::ReportEscalation_::_1_::dtor$1 @ 0x1800E1035
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportEscalation_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 152));
}
