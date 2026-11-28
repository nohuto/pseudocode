/*
 * XREFs of IppDereferenceNeighbor @ 0x1C0028C44
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0027C38 (IppHandleNeighborAdvertisement.c)
 *     IppSendDirect @ 0x1C00282D0 (IppSendDirect.c)
 *     IpNlpQueryPathInfomation @ 0x1C0028510 (IpNlpQueryPathInfomation.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0028B50 (IppSetNextHopInPathUnderLock.c)
 *     IppDereferenceAndPruneNeighbor @ 0x1C0028BFC (IppDereferenceAndPruneNeighbor.c)
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 *     IppRateLimitIcmp @ 0x1C002B260 (IppRateLimitIcmp.c)
 *     IppEvaluateSortInformationEx @ 0x1C002B4A0 (IppEvaluateSortInformationEx.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C002FDEC (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C003E280 (IppFlcReceivePacketsCore.c)
 *     IppNeighborSetTimeout @ 0x1C0063A50 (IppNeighborSetTimeout.c)
 *     IpGetAllNeighborParameters @ 0x1C0066920 (IpGetAllNeighborParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068AF4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C007C090 (IppCleanupRouteListInLookupContext.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C0086050 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppNeighborSolicitationWorker @ 0x1C00895C0 (IppNeighborSolicitationWorker.c)
 *     IppDeleteNeighbor @ 0x1C008BC6C (IppDeleteNeighbor.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008BF30 (IpGetAllResolveNeighborParameters.c)
 *     IppDetectGatewayReachability @ 0x1C008C20C (IppDetectGatewayReachability.c)
 *     IppMorphNeighborAtDpc @ 0x1C008C480 (IppMorphNeighborAtDpc.c)
 *     IppFreeRoute @ 0x1C008F018 (IppFreeRoute.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00A98B0 (Ipv4SetAllRouteParameters.c)
 *     IppFillPathRodUnderLock @ 0x1C00B4ACC (IppFillPathRodUnderLock.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C014F048 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C014F3B8 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C014F6D0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C014FCA0 (IppSetInterfaceMtuAtDpc.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C01528B8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0153420 (IppInspectInjectForward.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C0153BB8 (IppReceivePacketForPromiscuousListener.c)
 *     IppCleanupPathPrimitive @ 0x1C0154EFC (IppCleanupPathPrimitive.c)
 *     IppDereferenceForwardPath @ 0x1C0155434 (IppDereferenceForwardPath.c)
 *     IppReuseRouteInspectionContext @ 0x1C0156534 (IppReuseRouteInspectionContext.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C01567D4 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppValidateForwardPathUnderLock @ 0x1C01569AC (IppValidateForwardPathUnderLock.c)
 *     IpEnumerateAllNeighbors @ 0x1C0157220 (IpEnumerateAllNeighbors.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0157DE0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C015815C (IppRemoveNeighborFromNSQueue.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158250 (IppSetAllNeighborParametersHelper.c)
 *     IpNlpInitiatePathOffload @ 0x1C015B590 (IpNlpInitiatePathOffload.c)
 *     IppCleanupPathOffloadState @ 0x1C015BCEC (IppCleanupPathOffloadState.c)
 *     IppInitiatePathOffloadComplete @ 0x1C015BDFC (IppInitiatePathOffloadComplete.c)
 *     IppTerminatePathOffloadComplete @ 0x1C015C2D0 (IppTerminatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C015C58C (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C015C848 (IppUpdatePathOffloadState.c)
 *     IppRedirectPath @ 0x1C015DD30 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C015E174 (IppSendRedirect.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1C015F0C0 (IpIpsProviderDereferenceNextHop.c)
 *     IpIpsProviderFindNextHop @ 0x1C015F240 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C015F8F0 (IpIpsProviderSendIcmpError.c)
 *     IppInjectIpsPackets @ 0x1C01602F0 (IppInjectIpsPackets.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C01608B4 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppCleanupMfe @ 0x1C0161764 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0161814 (IppCommitSetAllMfeParameters.c)
 *     IppCreateClonePacketForForwarding @ 0x1C0161C54 (IppCreateClonePacketForForwarding.c)
 *     IpFlcTerminateNeighborOffloadComplete @ 0x1C0166320 (IpFlcTerminateNeighborOffloadComplete.c)
 *     IppUpdateNeighborOffloadStateWorker @ 0x1C0167100 (IppUpdateNeighborOffloadStateWorker.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C016F508 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C016F7F8 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C01700F8 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0171700 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0172AC4 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0172EA4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pHandleRedirect @ 0x1C0173D18 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0173FF4 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDereferenceNeighbor(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 4) == 2 && (*(_BYTE *)(a1 + 69) & 9) == 8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 308LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 328LL) + 56LL));
  }
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppCleanupNeighbor(a1, a1);
  return result;
}
