/*
 * XREFs of TcpBeginProbeTcbSend @ 0x1C0119690
 * Callers:
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0 (TcpStartTimerTcbAndTraceInternal.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C01199C0 (TcpComputeProbeRtoTcbSend.c)
 */

__int16 __fastcall TcpBeginProbeTcbSend(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // eax
  unsigned int LockArray_high; // ebx
  unsigned int v4; // edi
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  v1 = a1;
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (LODWORD(a1) = 512, (*(_WORD *)(v1 + 610) & 0x200) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
      {
        v7 = (unsigned __int64)v1;
        Template_pqq(a1, &TCP_ZERO_WINDOW_PROBING_BEGIN, (const GUID *)&v7, v1, *(_DWORD *)(v1 + 124), 0);
      }
    }
  }
  *(_WORD *)(v1 + 120) |= 0x20u;
  *(_WORD *)(v1 + 560) = 0;
  v2 = TcpComputeProbeRtoTcbSend(v1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  return TcpStartTimerTcbAndTraceInternal(v1, 0LL, v4, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
