/*
 * XREFs of IppDiscardSendPackets @ 0x1C00BAAC8
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C001D400 (IppPacketizeDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x1C001DF70 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C006E7C0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0073460 (Ipv6pFragmentPacketHelper.c)
 *     IppFlushDropQueue @ 0x1C00BA9A0 (IppFlushDropQueue.c)
 *     IppDropWaitQueue @ 0x1C00BAA2C (IppDropWaitQueue.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C00063CC (IppSendErrorListForDiscardReason.c)
 *     IppCompleteAndFreePacketList @ 0x1C0078F2C (IppCompleteAndFreePacketList.c)
 *     IppGetPacketCount @ 0x1C00BAB68 (IppGetPacketCount.c)
 *     IppLogPacketDiscard @ 0x1C016B230 (IppLogPacketDiscard.c)
 */

void __fastcall IppDiscardSendPackets(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, int a6)
{
  int v8; // edi
  int PacketCount; // eax
  __int64 v11; // rdx
  __int64 v12; // r10
  __int64 v13; // r11
  int v14; // eax
  __int64 v15; // r8

  v8 = a3;
  PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8), a2, a3);
  *(_DWORD *)(v13 + v12 + 152) += PacketCount;
  if ( (dword_1C01E4FD4 & 0x20000) != 0 )
  {
    v14 = IppGetPacketCount(*(_QWORD *)(a2 + 8), v11, *(_QWORD *)(a2 + 8));
    IppLogPacketDiscard(
      *(unsigned __int16 *)(a1 + 28),
      *(unsigned __int16 *)(a2 + 104),
      *(_QWORD *)(a2 + 256),
      *(_QWORD *)(a2 + 240),
      v8,
      v14,
      v15);
  }
  if ( v8 == 2 || v8 == 9 || v8 == 130 )
    a4 = 0;
  if ( a4 )
    IppSendErrorListForDiscardReason(0, (int *)a1, (_QWORD *)a2, v8, a6);
  if ( a5 )
    IppCompleteAndFreePacketList(a2, 0);
}
