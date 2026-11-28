/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C00771D4
 * Callers:
 *     Icmpv4pHandleError @ 0x1C00058A8 (Icmpv4pHandleError.c)
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0035F70 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppEvaluateSortInformation @ 0x1C003833C (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 *     IppValidateRouteLookup @ 0x1C004C154 (IppValidateRouteLookup.c)
 *     IppValidatePathUnderLock @ 0x1C00519D8 (IppValidatePathUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C0052DE8 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0054960 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindPathUnderLock @ 0x1C006FD38 (IppFindPathUnderLock.c)
 *     IppPrevalidateLoopbackReceive @ 0x1C00745D4 (IppPrevalidateLoopbackReceive.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C0089300 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppGetScopeId @ 0x1C008B3B0 (IppGetScopeId.c)
 *     IppUpdateZoneIndices @ 0x1C008ECD0 (IppUpdateZoneIndices.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C0094C04 (IppFindDefaultInterfaceForZone.c)
 *     IppGetExternalScopeId @ 0x1C00BC2A0 (IppGetExternalScopeId.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01606D0 (IpInvalidatePathCachedInformation.c)
 *     IppForwardPackets @ 0x1C01650B4 (IppForwardPackets.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0173954 (IppCommitSetAllMfeParameters.c)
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
