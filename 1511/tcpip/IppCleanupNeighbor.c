/*
 * XREFs of IppCleanupNeighbor @ 0x1C00ABD60
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C0018D74 (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C001D06C (WfpAleAuthorizeConnect.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0025F44 (IppValidateSetAllRouteParameters.c)
 *     IpNlpQueryPathInfomation @ 0x1C0028510 (IpNlpQueryPathInfomation.c)
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 *     IppSendError @ 0x1C002A884 (IppSendError.c)
 *     IppGetAllBestRouteParameters @ 0x1C002D3C4 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppEvaluateSortInformation @ 0x1C0034160 (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IppFreePacket @ 0x1C003D320 (IppFreePacket.c)
 *     IpNlpDereferenceNextHop @ 0x1C0064310 (IpNlpDereferenceNextHop.c)
 *     IppInitializeNeighbor @ 0x1C0064F78 (IppInitializeNeighbor.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0065920 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0071290 (Ipv4EnumerateAllPaths.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C00669E0 (IppDereferenceSubInterface.c)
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
