/*
 * XREFs of TcpContinueProbeTcbSend @ 0x1C0119A08
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C01199C0 (TcpComputeProbeRtoTcbSend.c)
 *     WPP_SF_qDd @ 0x1C011B6C0 (WPP_SF_qDd.c)
 */

__int16 __fastcall TcpContinueProbeTcbSend(__int64 a1)
{
  char v2; // al
  unsigned __int8 v3; // r8
  unsigned int v4; // eax
  unsigned int LockArray_high; // ebx
  unsigned int v6; // edi
  unsigned __int64 MicrosecondCount; // rax

  v2 = *(_BYTE *)(a1 + 561);
  v3 = v2 + 1;
  if ( v2 == -1 )
    v3 = *(_BYTE *)(a1 + 561);
  *(_BYTE *)(a1 + 561) = v3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      21LL,
      &WPP_c854ed953d403cb9a83a685edabf52f4_Traceguids,
      a1,
      v3,
      *(_DWORD *)(a1 + 124));
  }
  *(_BYTE *)(a1 + 560) = 0;
  v4 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = v4;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  return TcpStartTimerTcbAndTraceInternal(a1, 0LL, v6, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
