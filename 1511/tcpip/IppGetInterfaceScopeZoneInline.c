/*
 * XREFs of IppGetInterfaceScopeZoneInline @ 0x1C007AEDC
 * Callers:
 *     IppValidatePathUnderLock @ 0x1C0028A24 (IppValidatePathUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C002D3C4 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppEvaluateSortInformation @ 0x1C0034160 (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IppGetExternalScopeId @ 0x1C0061C44 (IppGetExternalScopeId.c)
 *     IppValidateRouteLookup @ 0x1C0068E8C (IppValidateRouteLookup.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0071B60 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C007B510 (IppFindDefaultInterfaceForZone.c)
 *     IppUpdateZoneIndices @ 0x1C008676C (IppUpdateZoneIndices.c)
 *     IppGetScopeId @ 0x1C0088AF8 (IppGetScopeId.c)
 *     IppForwardPackets @ 0x1C0152CC4 (IppForwardPackets.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0154BD0 (IpInvalidatePathCachedInformation.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0161814 (IppCommitSetAllMfeParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetInterfaceScopeZoneInline(unsigned int *a1, int a2)
{
  if ( a2 <= 1 )
    return a1[2];
  if ( a2 < 14 )
    return a1[a2 + 190] & 0xFFFFFFF;
  return **(unsigned int **)a1;
}
