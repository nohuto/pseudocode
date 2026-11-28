/*
 * XREFs of _InetDereferenceAf @ 0x1C006A208
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0006AF0 (UdpTlProviderEndpoint.c)
 *     TcpTlProviderEndpoint @ 0x1C0007060 (TcpTlProviderEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C001D910 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C001E604 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C001EA74 (TcpCreateAndConnectTcb.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0021DC0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0023250 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0024460 (UdpBindEndpointRequestInspectComplete.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0029B54 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C0029C8C (InetResolveSockAddrToAf.c)
 *     TcpSetConnectionObject @ 0x1C002A24C (TcpSetConnectionObject.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00663E0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListener @ 0x1C0066698 (TcpCreateListener.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0068020 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C006A310 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpGetConnectionObject @ 0x1C006FA90 (TcpGetConnectionObject.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C007C73C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C007CCA4 (TcpTcbProcessNotificationChannelSetup.c)
 *     InetCleanupSs @ 0x1C007D5B0 (InetCleanupSs.c)
 *     TcpUnlinkNcmContext @ 0x1C007DDD0 (TcpUnlinkNcmContext.c)
 *     UdpCountEndpoints @ 0x1C007FC58 (UdpCountEndpoints.c)
 *     TcpTlProviderIoControl @ 0x1C0082510 (TcpTlProviderIoControl.c)
 *     InetNlNotifyAttachProvider @ 0x1C008BA20 (InetNlNotifyAttachProvider.c)
 *     TcpGetAllGlobalParameters @ 0x1C0096DC0 (TcpGetAllGlobalParameters.c)
 *     TcpEnumerateConnections @ 0x1C0097860 (TcpEnumerateConnections.c)
 *     TcpCountConnections @ 0x1C0098218 (TcpCountConnections.c)
 *     UdpSetDestinationEndpoint @ 0x1C009835C (UdpSetDestinationEndpoint.c)
 *     OlmDereferenceAfInfo @ 0x1C009DDD0 (OlmDereferenceAfInfo.c)
 *     RawSendMessagesOnPathCreation @ 0x1C009F708 (RawSendMessagesOnPathCreation.c)
 *     RawBindEndpointInspectComplete @ 0x1C009FB30 (RawBindEndpointInspectComplete.c)
 *     RawCleanupEndpoint @ 0x1C00A0534 (RawCleanupEndpoint.c)
 *     RawCreateEndpoint @ 0x1C00A7EA8 (RawCreateEndpoint.c)
 *     TcpCountRejectedConnections @ 0x1C0114838 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C0114BC0 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C01151D8 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C0115860 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0115910 (TcpSetAllGlobalParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0117EAC (TcpAcquireAndInspectWildcardPort.c)
 *     TcpContinueCreateAndConnect @ 0x1C01189B8 (TcpContinueCreateAndConnect.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0119BE0 (TcpInspectFindAndReferenceTcb.c)
 *     TcpCleanupSynTcb @ 0x1C0122BD0 (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0123DA0 (TcpCleanupTimeWaitTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C0124AA8 (TcpMppEvaluateFootprint.c)
 *     UdpBindEndpointInspectComplete @ 0x1C012DC60 (UdpBindEndpointInspectComplete.c)
 *     UdpContinueSetDestinationEndpoint @ 0x1C012E07C (UdpContinueSetDestinationEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C012E3C4 (UdpCreateEndpoint.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C012FE48 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C0130FA0 (RawGetAllGlobalParameters.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C018645C (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01865E0 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetDereferenceAf(__int64 a1)
{
  __int64 v1; // r9
  __int64 result; // rax
  signed __int64 v3; // rdx

  v1 = *(_QWORD *)(a1 + 16);
  result = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)v1
                                       + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
             0xFFFFFFFFFFFFFFFEuLL);
  if ( (result & 1) != 0 )
  {
    v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL);
    result = v3 - 2;
    if ( v3 == 2 )
      return InetCleanupAf(a1);
  }
  return result;
}
