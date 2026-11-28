/*
 * XREFs of InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0003084 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0029308 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0029B4C (TcpCreateAndConnectTcbComplete.c)
 *     TcpRetransmitTimeout @ 0x1C002F690 (TcpRetransmitTimeout.c)
 *     TcpRetransmitTcbSend @ 0x1C002F9FC (TcpRetransmitTcbSend.c)
 *     TcpAbortTcb @ 0x1C0031CBC (TcpAbortTcb.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C00332D0 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C004D600 (TcpProcessExpiredTcbTimers.c)
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpBwManageTrackedData @ 0x1C005B360 (TcpBwManageTrackedData.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C005CDBC (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0065A84 (RawSendMessagesOnPathCreation.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0080890 (UdpSendMessagesOnPathCreation.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C0087470 (TcpContinueCreateAndConnectEx.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0088650 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00886F8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C0089F10 (TcpInsertTcb.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C008B274 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 *     TcpDisconnectTcbComplete @ 0x1C009EA08 (TcpDisconnectTcbComplete.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00A170C (TcpBeginTcbRcvWndTuning.c)
 *     TcpAbortLoopbackTcb @ 0x1C00A94E0 (TcpAbortLoopbackTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C00A9A88 (TcpAbortTcbComplete.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00AA59C (TcpTryToStartSynOrRstValidation.c)
 *     TcpCloseLoopbackTcb @ 0x1C00AAC30 (TcpCloseLoopbackTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x1C0123858 (TcpCloseTcb.c)
 *     TcpConnectTimeout @ 0x1C0123A48 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0123DDC (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0124604 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C01259F0 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C012656C (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0137DC4 (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C0015694 (InetSetSockAddr.c)
 */

char *__fastcall InetFormatSockAddrAtDispatchLevel(
        __int16 a1,
        char a2,
        int a3,
        __int128 *a4,
        unsigned int a5,
        unsigned __int16 a6)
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
