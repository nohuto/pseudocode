/*
 * XREFs of IppFindAddressInScope @ 0x1C00AEDB8
 * Callers:
 *     IpNlpValidateLocalAddress @ 0x1C001B3B0 (IpNlpValidateLocalAddress.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0020830 (IppProcessPhysicalInterfaceRequest.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppGetAllBestRouteParameters @ 0x1C005AE84 (IppGetAllBestRouteParameters.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C00AFC68 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppFindLocalAddress @ 0x1C00B0ACC (IppFindLocalAddress.c)
 *     IpInvalidatePathCachedInformation @ 0x1C015EACC (IpInvalidatePathCachedInformation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C00A386C (IppFindAddressInScopeEx.c)
 */

__int64 __fastcall IppFindAddressInScope(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  result = IppFindAddressInScopeEx(a1, a2, a3);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
