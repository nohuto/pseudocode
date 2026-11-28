/*
 * XREFs of ?LogScenarioReportStop@CUsageAnalyzer@Diagnostics@Microsoft@@CAXXZ @ 0x1800DFFF8
 * Callers:
 *     ?LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800E0060 (-LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportStop(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000uLL) )
      TlgWrite(v0, &unk_1801C8975, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
