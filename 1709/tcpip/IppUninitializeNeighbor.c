/*
 * XREFs of IppUninitializeNeighbor @ 0x1C0016218
 * Callers:
 *     IppDeleteNeighborsUnderNSLock @ 0x1C0002B60 (IppDeleteNeighborsUnderNSLock.c)
 *     IppResetNeighborUnderLock @ 0x1C00112E4 (IppResetNeighborUnderLock.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C001611C (IppResetNeighborsUnderNSLock.c)
 *     IppDereferenceAndPruneNeighbor @ 0x1C00A1184 (IppDereferenceAndPruneNeighbor.c)
 * Callees:
 *     TtStopTimer @ 0x1C000FE20 (TtStopTimer.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C00A6B0C (IppRemoveNeighborFromNSQueue.c)
 *     IppDropWaitQueue @ 0x1C00AAE34 (IppDropWaitQueue.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x1C01490F4 (IppInspectNeighborDiscoveryComplete.c)
 */

__int64 __fastcall IppUninitializeNeighbor(__int64 a1)
{
  __int64 v1; // rdi
  __int64 *v2; // rdx
  __int64 v4; // r9
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  v2 = (__int64 *)(a1 + 72);
  if ( (__int64 *)*v2 != v2 )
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
    result = IppInspectNeighborDiscoveryComplete(a1, 0LL);
    *(_BYTE *)(a1 + 69) &= ~0x10u;
  }
  *(_BYTE *)(a1 + 69) &= ~0x40u;
  return result;
}
