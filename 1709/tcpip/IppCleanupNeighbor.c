/*
 * XREFs of IppCleanupNeighbor @ 0x1C0003C5C
 * Callers:
 *     IppValidatePaths @ 0x1C00026E4 (IppValidatePaths.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C00041DC (IppSetNextHopInPathUnderLock.c)
 *     Ipv6EnumerateAllPaths @ 0x1C00048B0 (Ipv6EnumerateAllPaths.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0014CA4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0018554 (IppCreateAndInitializeNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IppEvaluateSortInformation @ 0x1C0025170 (IppEvaluateSortInformation.c)
 *     IppGetAllBestRouteParameters @ 0x1C0027438 (IppGetAllBestRouteParameters.c)
 *     IppSendError @ 0x1C0028504 (IppSendError.c)
 *     IppEvaluateSortInformationEx @ 0x1C002C410 (IppEvaluateSortInformationEx.c)
 *     WfpAleAuthorizeSend @ 0x1C00356D4 (WfpAleAuthorizeSend.c)
 *     IppFreePacket @ 0x1C0048300 (IppFreePacket.c)
 *     IpNlpDereferenceNextHop @ 0x1C0052FA0 (IpNlpDereferenceNextHop.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C006B000 (Ipv6pSendNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C006D15C (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E1F8 (IppHandleNeighborAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C006EA58 (IppValidateSetAllRouteParameters.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 *     IpNlpQueryPathInfomation @ 0x1C0085B10 (IpNlpQueryPathInfomation.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0085E90 (Ipv4EnumerateAllPaths.c)
 *     WfpAleAuthorizeConnect @ 0x1C0087A84 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C00085B4 (IppDereferenceSubInterface.c)
 */

__int64 __fastcall IppCleanupNeighbor(__int64 a1)
{
  void *v1; // rbx
  __int64 result; // rax

  v1 = *(void **)(a1 + 16);
  result = FsbFree(a1);
  if ( v1 )
    return IppDereferenceSubInterface(v1);
  return result;
}
