/*
 * XREFs of IppFlushDropQueue @ 0x1C00B7C74
 * Callers:
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     IppNeighborSetTimeout @ 0x1C0063A50 (IppNeighborSetTimeout.c)
 *     IpFlcDeleteInterface @ 0x1C00A1180 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppSendErrorListForDiscardReason @ 0x1C002A78C (IppSendErrorListForDiscardReason.c)
 *     IppDiscardSendPackets @ 0x1C00B7DEC (IppDiscardSendPackets.c)
 */

__int64 __fastcall IppFlushDropQueue(int *a1, _QWORD *a2, char a3)
{
  _QWORD *i; // rbx
  __int64 v7; // rdx

  for ( i = a2; i; i = (_QWORD *)*i )
    IppDiscardSendPackets((_DWORD)a1, (_DWORD)i, 261, 0, 0, 0);
  IppSendErrorListForDiscardReason(a3, a1, a2, 129, 0);
  LOBYTE(v7) = a3;
  return IppCompleteAndFreePacketList(a2, v7);
}
