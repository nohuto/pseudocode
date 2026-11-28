/*
 * XREFs of TcpDereferenceTcb @ 0x1C002F030
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0003084 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpInspectFin @ 0x1C0003B20 (TcpInspectFin.c)
 *     TcpDeleteTcbWithSource @ 0x1C000FB4C (TcpDeleteTcbWithSource.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0029308 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpTailLossProbeTcbSend @ 0x1C002F094 (TcpTailLossProbeTcbSend.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     TcpDisconnectTcb @ 0x1C00317A0 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C0031CBC (TcpAbortTcb.c)
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 *     TcpSendDatagramsComplete @ 0x1C0092880 (TcpSendDatagramsComplete.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C0099110 (TcpTlProviderReleaseIndicationList.c)
 *     WfpAleStreamLayerChanged @ 0x1C009A910 (WfpAleStreamLayerChanged.c)
 *     OlmUploadConnections @ 0x1C009CDB4 (OlmUploadConnections.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C009D0D4 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C009EC00 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpInspectReceive @ 0x1C009FC60 (TcpInspectReceive.c)
 *     TcpMatchControlReceive @ 0x1C00A0C18 (TcpMatchControlReceive.c)
 *     TcpUnlinkNcmContext @ 0x1C00A1E70 (TcpUnlinkNcmContext.c)
 *     TcpLoopbackTcbSend @ 0x1C00A6B60 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A6E70 (TcpDeliverLoopbackDataToClient.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00A785C (TcpProcessConnectCompleteLoopback.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C00A9CEC (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00A9D54 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpCloseLoopbackTcb @ 0x1C00AAC30 (TcpCloseLoopbackTcb.c)
 *     TcpConnectionRundown @ 0x1C00B5770 (TcpConnectionRundown.c)
 *     InetInspectDereferenceEndpoint @ 0x1C011CFC0 (InetInspectDereferenceEndpoint.c)
 *     InetInspectDisconnectComplete @ 0x1C011D040 (InetInspectDisconnectComplete.c)
 *     InetInspectReceiveComplete @ 0x1C011D170 (InetInspectReceiveComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x1C011EBE8 (TcpGetTcbConnectionParameters.c)
 *     TcpCompleteTcbSend @ 0x1C0120B04 (TcpCompleteTcbSend.c)
 *     TcpInspectCompleteTcbSend @ 0x1C0120FA8 (TcpInspectCompleteTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C0125960 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C012732C (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpInjectReceive @ 0x1C0127E64 (TcpInjectReceive.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0128248 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C012A214 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     CleanupConnectionBlock @ 0x1C012AFFC (CleanupConnectionBlock.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0136F34 (TcpRecordSoftErrorDatagram.c)
 *     TcpTcbReplayReceive @ 0x1C0137500 (TcpTcbReplayReceive.c)
 *     WfpAleCompleteOperation @ 0x1C0152800 (WfpAleCompleteOperation.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 104) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 104));
  if ( !v1 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 1) != 0 && KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 512);
    }
    else
    {
      *(_QWORD *)(a1 + 512) = 0LL;
      TcpCleanupTcbWorkQueueRoutine();
    }
  }
  return v1;
}
