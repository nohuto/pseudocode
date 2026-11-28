/*
 * XREFs of TcpRtbNotifyDelivery @ 0x1C01316B8
 * Callers:
 *     TcpAdvanceTcbRcvWnd @ 0x1C00B87D4 (TcpAdvanceTcbRcvWnd.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpBwManageTrackedData @ 0x1C0065C70 (TcpBwManageTrackedData.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C011B66C (WPP_SF_qd.c)
 */

__int64 __fastcall TcpRtbNotifyDelivery(__int64 a1, int a2)
{
  unsigned int MicrosecondCount; // ebx
  PDEVICE_OBJECT v5; // rcx
  unsigned int *v6; // rbp
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-18h]

  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v8 = a2;
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_28784887b823307ff6a4a99d86a3a6cc_Traceguids,
      a1,
      v8);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(unsigned int **)(*(_QWORD *)(a1 + 688) + 64LL);
  if ( v5 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)v5 + 41) >= 6u && (*((_DWORD *)v5 + 11) & 0x80u) != 0 )
    WPP_SF_q(*((_QWORD *)v5 + 3), 0x1Eu, (__int64)&WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, a1);
  result = TcpBwManageTrackedData(a1, v6, MicrosecondCount);
  if ( (*(_WORD *)(a1 + 584) & 0x200) != 0 )
  {
    result = *(_QWORD *)(a1 + 688);
    *(_DWORD *)(*(_QWORD *)(result + 72) + 4LL) += a2;
  }
  return result;
}
