/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C009BF0C
 * Callers:
 *     IppForwardPackets @ 0x1C00035E0 (IppForwardPackets.c)
 *     IppGetScopeId @ 0x1C00047E0 (IppGetScopeId.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C000C960 (IppNotifyAddressChangeAtPassive.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0014CA4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppUpdateZoneIndices @ 0x1C001C000 (IppUpdateZoneIndices.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C001E000 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IppEvaluateSortInformation @ 0x1C0025170 (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C0027438 (IppGetAllBestRouteParameters.c)
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C0068D40 (IppFindDefaultInterfaceForZone.c)
 *     Icmpv4pHandleError @ 0x1C006A9F4 (Icmpv4pHandleError.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C00834B0 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppPrevalidateLoopbackReceive @ 0x1C0096F3C (IppPrevalidateLoopbackReceive.c)
 *     IppGetExternalScopeId @ 0x1C00AAAA8 (IppGetExternalScopeId.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0168B70 (IpInvalidatePathCachedInformation.c)
 *     IppFindPathUnderLock @ 0x1C0169E28 (IppFindPathUnderLock.c)
 *     IppValidateRouteLookup @ 0x1C016C534 (IppValidateRouteLookup.c)
 *     IppCommitSetAllMfeParameters @ 0x1C017EE04 (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetInterfaceScopeZoneInline(unsigned int *a1, int a2)
{
  if ( a2 <= 1 )
    return a1[2];
  if ( a2 < 14 )
    return a1[a2 + 192] & 0xFFFFFFF;
  return **(unsigned int **)a1;
}
