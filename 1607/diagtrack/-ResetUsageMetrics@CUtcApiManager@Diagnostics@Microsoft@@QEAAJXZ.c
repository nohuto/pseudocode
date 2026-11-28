/*
 * XREFs of ?ResetUsageMetrics@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800ADC90
 * Callers:
 *     UtcApi_ResetUsageMetrics @ 0x180103C40 (UtcApi_ResetUsageMetrics.c)
 * Callees:
 *     ?ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180023330 (-ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::ResetUsageMetrics(
        Microsoft::Diagnostics::CUtcApiManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10001) != 0 && (qword_1801CD868 & 0x10001) == qword_1801CD868 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D0E9, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF040 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState(*(&xmmword_1801CF040 + 1));
  return 0LL;
}
