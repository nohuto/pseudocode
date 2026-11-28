/*
 * XREFs of IppCleanupNeighbor @ 0x1C00ACFC8
 * Callers:
 *     IppSendError @ 0x1C00064B4 (IppSendError.c)
 *     WfpAleAuthorizeSend @ 0x1C000E34C (WfpAleAuthorizeSend.c)
 *     IppFreePacket @ 0x1C001FE70 (IppFreePacket.c)
 *     IpNlpDereferenceNextHop @ 0x1C002C260 (IpNlpDereferenceNextHop.c)
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppHandleNeighborSolicitation @ 0x1C00365F4 (IppHandleNeighborSolicitation.c)
 *     IppEvaluateSortInformation @ 0x1C003833C (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 *     Ipv6EnumerateAllPaths @ 0x1C003F1E0 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C003F7E0 (Ipv4EnumerateAllPaths.c)
 *     IpNlpQueryPathInfomation @ 0x1C0040B70 (IpNlpQueryPathInfomation.c)
 *     WfpAleAuthorizeConnect @ 0x1C00419A8 (WfpAleAuthorizeConnect.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0051B14 (IppSetNextHopInPathUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C0052DE8 (IppGetAllBestRouteParameters.c)
 *     IppInitializeNeighbor @ 0x1C0089E84 (IppInitializeNeighbor.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C0070780 (IppDereferenceSubInterface.c)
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
