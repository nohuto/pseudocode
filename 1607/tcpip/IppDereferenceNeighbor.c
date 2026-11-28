/*
 * XREFs of IppDereferenceNeighbor @ 0x1C002627C
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C001EA70 (IpGetAllNeighborParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0020830 (IppProcessPhysicalInterfaceRequest.c)
 *     IppSendDirect @ 0x1C0022AC4 (IppSendDirect.c)
 *     IppNeighborSetTimeout @ 0x1C0025C6C (IppNeighborSetTimeout.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0026950 (Ipv6pHandleRouterAdvertisement.c)
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C004CCE0 (IppFlcReceivePacketsCore.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0055878 (IppHandleNeighborAdvertisement.c)
 *     IpNlpQueryPathInfomation @ 0x1C0059A20 (IpNlpQueryPathInfomation.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C005C34C (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C005CFCC (IppFindNextHopAtDpcHelper.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C005D2E8 (IppSetNextHopInPathUnderLock.c)
 *     IppNeighborSolicitationWorker @ 0x1C0091010 (IppNeighborSolicitationWorker.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094100 (Ipv4SetAllRouteParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00A2FA0 (IpGetAllResolveNeighborParameters.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A4448 (IppEvaluateSortInformationEx.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C00A53C0 (IppCleanupRouteListInLookupContext.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00AB3BC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppDetectGatewayReachability @ 0x1C00AF0CC (IppDetectGatewayReachability.c)
 *     IppMorphNeighborAtDpc @ 0x1C00B1934 (IppMorphNeighborAtDpc.c)
 *     IppFreeRoute @ 0x1C00B1AF8 (IppFreeRoute.c)
 *     IppFillPathRodUnderLock @ 0x1C00BC6F4 (IppFillPathRodUnderLock.c)
 *     IppRemoveNeighborFromNSQueue @ 0x1C00C2908 (IppRemoveNeighborFromNSQueue.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0158F68 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015925C (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0159580 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C0159B60 (IppSetInterfaceMtuAtDpc.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015C958 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015D1D0 (IppInspectInjectForward.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C015DAB8 (IppReceivePacketForPromiscuousListener.c)
 *     IppCleanupPathForReuse @ 0x1C015EE20 (IppCleanupPathForReuse.c)
 *     IppDereferenceForwardPath @ 0x1C015F3F8 (IppDereferenceForwardPath.c)
 *     IppReuseRouteInspectionContext @ 0x1C0160E84 (IppReuseRouteInspectionContext.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C01611B4 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppValidateForwardPathUnderLock @ 0x1C01613AC (IppValidateForwardPathUnderLock.c)
 *     IpEnumerateAllNeighbors @ 0x1C0162160 (IpEnumerateAllNeighbors.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0162C90 (IppNotifyNeighborChangeAtPassive.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C016308C (IppSetAllNeighborParametersHelper.c)
 *     IppRateLimitIcmp @ 0x1C01668B8 (IppRateLimitIcmp.c)
 *     IpNlpInitiatePathOffload @ 0x1C01671D0 (IpNlpInitiatePathOffload.c)
 *     IppCleanupPathOffloadState @ 0x1C016792C (IppCleanupPathOffloadState.c)
 *     IppInitiatePathOffloadComplete @ 0x1C0167A3C (IppInitiatePathOffloadComplete.c)
 *     IppTerminatePathOffloadComplete @ 0x1C0167F10 (IppTerminatePathOffloadComplete.c)
 *     IppUpdatePathOffloadComplete @ 0x1C01681CC (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C0168488 (IppUpdatePathOffloadState.c)
 *     IppRedirectPath @ 0x1C016A290 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016A700 (IppSendRedirect.c)
 *     IpIpsProviderDereferenceNextHop @ 0x1C016B6D0 (IpIpsProviderDereferenceNextHop.c)
 *     IpIpsProviderFindNextHop @ 0x1C016B850 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016BFE0 (IpIpsProviderSendIcmpError.c)
 *     IppCompleteIpsReceiveContext @ 0x1C016C418 (IppCompleteIpsReceiveContext.c)
 *     IppInjectIpsPackets @ 0x1C016CA30 (IppInjectIpsPackets.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C016D024 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppCleanupMfe @ 0x1C016DF34 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C016DFE4 (IppCommitSetAllMfeParameters.c)
 *     IppCreateClonePacketForForwarding @ 0x1C016E42C (IppCreateClonePacketForForwarding.c)
 *     IpFlcTerminateNeighborOffloadComplete @ 0x1C0172C50 (IpFlcTerminateNeighborOffloadComplete.c)
 *     IppUpdateNeighborOffloadStateWorker @ 0x1C0173A30 (IppUpdateNeighborOffloadStateWorker.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C017C400 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C017C6F0 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pHandleRedirect @ 0x1C017CFE4 (Ipv4pHandleRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleEchoRequest @ 0x1C017FD14 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01800DC (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pHandleRedirect @ 0x1C0180F48 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C018123C (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDereferenceNeighbor(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 4) == 2 && (*(_BYTE *)(a1 + 69) & 9) == 8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 308LL));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 336LL) + 56LL));
  }
  if ( *(int *)(a1 + 4) <= 0 )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppCleanupNeighbor(a1);
  return result;
}
