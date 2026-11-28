/*
 * XREFs of _InetDereferenceAf @ 0x1C003C854
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0007A50 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0008130 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000C4E0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpCreateEndpoint @ 0x1C0011A7C (UdpCreateEndpoint.c)
 *     TcpGetConnectionObject @ 0x1C003B0B4 (TcpGetConnectionObject.c)
 *     UdpCloseEndpoint @ 0x1C003BA3C (UdpCloseEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C003E9A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnect @ 0x1C0042AFC (TcpContinueCreateAndConnect.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0043334 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C004380C (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C0047834 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047A70 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpSetConnectionObject @ 0x1C004DAA4 (TcpSetConnectionObject.c)
 *     InetResolveSockAddrToAf @ 0x1C004E064 (InetResolveSockAddrToAf.c)
 *     TcpCreateEndpoint @ 0x1C0057CD4 (TcpCreateEndpoint.c)
 *     UdpContinueSetDestinationEndpoint @ 0x1C007ADAC (UdpContinueSetDestinationEndpoint.c)
 *     TcpEnumerateConnections @ 0x1C007BFA8 (TcpEnumerateConnections.c)
 *     TcpCountConnections @ 0x1C007C6EC (TcpCountConnections.c)
 *     UdpCountEndpoints @ 0x1C007CAA0 (UdpCountEndpoints.c)
 *     TcpTlProviderIoControl @ 0x1C007CB80 (TcpTlProviderIoControl.c)
 *     RawCleanupEndpoint @ 0x1C007E7C0 (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C007E9D0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x1C007ED14 (InetCleanupSs.c)
 *     OlmDereferenceAfInfo @ 0x1C0086C90 (OlmDereferenceAfInfo.c)
 *     TcpGetAllGlobalParameters @ 0x1C0096360 (TcpGetAllGlobalParameters.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0096B28 (RawSendMessagesOnPathCreation.c)
 *     UdpSetDestinationEndpoint @ 0x1C0097DD8 (UdpSetDestinationEndpoint.c)
 *     RawBindEndpointInspectComplete @ 0x1C00A3D10 (RawBindEndpointInspectComplete.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C00A3E1C (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetNlNotifyAttachProvider @ 0x1C00A5D30 (InetNlNotifyAttachProvider.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C00A8F4C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     RawCreateEndpoint @ 0x1C00A9B8C (RawCreateEndpoint.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C00AA7DC (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpUnlinkNcmContext @ 0x1C00AE690 (TcpUnlinkNcmContext.c)
 *     UdpUnbindEndpoint @ 0x1C00C0BE8 (UdpUnbindEndpoint.c)
 *     TcpCountRejectedConnections @ 0x1C01177B4 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C0117BB0 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0118208 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C01189D0 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0118A90 (TcpSetAllGlobalParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011B8CC (TcpAcquireAndInspectWildcardPort.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C011DBA4 (TcpInspectFindAndReferenceTcb.c)
 *     TcpCleanupSynTcb @ 0x1C0128858 (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0129BDC (TcpCleanupTimeWaitTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C012AAD8 (TcpMppEvaluateFootprint.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0134830 (UdpBindEndpointInspectComplete.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C01366B0 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C0137AD0 (RawGetAllGlobalParameters.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C019F6F8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C019F880 (InetResolveSockAddrPairToPathAndAf.c)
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
