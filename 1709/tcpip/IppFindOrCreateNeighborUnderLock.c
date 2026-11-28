/*
 * XREFs of IppFindOrCreateNeighborUnderLock @ 0x1C00113B8
 * Callers:
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0011334 (IppFindOrCreateNeighborAtDpc.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C016FDC0 (IppCreateSubInterfaceSplitList.c)
 *     IppFindOrCreateNeighbor @ 0x1C0172658 (IppFindOrCreateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0172E28 (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0198084 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppCreateAndInitializeNeighbor @ 0x1C0018554 (IppCreateAndInitializeNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C006B3EC (IppFindNeighborUnderNSLock.c)
 */

__int64 __fastcall IppFindOrCreateNeighborUnderLock(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  __int64 v9; // r9

  result = IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !result )
  {
    v9 = 1LL;
    if ( a4 != 2 )
      v9 = a4;
    return IppCreateAndInitializeNeighbor(a1, a2, a3, v9);
  }
  return result;
}
