/*
 * XREFs of IppDereferenceCompartment @ 0x1C002516C
 * Callers:
 *     IppInspectFindInterfaceByIndex @ 0x1C001EA0C (IppInspectFindInterfaceByIndex.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0020830 (IppProcessPhysicalInterfaceRequest.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0024C88 (IppProtocolGetNextExpirationTick.c)
 *     IppFlcReceivePacketsCore @ 0x1C004CCE0 (IppFlcReceivePacketsCore.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0058020 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0058620 (Ipv4EnumerateAllPaths.c)
 *     IpNlpReferenceCompartment @ 0x1C006AFD0 (IpNlpReferenceCompartment.c)
 *     IpGetAllCompartmentParameters @ 0x1C008D080 (IpGetAllCompartmentParameters.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C0091CD8 (IppAddOrDeletePersistentRoutes.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C0093EA0 (IppCleanupInterfaceWorkerRoutine.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094100 (Ipv4SetAllRouteParameters.c)
 *     IpFlcAddInterface @ 0x1C00A02F0 (IpFlcAddInterface.c)
 *     IppFindOrCreateCompartmentById @ 0x1C00A1544 (IppFindOrCreateCompartmentById.c)
 *     IppFindInterfaceByRequest @ 0x1C00A33FC (IppFindInterfaceByRequest.c)
 *     IpGetAllSortedAddressParameters @ 0x1C00A3F90 (IpGetAllSortedAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00A4090 (IppCreateSortedAddressPairsEx.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00B0B60 (IppInspectReferenceLocalAddress.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BBCD0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BBF60 (Ipv6SetAllPathParameters.c)
 *     IppUpdateLocalityRttWorker @ 0x1C00BD4E0 (IppUpdateLocalityRttWorker.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015925C (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectBuildHeaders @ 0x1C015B620 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C015BA70 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C015BBB0 (IppInspectInjectTlSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015C118 (IppProcessHeaderIncludeHeader.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015C958 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C015D1D0 (IppInspectInjectForward.c)
 *     IppInspectInjectReceive @ 0x1C015D8F0 (IppInspectInjectReceive.c)
 *     IpGetAllSitePrefixParameters @ 0x1C015E8C0 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C015EACC (IpInvalidatePathCachedInformation.c)
 *     IpEnumerateAllNeighbors @ 0x1C0162160 (IpEnumerateAllNeighbors.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0168590 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C0168650 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C01686C0 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C01687D8 (IppCommitSetAllCompartmentParameters.c)
 *     IppRemoveCompartment @ 0x1C0168864 (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0168BE4 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C016B850 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016BCC0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C016BD60 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016BFE0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016C220 (IpIpsProviderSetInterfaceContext.c)
 *     IppCleanupMfe @ 0x1C016DF34 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C016DFE4 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C016EC80 (IppGetAllMulticastForwardingParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x1C016F1C0 (IppNotifyMfeChangeWorker.c)
 *     IppValidateMfeKey @ 0x1C016F5A8 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C016F620 (IppValidateSetAllMfeParameters.c)
 *     IppDereferenceEchoRequest @ 0x1C01746DC (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C0174A10 (IppNotifyEchoRequestChangeWorker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDereferenceCompartment(PVOID Context)
{
  unsigned __int32 v1; // ebx

  if ( *((int *)Context + 8) <= 0 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)Context + 8);
  if ( !v1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, Context);
  return v1;
}
