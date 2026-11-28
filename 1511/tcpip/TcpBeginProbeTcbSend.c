/*
 * XREFs of TcpBeginProbeTcbSend @ 0x1C00B7800
 * Callers:
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C00B7970 (TcpComputeProbeRtoTcbSend.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

__int16 __fastcall TcpBeginProbeTcbSend(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // eax
  unsigned int LockArray_high; // ebx
  int v4; // edi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v1 = a1;
  if ( dword_1C01B8064 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (LODWORD(a1) = 4096, (*(_WORD *)(v1 + 578) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
        Template_pqq(
          a1,
          (unsigned int)&TCP_ZERO_WINDOW_PROBING_BEGIN,
          (unsigned int)&v7,
          v1,
          *(_DWORD *)(v1 + 124),
          0,
          v1,
          0LL);
    }
  }
  *(_WORD *)(v1 + 120) |= 0x20u;
  *(_WORD *)(v1 + 528) = 0;
  v2 = TcpComputeProbeRtoTcbSend(v1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  return TcpStartTimerTcbAndTraceInternal(v1, 0, v4, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
