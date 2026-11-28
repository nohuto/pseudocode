/*
 * XREFs of IppDereferenceCompartment @ 0x1C001F390
 * Callers:
 *     Ipv6EnumerateAllPaths @ 0x1C00048B0 (Ipv6EnumerateAllPaths.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C0005E10 (IppAddOrDeletePersistentRoutes.c)
 *     IpFlcAddInterface @ 0x1C0009FD0 (IpFlcAddInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C000BF8C (IppFindInterfaceByRequest.c)
 *     IppFindOrCreateCompartmentById @ 0x1C000D090 (IppFindOrCreateCompartmentById.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C000D8A0 (IpNlpQueryInterfaceProperty.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0013824 (IppInspectFindInterfaceByIndex.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001ABDC (WfpGetProfileIdFromPacketInbound.c)
 *     IpGetAllSortedAddressParameters @ 0x1C001C990 (IpGetAllSortedAddressParameters.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C001E000 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C001EED0 (IppProtocolGetNextExpirationTick.c)
 *     IpNlpReferenceCompartment @ 0x1C003C4D0 (IpNlpReferenceCompartment.c)
 *     IppFlcReceivePacketsCore @ 0x1C00478C0 (IppFlcReceivePacketsCore.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0085E90 (Ipv4EnumerateAllPaths.c)
 *     Ipv4SetAllRouteParameters @ 0x1C009F3F0 (Ipv4SetAllRouteParameters.c)
 *     IpGetAllCompartmentParameters @ 0x1C00A6660 (IpGetAllCompartmentParameters.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00B7CA8 (IppInspectReferenceLocalAddress.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C01664E0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0166C88 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IpGetAllSitePrefixParameters @ 0x1C0168960 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0168B70 (IpInvalidatePathCachedInformation.c)
 *     IppProtocolRouteRundown @ 0x1C016B76C (IppProtocolRouteRundown.c)
 *     IppInspectBuildHeaders @ 0x1C016E780 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C016EBD0 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C016ED20 (IppInspectInjectTlSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C016F290 (IppProcessHeaderIncludeHeader.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C016FC1C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C01705E0 (IppInspectInjectForward.c)
 *     IppInspectInjectReceiveEx @ 0x1C0170F30 (IppInspectInjectReceiveEx.c)
 *     IpEnumerateAllNeighbors @ 0x1C0171FB0 (IpEnumerateAllNeighbors.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0178B00 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C0178BD0 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C0178C40 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C0178DB8 (IppCommitSetAllCompartmentParameters.c)
 *     IppRemoveCompartment @ 0x1C0178E58 (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0179250 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C017B8B0 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C017BD10 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C017BDC0 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C017C080 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C017C2D0 (IpIpsProviderSetInterfaceContext.c)
 *     IppCleanupMfe @ 0x1C017ED4C (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C017EE04 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C017FB08 (IppGetAllMulticastForwardingParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x1C0180060 (IppNotifyMfeChangeWorker.c)
 *     IppValidateMfeKey @ 0x1C0180478 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C01804F8 (IppValidateSetAllMfeParameters.c)
 *     IppDereferenceEchoRequest @ 0x1C01859E4 (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C0185D30 (IppNotifyEchoRequestChangeWorker.c)
 *     Ipv4SetAllPathParameters @ 0x1C0192160 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C019A840 (Ipv6SetAllPathParameters.c)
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
