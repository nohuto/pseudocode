/*
 * XREFs of ?ResetUsageMetrics@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800FA618
 * Callers:
 *     UtcApi_ResetUsageMetrics @ 0x18015FE30 (UtcApi_ResetUsageMetrics.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027F28 (-ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::ResetUsageMetrics(
        Microsoft::Diagnostics::CUtcApiManager *this)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r8
  const GUID *v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
    TlgWrite(v1, &unk_1801CC756, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C568, 0LL, 0LL) )
    Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState(xmmword_18024C568);
  return 0LL;
}
