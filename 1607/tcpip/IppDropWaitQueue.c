/*
 * XREFs of IppDropWaitQueue @ 0x1C00BF9B8
 * Callers:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C001D360 (IppUninitializeNeighbor.c)
 *     IppNeighborTimeout @ 0x1C0021CCC (IppNeighborTimeout.c)
 * Callees:
 *     IppDiscardSendPackets @ 0x1C00BFA28 (IppDiscardSendPackets.c)
 */

__int64 __fastcall IppDropWaitQueue(_QWORD *a1, _QWORD *a2, unsigned int a3)
{
  IppDiscardSendPackets(*(_QWORD *)(*a1 + 40LL), (_DWORD)a2, 260, 0, 0, 0);
  *(_DWORD *)(a2[1] + 140LL) = 0;
  *a2 = a1[40];
  a1[40] = a2;
  return IppNeighborSetStartOrContinueTimer((__int64)(a1 + 38), a3);
}
