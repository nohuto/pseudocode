/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C001C51C
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0001428 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppForwardPackets @ 0x1C001BD24 (IppForwardPackets.c)
 *     IppValidateRouteLookup @ 0x1C0020B64 (IppValidateRouteLookup.c)
 *     Icmpv4pHandleError @ 0x1C002A400 (Icmpv4pHandleError.c)
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppEvaluateSortInformation @ 0x1C00561C0 (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C005AE84 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C005C34C (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C00A3BC0 (IppFindDefaultInterfaceForZone.c)
 *     IppGetExternalScopeId @ 0x1C00A6AC0 (IppGetExternalScopeId.c)
 *     IppUpdateZoneIndices @ 0x1C00A7364 (IppUpdateZoneIndices.c)
 *     IppFindPathUnderLock @ 0x1C00BC4A8 (IppFindPathUnderLock.c)
 *     IpInvalidatePathCachedInformation @ 0x1C015EACC (IpInvalidatePathCachedInformation.c)
 *     IppCommitSetAllMfeParameters @ 0x1C016DFE4 (IppCommitSetAllMfeParameters.c)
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
