/*
 * XREFs of IppDereferenceCompartment @ 0x1C006124C
 * Callers:
 *     IppFlcReceivePacketsCore @ 0x1C003E280 (IppFlcReceivePacketsCore.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C005B80C (IppCreateSortedAddressPairsEx.c)
 *     IppGetAllLocalAddressParameters @ 0x1C006065C (IppGetAllLocalAddressParameters.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C0060930 (IpEnumerateAllUnicastAddresses.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0065920 (Ipv6EnumerateAllPaths.c)
 *     IpGetAllNeighborParameters @ 0x1C0066920 (IpGetAllNeighborParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068AF4 (IppProcessPhysicalInterfaceRequest.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0071290 (Ipv4EnumerateAllPaths.c)
 *     IpNlpReferenceCompartment @ 0x1C0073BE0 (IpNlpReferenceCompartment.c)
 *     IpGetAllInterfaceParameters @ 0x1C0075A80 (IpGetAllInterfaceParameters.c)
 *     IpEnumerateAllInterfaces @ 0x1C0075C10 (IpEnumerateAllInterfaces.c)
 *     IppDereferenceEchoRequest @ 0x1C0081458 (IppDereferenceEchoRequest.c)
 *     IppNotifyEchoRequestChangeWorker @ 0x1C00822A0 (IppNotifyEchoRequestChangeWorker.c)
 *     IpFlcAddInterface @ 0x1C008A4C0 (IpFlcAddInterface.c)
 *     IpGetAllCompartmentParameters @ 0x1C0098C00 (IpGetAllCompartmentParameters.c)
 *     IppFindInterfaceByRequest @ 0x1C00A1FB8 (IppFindInterfaceByRequest.c)
 *     IppUpdateLocalityRttWorker @ 0x1C00A2AD0 (IppUpdateLocalityRttWorker.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00A497C (IppInspectFindInterfaceByIndex.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00A4A14 (IppInspectReferenceLocalAddress.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A7238 (IppAddOrDeletePersistentRoutes.c)
 *     Ipv4SetAllRouteParameters @ 0x1C00A98B0 (Ipv4SetAllRouteParameters.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00A9DB0 (IppCleanupInterfaceWorkerRoutine.c)
 *     Ipv4SetAllPathParameters @ 0x1C00B4370 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00B44F0 (Ipv4GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00B4620 (Ipv6SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00B4910 (Ipv6GetAllPathParameters.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C014F3B8 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectBuildHeaders @ 0x1C0151650 (IppInspectBuildHeaders.c)
 *     IppInspectInjectRawSend @ 0x1C0151AA0 (IppInspectInjectRawSend.c)
 *     IppInspectInjectTlSend @ 0x1C0151BF0 (IppInspectInjectTlSend.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C015207C (IppProcessHeaderIncludeHeader.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C01528B8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0153420 (IppInspectInjectForward.c)
 *     IppInspectInjectReceive @ 0x1C01539F0 (IppInspectInjectReceive.c)
 *     IpGetAllSitePrefixParameters @ 0x1C01549E0 (IpGetAllSitePrefixParameters.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0154BD0 (IpInvalidatePathCachedInformation.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C015C950 (IpSetAllCompartmentForwardingParameters.c)
 *     IpSetAllCompartmentParameters @ 0x1C015C9E0 (IpSetAllCompartmentParameters.c)
 *     IppCleanupCompartmentManager @ 0x1C015CAD0 (IppCleanupCompartmentManager.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C015CB48 (IppCommitSetAllCompartmentParameters.c)
 *     IppRemoveCompartment @ 0x1C015CBB0 (IppRemoveCompartment.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C015CEEC (IppValidateSetAllCompartmentParameters.c)
 *     IpIpsProviderFindNextHop @ 0x1C015F240 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderSendIcmpError @ 0x1C015F8F0 (IpIpsProviderSendIcmpError.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C015FB30 (IpIpsProviderSetInterfaceContext.c)
 *     IppCleanupMfe @ 0x1C0161764 (IppCleanupMfe.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0161814 (IppCommitSetAllMfeParameters.c)
 *     IppGetAllMulticastForwardingParameters @ 0x1C0162494 (IppGetAllMulticastForwardingParameters.c)
 *     IppNotifyMfeChangeWorker @ 0x1C01629C0 (IppNotifyMfeChangeWorker.c)
 *     IppValidateMfeKey @ 0x1C0162DAC (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C0162E24 (IppValidateSetAllMfeParameters.c)
 * Callees:
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall IppDereferenceCompartment(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
    IppCleanupCompartment(a1);
  return v1;
}
