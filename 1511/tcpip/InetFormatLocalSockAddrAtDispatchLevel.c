/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00059D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpInsertTcb @ 0x1C0009390 (TcpInsertTcb.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C001CED0 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C001D910 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C001DE58 (TcpContinueCreateAndConnectEx.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C001E520 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C001E604 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0021DC0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0023250 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0024460 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0032964 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0032DD0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpEnqueueTcbSend @ 0x1C0049730 (TcpEnqueueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpRetransmitTimeout @ 0x1C0058534 (TcpRetransmitTimeout.c)
 *     TcpRetransmitTcbSend @ 0x1C0058734 (TcpRetransmitTcbSend.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C0059890 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpAbortTcb @ 0x1C005A5EC (TcpAbortTcb.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpKeepAliveTimeout @ 0x1C005C400 (TcpKeepAliveTimeout.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0066220 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00663E0 (TcpCreateListenerWorkQueueRoutine.c)
 *     UdpTlProviderCloseEndpoint @ 0x1C0067100 (UdpTlProviderCloseEndpoint.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C0067F30 (TcpTlEndpointCloseEndpoint.c)
 *     UdpSendMessages @ 0x1C00692F0 (UdpSendMessages.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C00699B0 (UdpSendMessagesOnPathCreation.c)
 *     TcpBwManageTrackedData @ 0x1C006C930 (TcpBwManageTrackedData.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C006D4B8 (TcpRtbNotifyBandwidthUpdate.c)
 *     RawReceiveDatagrams @ 0x1C0070AE0 (RawReceiveDatagrams.c)
 *     TcpDisconnectTcbComplete @ 0x1C007AD00 (TcpDisconnectTcbComplete.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C007B628 (TcpBeginTcbRcvWndTuning.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C00843B4 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C009F0B0 (RawBindEndpointRequestInspectComplete.c)
 *     RawCloseEndpoint @ 0x1C009F354 (RawCloseEndpoint.c)
 *     RawSendMessages @ 0x1C009F438 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C009F708 (RawSendMessagesOnPathCreation.c)
 *     RawBindEndpointInspectComplete @ 0x1C009FB30 (RawBindEndpointInspectComplete.c)
 *     RawBeginMessageIndication @ 0x1C00A0A44 (RawBeginMessageIndication.c)
 *     TcpNlClientLocalAddressChange @ 0x1C00A55E0 (TcpNlClientLocalAddressChange.c)
 *     TcpCloseEndpoint @ 0x1C00AC4E0 (TcpCloseEndpoint.c)
 *     TcpAbortLoopbackTcb @ 0x1C00B8E90 (TcpAbortLoopbackTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C00B9314 (TcpAbortTcbComplete.c)
 *     TcpCloseLoopbackTcb @ 0x1C00BA4CC (TcpCloseLoopbackTcb.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0117EAC (TcpAcquireAndInspectWildcardPort.c)
 *     TcpCloseTcb @ 0x1C0118644 (TcpCloseTcb.c)
 *     TcpConnectTimeout @ 0x1C0118834 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0118C74 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0119490 (TcpDisconnectTimeout.c)
 *     TcpFinishDeferredPortSelection @ 0x1C0119800 (TcpFinishDeferredPortSelection.c)
 *     TcpReleaseDelayedConnection @ 0x1C011A308 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C011A720 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011AE98 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C011E5B0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C0124478 (TcpInspectBindEndpoint.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0126124 (TcpEndTcbRcvWndTuning.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C012C2F0 (TcpTryToStartSynOrRstValidation.c)
 *     UdpBindEndpointInspectComplete @ 0x1C012DC60 (UdpBindEndpointInspectComplete.c)
 *     UdpCloseEndpoint @ 0x1C012DF08 (UdpCloseEndpoint.c)
 * Callees:
 *     INET_ADDR_UNSPECIFIED @ 0x1C00A0C3C (INET_ADDR_UNSPECIFIED.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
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
