/*
 * XREFs of TcpTraceConnectWithListener @ 0x1C01200C4
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C004380C (TcpCreateAndConnectTcb.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C008707C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00B6ACC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C01227EC (_TlgCreateSz.c)
 */

void TcpTraceConnectWithListener()
{
  const CHAR *v0; // r8
  LPCGUID v1; // r8
  LPCGUID v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( !dword_1C01E87F4 && !_InterlockedCompareExchange(&dword_1C01E87F4, 1, 0) )
  {
    PsGetProcessImageFileName();
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v4, v0);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AED96, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
