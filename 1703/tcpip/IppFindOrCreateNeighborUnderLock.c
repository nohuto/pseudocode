/*
 * XREFs of IppFindOrCreateNeighborUnderLock @ 0x1C0094B7C
 * Callers:
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0094AF8 (IppFindOrCreateNeighborAtDpc.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0164CC4 (IppCreateSubInterfaceSplitList.c)
 *     IppFindOrCreateNeighbor @ 0x1C01677A8 (IppFindOrCreateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0167EF4 (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0186DEC (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C00512EC (IppFindNeighborUnderNSLock.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0089DB4 (IppCreateAndInitializeNeighbor.c)
 */

_LIST_ENTRY **__fastcall IppFindOrCreateNeighborUnderLock(__int64 a1, _LIST_ENTRY *a2, const void *a3, unsigned int a4)
{
  _LIST_ENTRY **result; // rax
  unsigned int v9; // r9d

  result = IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !result )
  {
    v9 = 1;
    if ( a4 != 2 )
      v9 = a4;
    return (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(a1, (__int64)a2, (__int64)a3, v9);
  }
  return result;
}
