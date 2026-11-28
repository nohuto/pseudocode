/*
 * XREFs of TcpContinueProbeTcbSend @ 0x1C00B78C4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C00B7970 (TcpComputeProbeRtoTcbSend.c)
 *     WPP_SF_qDd @ 0x1C016D6A0 (WPP_SF_qDd_ea_1C016D6A0.c)
 */

__int16 __fastcall TcpContinueProbeTcbSend(__int64 a1)
{
  char v1; // al
  bool v3; // zf
  char v4; // al
  int v5; // eax
  unsigned int LockArray_high; // ebx
  int v7; // edi
  unsigned __int64 MicrosecondCount; // rax

  v1 = *(_BYTE *)(a1 + 529);
  v3 = v1 == -1;
  v4 = v1 + 1;
  *(_BYTE *)(a1 + 529) = v4;
  if ( v3 )
    *(_BYTE *)(a1 + 529) = v4 - 1;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      25LL,
      &WPP_bccf33d8074e3ac5b6d333320b62a0a2_Traceguids,
      a1,
      *(unsigned __int8 *)(a1 + 529),
      *(_DWORD *)(a1 + 124));
  }
  *(_BYTE *)(a1 + 528) = 0;
  v5 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = v5;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  return TcpStartTimerTcbAndTraceInternal(a1, 0, v7, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
