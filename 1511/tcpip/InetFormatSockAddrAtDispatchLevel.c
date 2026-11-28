/*
 * XREFs of InetFormatSockAddrAtDispatchLevel @ 0x1C0116394
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00059D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpInsertTcb @ 0x1C0009390 (TcpInsertTcb.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C001CED0 (TcpResolveConnectRequestToPorts.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C001DE58 (TcpContinueCreateAndConnectEx.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C001E520 (TcpCreateAndConnectTcbInspectConnectComplete.c)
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
 *     UdpSendMessagesOnPathCreation @ 0x1C00699B0 (UdpSendMessagesOnPathCreation.c)
 *     TcpBwManageTrackedData @ 0x1C006C930 (TcpBwManageTrackedData.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C006D4B8 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpDisconnectTcbComplete @ 0x1C007AD00 (TcpDisconnectTcbComplete.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C007B628 (TcpBeginTcbRcvWndTuning.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C00843B4 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     RawSendMessagesOnPathCreation @ 0x1C009F708 (RawSendMessagesOnPathCreation.c)
 *     TcpAbortLoopbackTcb @ 0x1C00B8E90 (TcpAbortLoopbackTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C00B9314 (TcpAbortTcbComplete.c)
 *     TcpCloseLoopbackTcb @ 0x1C00BA4CC (TcpCloseLoopbackTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x1C0118644 (TcpCloseTcb.c)
 *     TcpConnectTimeout @ 0x1C0118834 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0118C74 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0119490 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C011A308 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011AE98 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0126124 (TcpEndTcbRcvWndTuning.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C012C2F0 (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C005D218 (InetSetSockAddr.c)
 */

char *__fastcall InetFormatSockAddrAtDispatchLevel(__int16 a1, char a2, int a3, const IN_ADDR *a4, int a5, __int16 a6)
{
  int v6; // r8d
  char *v7; // rbx
  __int16 v8; // ax

  v6 = a3 + 2 * HIDWORD(KeGetPcr()[1].LockArray);
  v7 = (char *)InetSockAddrStorage + 128 * (__int64)v6;
  v8 = 23;
  if ( a2 != 1 )
    v8 = a1;
  InetSetSockAddr(v8, a2, (__int64)InetSockAddrStorage + 128 * (__int64)v6, a4, a5, a6);
  return v7;
}
