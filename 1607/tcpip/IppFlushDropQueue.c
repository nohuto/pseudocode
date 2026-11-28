/*
 * XREFs of IppFlushDropQueue @ 0x1C00BF934
 * Callers:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C0025C6C (IppNeighborSetTimeout.c)
 *     IpFlcDeleteInterface @ 0x1C00B2240 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C0029048 (IppSendErrorListForDiscardReason.c)
 *     IppDiscardSendPackets @ 0x1C00BFA28 (IppDiscardSendPackets.c)
 */

void __fastcall IppFlushDropQueue(int *a1, _QWORD *a2, char a3)
{
  _QWORD *i; // rbx

  for ( i = a2; i; i = (_QWORD *)*i )
    IppDiscardSendPackets((_DWORD)a1, (_DWORD)i, 261, 0, 0, 0);
  IppSendErrorListForDiscardReason(a3, a1, a2, 129, 0);
  IppCompleteAndFreePacketList(a2, a3);
}
