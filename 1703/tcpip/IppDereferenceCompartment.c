/*
 * XREFs of IppDereferenceCompartment @ 0x1C0049308
 * Callers:
 *     IpNlpReferenceCompartment @ 0x1C0011950 (IpNlpReferenceCompartment.c)
 *     IppFlcReceivePacketsCore @ 0x1C0032BF0 (IppFlcReceivePacketsCore.c)
 *     Ipv6EnumerateAllPaths @ 0x1C003F1E0 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C003F7E0 (Ipv4EnumerateAllPaths.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0048038 (IppInspectFindInterfaceByIndex.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0048DB4 (IppProtocolGetNextExpirationTick.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C004BD64 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C0051450 (IppCreateSortedAddressPairsEx.c)
 *     IpGetAllSortedAddressParameters @ 0x1C0078510 (IpGetAllSortedAddressParameters.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C0083700 (IpNlpQueryInterfaceProperty.c)
 *     IppFindInterfaceByRequest @ 0x1C0086EBC (IppFindInterfaceByRequest.c)
 *     IpFlcAddInterface @ 0x1C008CEC0 (IpFlcAddInterface.c)
 *     IppFindOrCreateCompartmentById @ 0x1C008E328 (IppFindOrCreateCompartmentById.c)
 *     IpGetAllCompartmentParameters @ 0x1C00A13E0 (IpGetAllCompartmentParameters.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A6E0C (IppAddOrDeletePersistentRoutes.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00A8CFC (IppInspectReferenceLocalAddress.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00AAEE0 (Ipv4SetAllRouteParameters.c)
 *     IppUpdateLocalityRttWorker @ 0x1C00AFBE0 (IppUpdateLocalityRttWorker.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00B8890 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppDereferenceEchoRequest @ 0x1C00BAEC0 (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C00BD530 (IppNotifyEchoRequestChangeWorker.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015C680 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectBuildHeaders @ 0x1C015F0B0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C015F500 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C015F650 (IppInspectInjectTlSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015FBC0 (IppProcessHeaderIncludeHeader.c)
 *     IpGetAllSitePrefixParameters @ 0x1C01604C0 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01606D0 (IpInvalidatePathCachedInformation.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C0164B20 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0165800 (IppInspectInjectForward.c)
 *     IppInspectInjectReceive @ 0x1C01660D0 (IppInspectInjectReceive.c)
 *     IpEnumerateAllNeighbors @ 0x1C0167100 (IpEnumerateAllNeighbors.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C016D4A0 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C016D570 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C016D5E0 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C016D750 (IppCommitSetAllCompartmentParameters.c)
 *     IppRemoveCompartment @ 0x1C016D7C8 (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C016DBB4 (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C0170A80 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C0170EC0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderQueryInterfaceInformation @ 0x1C0170F70 (IpIpsProviderQueryInterfaceInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0171230 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0171480 (IpIpsProviderSetInterfaceContext.c)
 *     IppCleanupMfe @ 0x1C017389C (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0173954 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0174648 (IppGetAllMulticastForwardingParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x1C0174BA0 (IppNotifyMfeChangeWorker.c)
 *     IppValidateMfeKey @ 0x1C0174FB8 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0175038 (IppValidateSetAllMfeParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01837B0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0189210 (Ipv6SetAllPathParameters.c)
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
