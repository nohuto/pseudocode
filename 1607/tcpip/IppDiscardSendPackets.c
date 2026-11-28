/*
 * XREFs of IppDiscardSendPackets @ 0x1C00BFA28
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0048570 (IppPacketizeDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C004C450 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C004E170 (Ipv6pFragmentPacketHelper.c)
 *     IppFlushDropQueue @ 0x1C00BF934 (IppFlushDropQueue.c)
 *     IppDropWaitQueue @ 0x1C00BF9B8 (IppDropWaitQueue.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x1C001D5D4 (IppCompleteAndFreePacketList.c)
 *     IppSendErrorListForDiscardReason @ 0x1C0029048 (IppSendErrorListForDiscardReason.c)
 *     IppGetPacketCount @ 0x1C0094368 (IppGetPacketCount.c)
 *     IppLogPacketDiscard @ 0x1C016604C (IppLogPacketDiscard.c)
 */

void __fastcall IppDiscardSendPackets(__int64 a1, __int64 a2, int a3, char a4, char a5, int a6)
{
  int PacketCount; // eax
  __int64 v11; // r10
  __int64 v12; // r11
  int v13; // eax
  __int64 v14; // r8

  PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8));
  *(_DWORD *)(v12 + v11 + 152) += PacketCount;
  if ( (dword_1C01CFF34 & 0x20000) != 0 )
  {
    v13 = IppGetPacketCount(*(_QWORD *)(a2 + 8));
    IppLogPacketDiscard(
      *(unsigned __int16 *)(a1 + 28),
      *(unsigned __int16 *)(a2 + 100),
      *(_QWORD *)(a2 + 256),
      *(_QWORD *)(a2 + 240),
      a3,
      v13,
      v14);
  }
  if ( a3 == 2 || a3 == 9 || a3 == 130 )
    a4 = 0;
  if ( a4 )
    IppSendErrorListForDiscardReason(0, (int *)a1, (_QWORD *)a2, a3, a6);
  if ( a5 )
    IppCompleteAndFreePacketList((_QWORD *)a2, 0);
}
