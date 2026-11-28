/*
 * XREFs of ?LogAsimovReportStop@CUsageAnalyzer@Diagnostics@Microsoft@@CAXXZ @ 0x1800909B8
 * Callers:
 *     ?LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180090A14 (-LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogAsimovReportStop(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016AE4C, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
