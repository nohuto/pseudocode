/*
 * XREFs of IppFindAddressInScope @ 0x1C00A270C
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0014CA4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IppGetAllBestRouteParameters @ 0x1C0027438 (IppGetAllBestRouteParameters.c)
 *     IpNlpSetSessionInfo @ 0x1C0074830 (IpNlpSetSessionInfo.c)
 *     IpNlpValidateLocalAddress @ 0x1C0086930 (IpNlpValidateLocalAddress.c)
 *     IppGetInterfaceIndexFromSocketOption @ 0x1C00A06E4 (IppGetInterfaceIndexFromSocketOption.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0168B70 (IpInvalidatePathCachedInformation.c)
 *     IppFindLocalAddress @ 0x1C0174A40 (IppFindLocalAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScopeEx @ 0x1C00105F0 (IppFindAddressInScopeEx.c)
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
