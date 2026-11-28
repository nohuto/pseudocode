/*
 * XREFs of IppDropWaitQueue @ 0x1C00AAE34
 * Callers:
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C0016218 (IppUninitializeNeighbor.c)
 *     IppNeighborTimeout @ 0x1C001B868 (IppNeighborTimeout.c)
 * Callees:
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00AAEAC (IppNeighborSetStartOrContinueTimer.c)
 *     IppDiscardSendPackets @ 0x1C00B88EC (IppDiscardSendPackets.c)
 */

__int64 __fastcall IppDropWaitQueue(_QWORD *a1, _QWORD *a2, unsigned int a3)
{
  IppDiscardSendPackets(*(_QWORD *)(*a1 + 40LL), (_DWORD)a2, 260, 0, 0, 0);
  *(_DWORD *)(a2[1] + 140LL) = 0;
  *a2 = a1[40];
  a1[40] = a2;
  return IppNeighborSetStartOrContinueTimer(a1 + 38, a3);
}
