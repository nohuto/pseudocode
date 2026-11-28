/*
 * XREFs of TraceLoggingProviderEnabled @ 0x1C01233A4
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C0121A60 (TcpTraceConnectionSummary.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C009F36C (_TlgKeywordOn.c)
 */

BOOLEAN __stdcall TraceLoggingProviderEnabled(
        TraceLoggingHProvider hProvider,
        UCHAR eventLevel,
        ULONGLONG eventKeyword)
{
  BOOLEAN v3; // cl

  v3 = 0;
  if ( (unsigned int)dword_1C01C8AC0 > 0x10 )
    return TlgKeywordOn(0LL, 0x200000000000uLL) != 0;
  return v3;
}
