/*
 * XREFs of IppFindOrCreateNeighborUnderLock @ 0x1C00A3B60
 * Callers:
 *     IppFindOrCreateNeighborAtDpc @ 0x1C00A3AF8 (IppFindOrCreateNeighborAtDpc.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C015C9D4 (IppCreateSubInterfaceSplitList.c)
 *     IppFindOrCreateNeighbor @ 0x1C016280C (IppFindOrCreateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C016308C (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C018123C (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C00281A8 (IppFindNeighborUnderNSLock.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C00A294C (IppCreateAndInitializeNeighbor.c)
 */

_LIST_ENTRY **__fastcall IppFindOrCreateNeighborUnderLock(__int64 a1, _LIST_ENTRY *a2, const void *a3, unsigned int a4)
{
  unsigned int v4; // ebx
  _LIST_ENTRY **result; // rax

  v4 = a4;
  if ( a4 == 2 )
    v4 = 1;
  result = IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !result )
    return (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(a1, (__int64)a2, (__int64)a3, v4);
  return result;
}
