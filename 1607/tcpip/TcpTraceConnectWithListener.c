/*
 * XREFs of TcpTraceConnectWithListener @ 0x1C01219D0
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C0071258 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C009F36C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00C0E40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C012341C (_TlgCreateSz.c)
 */

void TcpTraceConnectWithListener()
{
  const struct _TlgProvider_t *ProcessImageFileName; // rcx
  const CHAR *v1; // rcx
  TraceLoggingHProvider v2; // rcx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( !dword_1C01D36E8 && !_InterlockedCompareExchange(&dword_1C01D36E8, 1, 0) )
  {
    ProcessImageFileName = (const struct _TlgProvider_t *)PsGetProcessImageFileName();
    if ( (unsigned int)dword_1C01C8AC0 > 5 )
    {
      if ( TlgKeywordOn(ProcessImageFileName, 0x200000000000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v6, v1);
        TlgWrite(v2, &unk_1C01A2E42, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
