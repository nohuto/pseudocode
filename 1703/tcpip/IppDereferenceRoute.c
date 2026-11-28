/*
 * XREFs of IppDereferenceRoute @ 0x1C009448C
 * Callers:
 *     IppSendError @ 0x1C00064B4 (IppSendError.c)
 *     IppFreePacket @ 0x1C001FE70 (IppFreePacket.c)
 *     IpNlpLeavePath @ 0x1C002FFB0 (IpNlpLeavePath.c)
 *     IppFlcReceivePacketsCore @ 0x1C0032BF0 (IppFlcReceivePacketsCore.c)
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppEvaluateSortInformation @ 0x1C003833C (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 *     IppPathSetTimeout @ 0x1C0048A94 (IppPathSetTimeout.c)
 *     IpNlpSuspectPathReachability @ 0x1C004B910 (IpNlpSuspectPathReachability.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C004BD64 (IppProcessPhysicalInterfaceRequest.c)
 *     IppSetRouteInPath @ 0x1C0051CB0 (IppSetRouteInPath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0052DE8 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0054960 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0055644 (IppFindNextHopAtDpcHelper.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C0056568 (IppCleanupRouteListInLookupContext.c)
 *     IpNlpSetPathInfo @ 0x1C0067C50 (IpNlpSetPathInfo.c)
 *     IppAllocatePathUnderLock @ 0x1C0074FD8 (IppAllocatePathUnderLock.c)
 *     IppCreateMulticastSessionState @ 0x1C0087DD4 (IppCreateMulticastSessionState.c)
 *     IppGetHostRouteRW @ 0x1C008B744 (IppGetHostRouteRW.c)
 *     IppDeleteUnicastRoute @ 0x1C0094418 (IppDeleteUnicastRoute.c)
 *     IppCreateUnicastRoute @ 0x1C00A55B0 (IppCreateUnicastRoute.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A6E0C (IppAddOrDeletePersistentRoutes.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00AA110 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppGarbageCollectPaths @ 0x1C00B6C84 (IppGarbageCollectPaths.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B971C (Ipv4SetEchoRequestCreate.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C00BA620 (IppNotifyRouteChangeAtPassive.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BB1C0 (Ipv4pHandleEchoRequest.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C015C9A0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x1C01606D0 (IpInvalidatePathCachedInformation.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0160CB0 (IppCancelSetAllRouteParameters.c)
 *     IppCleanupPathPrimitive @ 0x1C0160CFC (IppCleanupPathPrimitive.c)
 *     IppCleanupRouteInspectionContext @ 0x1C0160DC0 (IppCleanupRouteInspectionContext.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0160F98 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppFlushPaths @ 0x1C0161BD8 (IppFlushPaths.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C016315C (IppRemoveBandwidthListenerUnderLock.c)
 *     IppReuseRouteInspectionContext @ 0x1C016337C (IppReuseRouteInspectionContext.c)
 *     IppUpdatePathNotificationWorker @ 0x1C01637C0 (IppUpdatePathNotificationWorker.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C0164B20 (IppClearForwardInjectionParametersAtDpc.c)
 *     IppChangePathOffloadMappingComplete @ 0x1C016C47C (IppChangePathOffloadMappingComplete.c)
 *     IppUpdatePathOffloadStateWorker @ 0x1C016D340 (IppUpdatePathOffloadStateWorker.c)
 *     IppRedirectPath @ 0x1C016F5EC (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016FC34 (IppSendRedirect.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C01722C8 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C017792C (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0179870 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4GetAllPathParameters @ 0x1C0183540 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01837B0 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C0183B04 (Ipv4pUpdatePathMtu.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0184140 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0184FC0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0185578 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0186748 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 *     Ipv6GetAllPathParameters @ 0x1C0188FC0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0189210 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0189820 (Ipv6pUpdatePathMtu.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0189F1C (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C018D7C0 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppFreeRoute @ 0x1C0094774 (IppFreeRoute.c)
 */

__int64 __fastcall IppDereferenceRoute(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppFreeRoute(&v2);
  return result;
}
