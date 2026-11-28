/*
 * XREFs of IppFindAddressOnInterfaceUnderLock @ 0x1C001B36C
 * Callers:
 *     IppDeleteBroadcastAddressForRoute @ 0x1C0007024 (IppDeleteBroadcastAddressForRoute.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00107E0 (IpGetAllResolveNeighborParameters.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C006A5C0 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppHandleNeighborSolicitation @ 0x1C006D15C (IppHandleNeighborSolicitation.c)
 *     IppValidateSetAllRouteParameters @ 0x1C006EA58 (IppValidateSetAllRouteParameters.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C016BDA4 (IppUpdateAddressTypeUnderLock.c)
 *     IppHandleWolContextEviction @ 0x1C01751A8 (IppHandleWolContextEviction.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C001DE10 (IppFindAddressOnInterfaceExUnderLock.c)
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
