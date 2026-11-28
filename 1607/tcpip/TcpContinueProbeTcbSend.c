/*
 * XREFs of TcpContinueProbeTcbSend @ 0x1C011B2CC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C011B284 (TcpComputeProbeRtoTcbSend.c)
 *     WPP_SF_qDD @ 0x1C017A4D8 (WPP_SF_qDD_ea_1C017A4D8.c)
 */

__int16 __fastcall TcpContinueProbeTcbSend(__int64 a1)
{
  char v1; // al
  bool v3; // zf
  char v4; // al
  char v5; // al
  unsigned int LockArray_high; // ebx
  char v7; // di
  unsigned __int64 MicrosecondCount; // rax

  v1 = *(_BYTE *)(a1 + 537);
  v3 = v1 == -1;
  v4 = v1 + 1;
  *(_BYTE *)(a1 + 537) = v4;
  if ( v3 )
    *(_BYTE *)(a1 + 537) = v4 - 1;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      21LL,
      &WPP_eb771888b8783b968364e6a968f83b69_Traceguids,
      a1,
      *(unsigned __int8 *)(a1 + 537),
      *(_DWORD *)(a1 + 124));
  }
  *(_BYTE *)(a1 + 536) = 0;
  v5 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = v5;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  return TcpStartTimerTcbAndTraceInternal(a1, 0LL, v7, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
