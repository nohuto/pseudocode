/*
 * XREFs of IppCreateAndInitializeNeighbor @ 0x1C0064EAC
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0025F44 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0027C38 (IppHandleNeighborAdvertisement.c)
 *     IppSendDirect @ 0x1C00282D0 (IppSendDirect.c)
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C006042C (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C008BED4 (IppFindOrCreateNeighborUnderLock.c)
 * Callees:
 *     IppInitializeNeighbor @ 0x1C0064F78 (IppInitializeNeighbor.c)
 *     IppCreateNeighbor @ 0x1C006587C (IppCreateNeighbor.c)
 *     IppFlushNeighborSet @ 0x1C01578E4 (IppFlushNeighborSet.c)
 */

__int64 __fastcall IppCreateAndInitializeNeighbor(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int64 v8; // rdi
  __int64 Neighbor; // rax
  __int64 v10; // rsi

  if ( a4 == 3 && (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) == 0 )
    return 0LL;
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  Neighbor = IppCreateNeighbor(a1);
  v10 = Neighbor;
  if ( Neighbor )
    v10 = IppInitializeNeighbor(Neighbor, a2, a3, a4);
  if ( (*(_DWORD *)(a1 + 344) & 1) != 0
    && *(_DWORD *)(*(_QWORD *)(a1 + 328) + 56LL) > (unsigned int)IppNeighborCacheTotalLimit )
  {
    IppFlushNeighborSet(a1, (unsigned int)v8, 0LL);
  }
  return v10;
}
