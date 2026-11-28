/*
 * XREFs of IppFreeRoute @ 0x1C00B1AF8
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C0027524 (IppCommitSetAllRouteParameters.c)
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IpGetAllRouteParameters @ 0x1C00522E0 (IpGetAllRouteParameters.c)
 *     IppEvaluateSortInformation @ 0x1C00561C0 (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C005AE84 (IppGetAllBestRouteParameters.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C005D2E8 (IppSetNextHopInPathUnderLock.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A4448 (IppEvaluateSortInformationEx.c)
 *     IppDereferenceRoute @ 0x1C00B1538 (IppDereferenceRoute.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 */

__int64 __fastcall IppFreeRoute(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  void *v3; // rcx

  v1 = *a1;
  *a1 = 0LL;
  v2 = *(_QWORD *)(v1 + 136);
  if ( (*(_BYTE *)(v1 + 28) & 1) != 0 )
  {
    if ( v2 )
      IppDereferenceLocalAddress(v2);
  }
  else if ( v2 )
  {
    IppDereferenceNeighbor(v2);
  }
  v3 = *(void **)(v1 + 48);
  if ( v3 )
    IppDereferenceInterface(v3);
  return FsbFree(v1);
}
