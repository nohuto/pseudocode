/*
 * XREFs of InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4
 * Callers:
 *     TcpAbortTcb @ 0x1C0001BC0 (TcpAbortTcb.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C002EEE0 (UdpSendMessagesOnPathCreation.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C003C8D0 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00413F8 (TcpContinueCreateAndConnectEx.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0042290 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0042D48 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C0046800 (TcpInsertTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0053D90 (TcpCreateAndConnectTcbComplete.c)
 *     TcpRetransmitTimeout @ 0x1C0062A28 (TcpRetransmitTimeout.c)
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpKeepAliveTimeout @ 0x1C0063F00 (TcpKeepAliveTimeout.c)
 *     TcpBwManageTrackedData @ 0x1C0065C70 (TcpBwManageTrackedData.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpEnqueueTcbSend @ 0x1C006D8A0 (TcpEnqueueTcbSend.c)
 *     TcpDisconnectTcbComplete @ 0x1C0078C60 (TcpDisconnectTcbComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0096B28 (RawSendMessagesOnPathCreation.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C00A1C68 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00AC298 (TcpBeginTcbRcvWndTuning.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF340 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     TcpAbortLoopbackTcb @ 0x1C00BC3D8 (TcpAbortLoopbackTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C00BC984 (TcpAbortTcbComplete.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00BDBC4 (TcpTryToStartSynOrRstValidation.c)
 *     TcpCloseLoopbackTcb @ 0x1C00BDCFC (TcpCloseLoopbackTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x1C011C064 (TcpCloseTcb.c)
 *     TcpConnectTimeout @ 0x1C011C258 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C011C484 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C011C8FC (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C011D144 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C011E440 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F000 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C01314D4 (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C0003028 (InetSetSockAddr.c)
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
