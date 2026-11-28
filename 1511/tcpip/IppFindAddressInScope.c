/*
 * XREFs of IppFindAddressInScope @ 0x1C007CAE4
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C002D3C4 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068AF4 (IppProcessPhysicalInterfaceRequest.c)
 *     IpNlpValidateLocalAddress @ 0x1C007A2D0 (IpNlpValidateLocalAddress.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C007B940 (IppGetInterfaceIndexFromSocketOption.c)
 *     IppFindLocalAddress @ 0x1C00A4A90 (IppFindLocalAddress.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0154BD0 (IpInvalidatePathCachedInformation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C007CB10 (IppFindAddressInScopeEx.c)
 */

__int64 IppFindAddressInScope()
{
  __int64 result; // rax

  result = IppFindAddressInScopeEx();
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
