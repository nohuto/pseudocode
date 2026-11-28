/*
 * XREFs of _InetDereferenceAf @ 0x1C000BDE0
 * Callers:
 *     OlmDereferenceAfInfo @ 0x1C000BD1C (OlmDereferenceAfInfo.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateEndpoint @ 0x1C0038830 (TcpCreateEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C003A570 (UdpCloseEndpoint.c)
 *     TcpGetConnectionObject @ 0x1C003B858 (TcpGetConnectionObject.c)
 *     UdpCreateEndpoint @ 0x1C003C5FC (UdpCreateEndpoint.c)
 *     RawBindEndpointInspectComplete @ 0x1C0064EC0 (RawBindEndpointInspectComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0065A84 (RawSendMessagesOnPathCreation.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0065F00 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     TcpCreateListener @ 0x1C0067724 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00679D0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpSetConnectionObject @ 0x1C0068E20 (TcpSetConnectionObject.c)
 *     InetResolveSockAddrToAf @ 0x1C00693F0 (InetResolveSockAddrToAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071158 (TcpCreateAndConnectTcb.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00717A0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0071F30 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0076240 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpSetDestinationEndpoint @ 0x1C0084278 (UdpSetDestinationEndpoint.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C008B85C (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C0090080 (RawCleanupEndpoint.c)
 *     InetCleanupSs @ 0x1C0090234 (InetCleanupSs.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090540 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpGetAllGlobalParameters @ 0x1C00995E0 (TcpGetAllGlobalParameters.c)
 *     RawCreateEndpoint @ 0x1C009C68C (RawCreateEndpoint.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C009D0D4 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C009EC4C (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpUnlinkNcmContext @ 0x1C00A1E70 (TcpUnlinkNcmContext.c)
 *     UdpContinueSetDestinationEndpoint @ 0x1C00A29CC (UdpContinueSetDestinationEndpoint.c)
 *     TcpEnumerateConnections @ 0x1C00A4000 (TcpEnumerateConnections.c)
 *     TcpTlProviderIoControl @ 0x1C00A4E10 (TcpTlProviderIoControl.c)
 *     InetNlNotifyAttachProvider @ 0x1C00B62E0 (InetNlNotifyAttachProvider.c)
 *     TcpCountRejectedConnections @ 0x1C011E178 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C011E590 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C011EBE8 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C011F490 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C011F5A0 (TcpSetAllGlobalParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C01230C0 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0125144 (TcpInspectFindAndReferenceTcb.c)
 *     TcpCleanupSynTcb @ 0x1C012DE28 (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C012F1F8 (TcpCleanupTimeWaitTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C01307B4 (TcpMppEvaluateFootprint.c)
 *     UdpBindEndpointInspectComplete @ 0x1C013B600 (UdpBindEndpointInspectComplete.c)
 *     UdpUnbindEndpoint @ 0x1C013CAA0 (UdpUnbindEndpoint.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C013D600 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C013EAE0 (RawGetAllGlobalParameters.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C01B1EF8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01B2080 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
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
      return InetCleanupAf();
  }
  return result;
}
