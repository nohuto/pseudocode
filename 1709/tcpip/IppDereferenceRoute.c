/*
 * XREFs of IppDereferenceRoute @ 0x1C0007244
 * Callers:
 *     IppGarbageCollectPaths @ 0x1C0001E04 (IppGarbageCollectPaths.c)
 *     IppNotifyRouteChangeAtPassive @ 0x1C0002EE0 (IppNotifyRouteChangeAtPassive.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C00041DC (IppSetNextHopInPathUnderLock.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C0005E10 (IppAddOrDeletePersistentRoutes.c)
 *     IppDeleteUnicastRoute @ 0x1C00071C4 (IppDeleteUnicastRoute.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0014CA4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCreateMulticastSessionState @ 0x1C00194A4 (IppCreateMulticastSessionState.c)
 *     IppPathSetTimeout @ 0x1C001EC00 (IppPathSetTimeout.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0021748 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IppEvaluateSortInformation @ 0x1C0025170 (IppEvaluateSortInformation.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0026060 (IppFindNextHopAndSourceAtDpc.c)
 *     IppGetAllBestRouteParameters @ 0x1C0027438 (IppGetAllBestRouteParameters.c)
 *     IppSendError @ 0x1C0028504 (IppSendError.c)
 *     IppCleanupRouteListInLookupContext @ 0x1C002D270 (IppCleanupRouteListInLookupContext.c)
 *     IpNlpSuspectPathReachability @ 0x1C0030870 (IpNlpSuspectPathReachability.c)
 *     IpNlpSetPathInfo @ 0x1C0034120 (IpNlpSetPathInfo.c)
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C00478C0 (IppFlcReceivePacketsCore.c)
 *     IppFreePacket @ 0x1C0048300 (IppFreePacket.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C0066A1C (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppGetHostRouteRW @ 0x1C0068920 (IppGetHostRouteRW.c)
 *     IppCreateUnicastRoute @ 0x1C006B5D4 (IppCreateUnicastRoute.c)
 *     UdpDeliverDatagrams @ 0x1C007E7B0 (UdpDeliverDatagrams.c)
 *     IpNlpLeavePath @ 0x1C0081960 (IpNlpLeavePath.c)
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 *     IppAllocatePathUnderLock @ 0x1C00976B4 (IppAllocatePathUnderLock.c)
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0166FB0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 *     IpInvalidatePathCachedInformation @ 0x1C0168B70 (IpInvalidatePathCachedInformation.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0169198 (IppCancelSetAllRouteParameters.c)
 *     IppCleanupRouteInspectionContext @ 0x1C01691E4 (IppCleanupRouteInspectionContext.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C01693C8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppFlushPaths @ 0x1C016A024 (IppFlushPaths.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x1C016B9C8 (IppRemoveBandwidthListenerUnderLock.c)
 *     IppReuseRouteInspectionContext @ 0x1C016BB80 (IppReuseRouteInspectionContext.c)
 *     IppUpdatePathNotificationWorker @ 0x1C016C0B0 (IppUpdatePathNotificationWorker.c)
 *     IppClearForwardInjectionParametersAtDpc @ 0x1C016FC1C (IppClearForwardInjectionParametersAtDpc.c)
 *     IppChangePathOffloadMappingComplete @ 0x1C0177ACC (IppChangePathOffloadMappingComplete.c)
 *     IppUpdatePathOffloadStateWorker @ 0x1C01789A0 (IppUpdatePathOffloadStateWorker.c)
 *     IppRedirectPath @ 0x1C017A58C (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C017AC3C (IppSendRedirect.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C017D178 (IppIpsProviderFindNextHopWithRestrictions.c)
 *     IppDetermineLinkLocalScopeId @ 0x1C0181F20 (IppDetermineLinkLocalScopeId.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0184EB0 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     Ipv4GetAllPathParameters @ 0x1C0191EF0 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C0192160 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01924B4 (Ipv4pUpdatePathMtu.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0192C7C (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0193A90 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0195E38 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01963F4 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01968D4 (Ipv4pHandleTimestampRequest.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0197A78 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 *     Ipv6GetAllPathParameters @ 0x1C019A5F0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C019A840 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C019AE4C (Ipv6pUpdatePathMtu.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C019B3BC (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019EC80 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppFreeRoute @ 0x1C0005F5C (IppFreeRoute.c)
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
