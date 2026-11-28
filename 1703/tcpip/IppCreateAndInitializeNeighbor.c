/*
 * XREFs of IppCreateAndInitializeNeighbor @ 0x1C0089DB4
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0004F48 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C001DF70 (IppDispatchSendPacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppHandleNeighborSolicitation @ 0x1C00365F4 (IppHandleNeighborSolicitation.c)
 *     IppSendDirect @ 0x1C004E6D4 (IppSendDirect.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004F7BC (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0050BBC (IppValidateSetAllRouteParameters.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C0094B7C (IppFindOrCreateNeighborUnderLock.c)
 * Callees:
 *     IppInitializeNeighbor @ 0x1C0089E84 (IppInitializeNeighbor.c)
 *     IppCreateNeighbor @ 0x1C008A12C (IppCreateNeighbor.c)
 *     IppFlushNeighborSet @ 0x1C016782C (IppFlushNeighborSet.c)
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
  if ( (*(_DWORD *)(a1 + 352) & 1) != 0
    && *(_DWORD *)(*(_QWORD *)(a1 + 336) + 56LL) > *(_DWORD *)(*(_QWORD *)(a1 + 336) + 60LL) )
  {
    IppFlushNeighborSet(a1, (unsigned int)v8, 0LL);
  }
  return v10;
}
