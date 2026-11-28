/*
 * XREFs of ?LogScenarioReportStop@CUsageAnalyzer@Diagnostics@Microsoft@@CAXXZ @ 0x180090F80
 * Callers:
 *     ?LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180091000 (-LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportStop(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x400000000LL) != 0
    && (qword_1801CD868 & 0x400000000LL) == qword_1801CD868 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016AC2A, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
