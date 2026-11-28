/*
 * XREFs of IppFindAddressOnInterfaceUnderLock @ 0x1C00A3E3C
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0027870 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00A2FA0 (IpGetAllResolveNeighborParameters.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C00A3C94 (IppUpdateAddressTypeUnderLock.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00B16B8 (IppDeleteBroadcastAddressForRoute.c)
 *     IppHandleWolContextEviction @ 0x1C0164D48 (IppHandleWolContextEviction.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00A6948 (IppFindAddressOnInterfaceExUnderLock.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceUnderLock(__int64 a1, __int64 a2)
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
