/*
 * XREFs of TcpTraceConnectWithListener @ 0x1C0127580
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C0071158 (TcpCreateAndConnectTcb.c)
 * Callees:
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1C00A2558 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

void __fastcall TcpTraceConnectWithListener(__int64 a1)
{
  const CHAR *ProcessImageFileName; // rax
  LPCGUID v2; // r8
  LPCGUID v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( !dword_1C01FAAC4 && !_InterlockedCompareExchange(&dword_1C01FAAC4, 1, 0) )
  {
    ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(a1);
    if ( hProvider > 5u
      && (qword_1C01EFB60 & 0x200000000000LL) != 0
      && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v5, ProcessImageFileName);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C2BF3, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
