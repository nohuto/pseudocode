/*
 * XREFs of IppFindAddressOnInterfaceUnderLock @ 0x1C0094BE0
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0050BBC (IppValidateSetAllRouteParameters.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C0079168 (IppUpdateAddressTypeUnderLock.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C0094644 (IppDeleteBroadcastAddressForRoute.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00948F0 (IpGetAllResolveNeighborParameters.c)
 *     IppHandleWolContextEviction @ 0x1C0169D80 (IppHandleWolContextEviction.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C005111C (IppFindAddressOnInterfaceExUnderLock.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceUnderLock(PRTL_AVL_TABLE *a1, char *a2)
{
  __int64 result; // rax

  result = IppFindAddressOnInterfaceExUnderLock(a1, a2);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
