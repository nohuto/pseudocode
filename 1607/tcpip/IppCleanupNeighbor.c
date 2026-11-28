/*
 * XREFs of IppCleanupNeighbor @ 0x1C00010B0
 * Callers:
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0027870 (IppValidateSetAllRouteParameters.c)
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     IpNlpDereferenceNextHop @ 0x1C003CEE0 (IpNlpDereferenceNextHop.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     IppFreePacket @ 0x1C004B1B0 (IppFreePacket.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     IppEvaluateSortInformation @ 0x1C00561C0 (IppEvaluateSortInformation.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0058020 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0058620 (Ipv4EnumerateAllPaths.c)
 *     IpNlpQueryPathInfomation @ 0x1C0059A20 (IpNlpQueryPathInfomation.c)
 *     IppGetAllBestRouteParameters @ 0x1C005AE84 (IppGetAllBestRouteParameters.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C005D2E8 (IppSetNextHopInPathUnderLock.c)
 *     WfpAleAuthorizeSend @ 0x1C006C88C (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 *     IppInitializeNeighbor @ 0x1C00A2A18 (IppInitializeNeighbor.c)
 * Callees:
 *     IppDereferenceSubInterface @ 0x1C001ECE8 (IppDereferenceSubInterface.c)
 */

__int64 __fastcall IppCleanupNeighbor(__int64 a1)
{
  void *v1; // rbx
  __int64 result; // rax

  v1 = *(void **)(a1 + 16);
  result = FsbFree();
  if ( v1 )
    return IppDereferenceSubInterface(v1);
  return result;
}
