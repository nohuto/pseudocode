/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C
 * Callers:
 *     TcpAbortTcb @ 0x1C0001BC0 (TcpAbortTcb.c)
 *     RawReceiveDatagrams @ 0x1C0004204 (RawReceiveDatagrams.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0007A50 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0008130 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000C4E0 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C002EEE0 (UdpSendMessagesOnPathCreation.c)
 *     UdpSendMessages @ 0x1C0030030 (UdpSendMessages.c)
 *     UdpCloseEndpoint @ 0x1C003BA3C (UdpCloseEndpoint.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C003C8D0 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C003F040 (TcpTlEndpointCloseEndpoint.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0042290 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0042D48 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0042F10 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0043334 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C0046800 (TcpInsertTcb.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047A70 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0047E50 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0053D90 (TcpCreateAndConnectTcbComplete.c)
 *     TcpRetransmitTimeout @ 0x1C0062A28 (TcpRetransmitTimeout.c)
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpKeepAliveTimeout @ 0x1C0063F00 (TcpKeepAliveTimeout.c)
 *     TcpBwManageTrackedData @ 0x1C0065C70 (TcpBwManageTrackedData.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpEnqueueTcbSend @ 0x1C006D8A0 (TcpEnqueueTcbSend.c)
 *     TcpDisconnectTcbComplete @ 0x1C0078C60 (TcpDisconnectTcbComplete.c)
 *     RawCloseEndpoint @ 0x1C007E68C (RawCloseEndpoint.c)
 *     TcpNlClientLocalAddressChange @ 0x1C008B360 (TcpNlClientLocalAddressChange.c)
 *     RawSendMessages @ 0x1C009684C (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0096B28 (RawSendMessagesOnPathCreation.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C00A1C68 (TcpRtbNotifyBandwidthUpdate.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C00A3B40 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C00A3D10 (RawBindEndpointInspectComplete.c)
 *     RawBeginMessageIndication @ 0x1C00A6930 (RawBeginMessageIndication.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00AC298 (TcpBeginTcbRcvWndTuning.c)
 *     TcpCloseEndpoint @ 0x1C00AD990 (TcpCloseEndpoint.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF340 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     TcpAbortLoopbackTcb @ 0x1C00BC3D8 (TcpAbortLoopbackTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C00BC984 (TcpAbortTcbComplete.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00BDBC4 (TcpTryToStartSynOrRstValidation.c)
 *     TcpCloseLoopbackTcb @ 0x1C00BDCFC (TcpCloseLoopbackTcb.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011B8CC (TcpAcquireAndInspectWildcardPort.c)
 *     TcpCloseTcb @ 0x1C011C064 (TcpCloseTcb.c)
 *     TcpConnectTimeout @ 0x1C011C258 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C011C484 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C011C8FC (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C011D144 (TcpDisconnectTimeout.c)
 *     TcpFinishDeferredPortSelection @ 0x1C011D4F0 (TcpFinishDeferredPortSelection.c)
 *     TcpReleaseDelayedConnection @ 0x1C011E440 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C011E85C (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F000 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0123E90 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C012A460 (TcpInspectBindEndpoint.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C01314D4 (TcpEndTcbRcvWndTuning.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0134830 (UdpBindEndpointInspectComplete.c)
 * Callees:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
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
