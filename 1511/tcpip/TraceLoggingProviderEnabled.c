/*
 * XREFs of TraceLoggingProviderEnabled @ 0x1C0001150
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C011BB78 (TcpTraceConnectionSummary.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C007C620 (_TlgKeywordOn.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOLEAN __stdcall TraceLoggingProviderEnabled(
        TraceLoggingHProvider hProvider,
        UCHAR eventLevel,
        ULONGLONG eventKeyword)
{
  BOOLEAN v3; // cl

  v3 = 0;
  if ( (unsigned int)dword_1C01B7B00 > 0x10 )
    return TlgKeywordOn(0LL, eventLevel) != 0;
  return v3;
}
