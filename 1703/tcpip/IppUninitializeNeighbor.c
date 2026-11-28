/*
 * XREFs of IppUninitializeNeighbor @ 0x1C00871C8
 * Callers:
 *     IppResetNeighborUnderLock @ 0x1C0087170 (IppResetNeighborUnderLock.c)
 *     IppDereferenceAndPruneNeighbor @ 0x1C00ABE74 (IppDereferenceAndPruneNeighbor.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C00B7440 (IppDeleteNeighborsUnderNSLock.c)
 * Callees:
 *     TtStopTimer @ 0x1C0093A58 (TtStopTimer.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C00AE7E4 (IppRemoveNeighborFromNSQueue.c)
 *     IppDropWaitQueue @ 0x1C00BAA2C (IppDropWaitQueue.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C013F510 (IppInspectNeighborDiscoveryComplete.c)
 */

__int64 __fastcall IppUninitializeNeighbor(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rdx
  __int64 v4; // r9
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  v2 = (_QWORD *)(a1 + 72);
  if ( (_QWORD *)*v2 != v2 )
  {
    TtStopTimer(*(_QWORD *)(v1 + 328), v2);
    *(_BYTE *)(a1 + 71) = 0;
    result = IppRemoveNeighborFromNSQueue(a1);
  }
  v4 = *(_QWORD *)(a1 + 96);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_BYTE *)(a1 + 70) = 0;
    result = IppDropWaitQueue(v1, v4, MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4);
  }
  if ( (*(_BYTE *)(a1 + 69) & 0x10) != 0 )
  {
    result = IppInspectNeighborDiscoveryComplete(a1, 0LL, 0LL, 0LL);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
  }
  *(_BYTE *)(a1 + 69) &= ~0x40u;
  return result;
}
