/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0003084 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpNlClientLocalAddressChange @ 0x1C000CE30 (TcpNlClientLocalAddressChange.c)
 *     RawBeginMessageIndication @ 0x1C00145DC (RawBeginMessageIndication.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0029308 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0029B4C (TcpCreateAndConnectTcbComplete.c)
 *     TcpRetransmitTimeout @ 0x1C002F690 (TcpRetransmitTimeout.c)
 *     TcpRetransmitTcbSend @ 0x1C002F9FC (TcpRetransmitTcbSend.c)
 *     TcpAbortTcb @ 0x1C0031CBC (TcpAbortTcb.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C00332D0 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C00370D0 (TcpTlEndpointCloseEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C003A570 (UdpCloseEndpoint.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C004D600 (TcpProcessExpiredTcbTimers.c)
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpBwManageTrackedData @ 0x1C005B360 (TcpBwManageTrackedData.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C005CDBC (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpCloseEndpoint @ 0x1C00645E8 (TcpCloseEndpoint.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C0064CF0 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C0064EC0 (RawBindEndpointInspectComplete.c)
 *     RawSendMessages @ 0x1C00657D4 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0065A84 (RawSendMessagesOnPathCreation.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00679D0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0067FB0 (TcpCreateListenerInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00717A0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0071F30 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0076240 (UdpBindEndpointRequestInspectComplete.c)
 *     RawReceiveDatagrams @ 0x1C007C470 (RawReceiveDatagrams.c)
 *     UdpSendMessages @ 0x1C007F870 (UdpSendMessages.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0080890 (UdpSendMessagesOnPathCreation.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C0087470 (TcpContinueCreateAndConnectEx.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0088650 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00886F8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C0089F10 (TcpInsertTcb.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C008B274 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C008B410 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C008B85C (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 *     RawCloseEndpoint @ 0x1C008FDA4 (RawCloseEndpoint.c)
 *     TcpDisconnectTcbComplete @ 0x1C009EA08 (TcpDisconnectTcbComplete.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00A170C (TcpBeginTcbRcvWndTuning.c)
 *     TcpAbortLoopbackTcb @ 0x1C00A94E0 (TcpAbortLoopbackTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C00A9A88 (TcpAbortTcbComplete.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00AA59C (TcpTryToStartSynOrRstValidation.c)
 *     TcpCloseLoopbackTcb @ 0x1C00AAC30 (TcpCloseLoopbackTcb.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C01230C0 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpCloseTcb @ 0x1C0123858 (TcpCloseTcb.c)
 *     TcpConnectTimeout @ 0x1C0123A48 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0123DDC (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0124604 (TcpDisconnectTimeout.c)
 *     TcpFinishDeferredPortSelection @ 0x1C01249B4 (TcpFinishDeferredPortSelection.c)
 *     TcpReleaseDelayedConnection @ 0x1C01259F0 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0125E18 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C012656C (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C01291E0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C012FF80 (TcpInspectBindEndpoint.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0137DC4 (TcpEndTcbRcvWndTuning.c)
 *     UdpBindEndpointInspectComplete @ 0x1C013B600 (UdpBindEndpointInspectComplete.c)
 * Callees:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 */

__int64 __fastcall InetFormatLocalSockAddrAtDispatchLevel(__int64 a1, int a2, __int64 a3, __int16 a4)
{
  int v4; // r10d
  void *v6; // r9
  __int64 v7; // rax

  v4 = 0;
  if ( a3 )
  {
    v7 = *(_QWORD *)(a3 + 16);
    v6 = *(void **)v7;
    v4 = *(_DWORD *)(v7 + 8);
  }
  else
  {
    v6 = (void *)&in6addr_any;
    if ( *(_WORD *)(a1 + 24) != 23 )
      v6 = (void *)&in4addr_any;
  }
  return InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(a1 + 24), a2, 0, (_DWORD)v6, v4, a4);
}
