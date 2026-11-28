/*
 * XREFs of TcpDereferenceTcb @ 0x1C000AC98
 * Callers:
 *     TcpInspectReceive @ 0x1C0001CB0 (TcpInspectReceive.c)
 *     TcpInspectFin @ 0x1C0001E18 (TcpInspectFin.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0003730 (TcpPeriodicTimeoutHandler.c)
 *     TcpDisconnectTcb @ 0x1C0008A44 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C000A65C (TcpAbortTcb.c)
 *     TcpSendDatagramsComplete @ 0x1C0014590 (TcpSendDatagramsComplete.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C0015F90 (TcpTlProviderReleaseIndicationList.c)
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     WfpAleStreamLayerChanged @ 0x1C007CB20 (WfpAleStreamLayerChanged.c)
 *     TcpConnectionRundown @ 0x1C008FB7C (TcpConnectionRundown.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0091570 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpDeleteTcbWithSource @ 0x1C009190C (TcpDeleteTcbWithSource.c)
 *     OlmUploadConnections @ 0x1C00919D0 (OlmUploadConnections.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C0092120 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpUnlinkNcmContext @ 0x1C0096410 (TcpUnlinkNcmContext.c)
 *     TcpLoopbackTcbSend @ 0x1C00B64C0 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00B67C0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00B6E20 (TcpProcessConnectCompleteLoopback.c)
 *     TcpMatchControlReceive @ 0x1C00B76EC (TcpMatchControlReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C00C0C80 (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00C0D74 (TcpCompleteLoopbackTcbSendBlock.c)
 *     InetInspectReceiveComplete @ 0x1C00C58B0 (InetInspectReceiveComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0118850 (InetInspectDereferenceEndpoint.c)
 *     InetInspectDisconnectComplete @ 0x1C01188A0 (InetInspectDisconnectComplete.c)
 *     InetInspectSendComplete @ 0x1C0118A80 (InetInspectSendComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0119C94 (TcpGetTcbConnectionParameters.c)
 *     TcpCompleteTcbSend @ 0x1C011B1A0 (TcpCompleteTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C011D3CC (TcpActivateDelegatedTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C011DAD0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C011DE90 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C011FDA0 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C0121768 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpInjectReceive @ 0x1C0123984 (TcpInjectReceive.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0123D48 (TcpLeaveTcbLoopbackDelivery.c)
 *     CleanupConnectionBlock @ 0x1C0124E34 (CleanupConnectionBlock.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0127EEC (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C013246C (TcpRecordSoftErrorDatagram.c)
 *     TcpTcbReplayReceive @ 0x1C01329EC (TcpTcbReplayReceive.c)
 *     WfpAleCompleteOperation @ 0x1C0148F40 (WfpAleCompleteOperation.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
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
      NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 488);
    }
    else
    {
      *(_QWORD *)(a1 + 488) = 0LL;
      TcpCleanupTcbWorkQueueRoutine();
    }
  }
  return v1;
}
