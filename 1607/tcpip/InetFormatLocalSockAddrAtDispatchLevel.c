/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94
 * Callers:
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C00010D4 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C0001270 (TcpBeginTcbRcvWndTuning.c)
 *     TcpRetransmitTimeout @ 0x1C0005828 (TcpRetransmitTimeout.c)
 *     TcpRetransmitTcbSend @ 0x1C0005B44 (TcpRetransmitTcbSend.c)
 *     TcpKeepAliveTimeout @ 0x1C0006DF4 (TcpKeepAliveTimeout.c)
 *     TcpBwManageTrackedData @ 0x1C0008E80 (TcpBwManageTrackedData.c)
 *     UdpCloseEndpoint @ 0x1C0009968 (UdpCloseEndpoint.c)
 *     TcpAbortTcb @ 0x1C000A65C (TcpAbortTcb.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C000A8E0 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     RawReceiveDatagrams @ 0x1C0014960 (RawReceiveDatagrams.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0017868 (TcpCreateAndConnectTcbComplete.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C0019420 (TcpTlEndpointCloseEndpoint.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C001B1E8 (TcpResolveConnectRequestToPorts.c)
 *     TcpDisconnectTcbComplete @ 0x1C001C3D8 (TcpDisconnectTcbComplete.c)
 *     UdpSendMessages @ 0x1C0038E60 (UdpSendMessages.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0039E50 (UdpSendMessagesOnPathCreation.c)
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 *     TcpBindEndpointInspectComplete @ 0x1C005EFA0 (TcpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0060D00 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006F0B0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006FC18 (TcpContinueCreateAndConnectEx.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0070C70 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0070D54 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0071EF8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C0073010 (TcpInsertTcb.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C0080FD0 (RawBindEndpointRequestInspectComplete.c)
 *     RawCloseEndpoint @ 0x1C0081274 (RawCloseEndpoint.c)
 *     RawBeginMessageIndication @ 0x1C00815E8 (RawBeginMessageIndication.c)
 *     RawSendMessages @ 0x1C0081910 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0081C08 (RawSendMessagesOnPathCreation.c)
 *     RawBindEndpointInspectComplete @ 0x1C0082470 (RawBindEndpointInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00869C0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0087270 (TcpCreateListenerInspectComplete.c)
 *     TcpCloseEndpoint @ 0x1C0096DE4 (TcpCloseEndpoint.c)
 *     TcpNlClientLocalAddressChange @ 0x1C00A65F0 (TcpNlClientLocalAddressChange.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B5250 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpAbortLoopbackTcb @ 0x1C00C0190 (TcpAbortLoopbackTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C00C0AC4 (TcpAbortTcbComplete.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011D17C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpCloseTcb @ 0x1C011D914 (TcpCloseTcb.c)
 *     TcpConnectTimeout @ 0x1C011DD04 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C011DE90 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C011E304 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C011EB20 (TcpDisconnectTimeout.c)
 *     TcpFinishDeferredPortSelection @ 0x1C011EEE4 (TcpFinishDeferredPortSelection.c)
 *     TcpReleaseDelayedConnection @ 0x1C011FE28 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0120244 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C01209C8 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C01249B0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C012A8AC (TcpInspectBindEndpoint.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C012CABC (TcpEndTcbRcvWndTuning.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0132BE8 (TcpTryToStartSynOrRstValidation.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0136250 (UdpBindEndpointInspectComplete.c)
 * Callees:
 *     INET_ADDR_UNSPECIFIED @ 0x1C0083AAC (INET_ADDR_UNSPECIFIED.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 */

__int64 __fastcall InetFormatLocalSockAddrAtDispatchLevel(__int64 a1, int a2, __int64 a3, __int16 a4)
{
  __int64 v5; // r11
  __int64 v6; // r9
  int v7; // r10d
  __int64 *v8; // rax

  v5 = a1;
  if ( a3 )
  {
    v8 = *(__int64 **)(a3 + 16);
    v6 = *v8;
    v7 = *((_DWORD *)v8 + 2);
  }
  else
  {
    LODWORD(v6) = (unsigned int)INET_ADDR_UNSPECIFIED(*(_WORD *)(a1 + 24));
  }
  return InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v5 + 24), a2, 0, v6, v7, a4);
}
