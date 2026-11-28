/*
 * XREFs of IppDereferencePath @ 0x1C002B814
 * Callers:
 *     IppPathSetTimeout @ 0x1C002C830 (IppPathSetTimeout.c)
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IppFlcReceivePacketsCore @ 0x1C003E280 (IppFlcReceivePacketsCore.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068AF4 (IppProcessPhysicalInterfaceRequest.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00807B8 (Ipv6SetEchoRequestCreate.c)
 *     IppCreateMulticastSessionState @ 0x1C0087478 (IppCreateMulticastSessionState.c)
 *     IppGarbageCollectPaths @ 0x1C0089C70 (IppGarbageCollectPaths.c)
 *     Ipv4SetAllPathParameters @ 0x1C00B4370 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00B44F0 (Ipv4GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00B4620 (Ipv6SetAllPathParameters.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C00B4854 (IppRemoveBandwidthListenerUnderLock.c)
 *     Ipv6GetAllPathParameters @ 0x1C00B4910 (Ipv6GetAllPathParameters.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C014F6D0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C01528B8 (IppClearForwardInjectionParametersAtDpc.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0154BD0 (IpInvalidatePathCachedInformation.c)
 *     IppCleanupRouteInspectionContext @ 0x1C0154F6C (IppCleanupRouteInspectionContext.c)
 *     IppFlushPaths @ 0x1C01559A8 (IppFlushPaths.c)
 *     IppUpdatePathNotificationWorker @ 0x1C0156960 (IppUpdatePathNotificationWorker.c)
 *     IppChangePathOffloadMappingComplete @ 0x1C015BBA0 (IppChangePathOffloadMappingComplete.c)
 *     IppUpdatePathOffloadStateWorker @ 0x1C015C910 (IppUpdatePathOffloadStateWorker.c)
 *     IppRedirectPath @ 0x1C015DD30 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C015E174 (IppSendRedirect.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C016577C (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C01674A8 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pUpdatePathMtu @ 0x1C017058C (Ipv4pUpdatePathMtu.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0170B88 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0171700 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01727B0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0172AC4 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0172EA4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01756EC (Ipv6pUpdatePathMtu.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C0178194 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppCleanupPathPrimitive @ 0x1C0154EFC (IppCleanupPathPrimitive.c)
 */

__int64 __fastcall IppDereferencePath(__int64 a1)
{
  unsigned __int32 v1; // ebx

  *(_DWORD *)(a1 + 148) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 144));
  if ( !v1 )
    IppCleanupPathPrimitive(a1);
  return v1;
}
