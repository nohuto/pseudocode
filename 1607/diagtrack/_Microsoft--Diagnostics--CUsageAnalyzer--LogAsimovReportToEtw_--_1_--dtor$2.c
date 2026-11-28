/*
 * XREFs of _Microsoft::Diagnostics::CUsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor$2 @ 0x180090CE6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 232));
}
