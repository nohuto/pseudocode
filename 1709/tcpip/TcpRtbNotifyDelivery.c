/*
 * XREFs of TcpRtbNotifyDelivery @ 0x1C0137FB0
 * Callers:
 *     TcpDeliverReceive @ 0x1C0058100 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00A8940 (TcpAdvanceTcbRcvWnd.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpBwManageTrackedData @ 0x1C005B360 (TcpBwManageTrackedData.c)
 *     WPP_SF_qd @ 0x1C0121DEC (WPP_SF_qd.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 */

__int64 __fastcall TcpRtbNotifyDelivery(__int64 a1, int a2)
{
  unsigned int MicrosecondCount; // ebx
  unsigned int *v5; // rbp
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-18h]

  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v7 = a2;
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_28784887b823307ff6a4a99d86a3a6cc_Traceguids,
      a1,
      v7);
  }
  v5 = *(unsigned int **)(*(_QWORD *)(a1 + 688) + 64LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 30LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, a1);
  }
  result = TcpBwManageTrackedData(a1, v5, MicrosecondCount);
  if ( (*(_WORD *)(a1 + 584) & 0x200) != 0 )
  {
    result = *(_QWORD *)(a1 + 688);
    *(_DWORD *)(*(_QWORD *)(result + 72) + 4LL) += a2;
  }
  return result;
}
