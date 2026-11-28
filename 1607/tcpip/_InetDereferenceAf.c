/*
 * XREFs of _InetDereferenceAf @ 0x1C0065AD4
 * Callers:
 *     TcpCleanupTimeWaitTcb @ 0x1C0001B6C (TcpCleanupTimeWaitTcb.c)
 *     UdpCloseEndpoint @ 0x1C0009968 (UdpCloseEndpoint.c)
 *     TcpSetConnectionObject @ 0x1C00576DC (TcpSetConnectionObject.c)
 *     TcpBindEndpointInspectComplete @ 0x1C005EFA0 (TcpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0060D00 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065E80 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpGetConnectionObject @ 0x1C0067804 (TcpGetConnectionObject.c)
 *     UdpCreateEndpoint @ 0x1C006A4F0 (UdpCreateEndpoint.c)
 *     TcpCreateEndpoint @ 0x1C006AB00 (TcpCreateEndpoint.c)
 *     TcpContinueCreateAndConnect @ 0x1C006F9CC (TcpContinueCreateAndConnect.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0070D54 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071258 (TcpCreateAndConnectTcb.c)
 *     UdpCountEndpoints @ 0x1C007A6C8 (UdpCountEndpoints.c)
 *     TcpTlProviderIoControl @ 0x1C007AA20 (TcpTlProviderIoControl.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0080E6C (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C0080F10 (InetResolveSockAddrToAf.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0081C08 (RawSendMessagesOnPathCreation.c)
 *     RawBindEndpointInspectComplete @ 0x1C0082470 (RawBindEndpointInspectComplete.c)
 *     RawCleanupEndpoint @ 0x1C008256C (RawCleanupEndpoint.c)
 *     UdpSetDestinationEndpoint @ 0x1C0083AC4 (UdpSetDestinationEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0084F30 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x1C0085090 (InetCleanupSs.c)
 *     TcpCreateListener @ 0x1C0086558 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00869C0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpEnumerateConnections @ 0x1C0087EC0 (TcpEnumerateConnections.c)
 *     TcpCountConnections @ 0x1C0088948 (TcpCountConnections.c)
 *     TcpGetAllGlobalParameters @ 0x1C008BDF0 (TcpGetAllGlobalParameters.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0091570 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C0092164 (TcpTcbProcessNotificationChannelSetup.c)
 *     RawCreateEndpoint @ 0x1C0092C98 (RawCreateEndpoint.c)
 *     TcpUnlinkNcmContext @ 0x1C0096410 (TcpUnlinkNcmContext.c)
 *     InetNlNotifyAttachProvider @ 0x1C00ACE10 (InetNlNotifyAttachProvider.c)
 *     OlmDereferenceAfInfo @ 0x1C00AD108 (OlmDereferenceAfInfo.c)
 *     TcpCountRejectedConnections @ 0x1C0119284 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C0119620 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0119C94 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C011A390 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C011A440 (TcpSetAllGlobalParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011D17C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C011F5D0 (TcpInspectFindAndReferenceTcb.c)
 *     TcpCleanupSynTcb @ 0x1C0128FFC (TcpCleanupSynTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C012B3E4 (TcpMppEvaluateFootprint.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0136250 (UdpBindEndpointInspectComplete.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C0136490 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpContinueSetDestinationEndpoint @ 0x1C0136558 (UdpContinueSetDestinationEndpoint.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C0137E64 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C0139020 (RawGetAllGlobalParameters.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C0195C30 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0195DB4 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C0065AF4 (CarReleaseCacheAwareReference.c)
 */

__int64 __fastcall InetDereferenceAf(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r8

  result = CarReleaseCacheAwareReference(*(_QWORD *)(a1 + 16));
  if ( (_BYTE)result )
    return InetCleanupAf(v2);
  return result;
}
