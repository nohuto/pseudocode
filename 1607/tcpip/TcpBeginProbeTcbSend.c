/*
 * XREFs of TcpBeginProbeTcbSend @ 0x1C011B044
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C011B284 (TcpComputeProbeRtoTcbSend.c)
 */

__int16 __fastcall TcpBeginProbeTcbSend(__int64 a1)
{
  __int64 v1; // rsi
  char v2; // al
  unsigned int LockArray_high; // ebx
  char v4; // di
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  v1 = a1;
  if ( dword_1C01C9064 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (LODWORD(a1) = 4096, (*(_WORD *)(v1 + 586) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
      {
        v7 = (unsigned __int64)v1;
        Template_pqq(a1, &TCP_ZERO_WINDOW_PROBING_BEGIN, (const GUID *)&v7, v1, *(_DWORD *)(v1 + 124), 0);
      }
    }
  }
  *(_WORD *)(v1 + 120) |= 0x20u;
  *(_WORD *)(v1 + 536) = 0;
  v2 = TcpComputeProbeRtoTcbSend(v1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  return TcpStartTimerTcbAndTraceInternal(v1, 0LL, v4, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
