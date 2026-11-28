/*
 * XREFs of IppDiscardSendPackets @ 0x1C00B7DEC
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003A850 (IppPacketizeDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C006AEB0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C006DA20 (Ipv6pFragmentPacketHelper.c)
 *     IppFlushDropQueue @ 0x1C00B7C74 (IppFlushDropQueue.c)
 *     IppDropWaitQueue @ 0x1C00B7D60 (IppDropWaitQueue.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C002A78C (IppSendErrorListForDiscardReason.c)
 *     IppGetPacketCount @ 0x1C00AB268 (IppGetPacketCount.c)
 *     IppCompleteAndFreePacketList @ 0x1C00B7CF8 (IppCompleteAndFreePacketList.c)
 *     IppLogPacketDiscard @ 0x1C015A970 (IppLogPacketDiscard.c)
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
  if ( (dword_1C01BECB4 & 0x20000) != 0 )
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
    IppCompleteAndFreePacketList(a2, 0LL);
}
