/*
 * XREFs of IppDereferencePath @ 0x1C0022E90
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0020830 (IppProcessPhysicalInterfaceRequest.c)
 *     IppPathSetTimeout @ 0x1C0023F08 (IppPathSetTimeout.c)
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IppFlcReceivePacketsCore @ 0x1C004CCE0 (IppFlcReceivePacketsCore.c)
 *     IppCreateMulticastSessionState @ 0x1C00A7F24 (IppCreateMulticastSessionState.c)
 *     IppGarbageCollectPaths @ 0x1C00AC740 (IppGarbageCollectPaths.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BBCD0 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BBE40 (Ipv4GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BBF60 (Ipv6SetAllPathParameters.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C00BC18C (IppRemoveBandwidthListenerUnderLock.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0159580 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C015C958 (IppClearForwardInjectionParametersAtDpc.c)
 *     IpInvalidatePathCachedInformation @ 0x1C015EACC (IpInvalidatePathCachedInformation.c)
 *     IppCleanupRouteInspectionContext @ 0x1C015EE9C (IppCleanupRouteInspectionContext.c)
 *     IppFlushPaths @ 0x1C015F904 (IppFlushPaths.c)
 *     IppUpdatePathNotificationWorker @ 0x1C0161360 (IppUpdatePathNotificationWorker.c)
 *     IppChangePathOffloadMappingComplete @ 0x1C01677E0 (IppChangePathOffloadMappingComplete.c)
 *     IppUpdatePathOffloadStateWorker @ 0x1C0168550 (IppUpdatePathOffloadStateWorker.c)
 *     IppRedirectPath @ 0x1C016A290 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016A700 (IppSendRedirect.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C0172078 (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0173DB4 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4pUpdatePathMtu @ 0x1C017D46C (Ipv4pUpdatePathMtu.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C017DB98 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C017F9FC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C017FD14 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01800DC (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0182384 (Ipv6pUpdatePathMtu.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0182818 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C0186078 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppCleanupPathForReuse @ 0x1C015EE20 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall IppDereferencePath(__int64 a1)
{
  bool v2; // zf
  unsigned __int32 v3; // ebx

  v2 = *(_DWORD *)(a1 + 136) == 0;
  *(_DWORD *)(a1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v2 )
    KeBugCheck(0x1Cu);
  v3 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 136));
  if ( !v3 )
  {
    IppCleanupPathForReuse(a1);
    FsbFree(a1);
  }
  return v3;
}
