/*
 * XREFs of TraceLoggingProviderEnabled @ 0x1C012275C
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C0120168 (TcpTraceConnectionSummary.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C008707C (_TlgKeywordOn.c)
 */

BOOLEAN __stdcall TraceLoggingProviderEnabled(
        TraceLoggingHProvider hProvider,
        UCHAR eventLevel,
        ULONGLONG eventKeyword)
{
  BOOLEAN v3; // r8

  v3 = 0;
  if ( ::hProvider > 0x10u )
    return TlgKeywordOn((TraceLoggingHProvider)&::hProvider, 0x200000000000uLL) != 0;
  return v3;
}
