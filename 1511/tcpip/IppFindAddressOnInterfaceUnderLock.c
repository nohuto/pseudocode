/*
 * XREFs of IppFindAddressOnInterfaceUnderLock @ 0x1C0060378
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0025F44 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C00603F8 (IppUpdateAddressTypeUnderLock.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008BF30 (IpGetAllResolveNeighborParameters.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C008E444 (IppDeleteBroadcastAddressForRoute.c)
 *     IppHandleWolContextEviction @ 0x1C0159910 (IppHandleWolContextEviction.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0060010 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceUnderLock(PRTL_AVL_TABLE *a1, char *a2)
{
  __int64 result; // rax

  result = IppFindAddressOnInterfaceExUnderLock(a1, a2);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress();
    return 0LL;
  }
  return result;
}
