/*
 * XREFs of TcpDereferenceTcb @ 0x1C00592E4
 * Callers:
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C0001178 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1C0029E2C (TcpSetTcbConnectionObject.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0032DD0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpMatchReceive @ 0x1C003F5D0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 *     TcpEnqueueTcbSend @ 0x1C0049730 (TcpEnqueueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpInspectReceive @ 0x1C00546D8 (TcpInspectReceive.c)
 *     TcpInspectFin @ 0x1C0057FEC (TcpInspectFin.c)
 *     TcpAbortTcbDelivery @ 0x1C0059338 (TcpAbortTcbDelivery.c)
 *     TcpAbortTcb @ 0x1C005A5EC (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1C005B2B0 (TcpDisconnectTcb.c)
 *     TcpSendDatagramsComplete @ 0x1C006D920 (TcpSendDatagramsComplete.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C0073E20 (TcpTlProviderReleaseIndicationList.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C007C73C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C007CC60 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpUnlinkNcmContext @ 0x1C007DDD0 (TcpUnlinkNcmContext.c)
 *     WfpAleStreamLayerChanged @ 0x1C00838B0 (WfpAleStreamLayerChanged.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C00843B4 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     OlmUploadConnections @ 0x1C009DF2C (OlmUploadConnections.c)
 *     TcpConnectionRundown @ 0x1C00A4C9C (TcpConnectionRundown.c)
 *     TcpDeleteTcbWithSource @ 0x1C00A5624 (TcpDeleteTcbWithSource.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00AE8F0 (TcpProcessConnectCompleteLoopback.c)
 *     TcpLoopbackTcbSend @ 0x1C00AF5B0 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00AF890 (TcpDeliverLoopbackDataToClient.c)
 *     TcpMatchControlReceive @ 0x1C00B37E4 (TcpMatchControlReceive.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C00B94C0 (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00B9520 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpCloseLoopbackTcb @ 0x1C00BA4CC (TcpCloseLoopbackTcb.c)
 *     InetInspectReceiveComplete @ 0x1C00BCA50 (InetInspectReceiveComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0113E70 (InetInspectDereferenceEndpoint.c)
 *     InetInspectDisconnectComplete @ 0x1C0114070 (InetInspectDisconnectComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x1C01151D8 (TcpGetTcbConnectionParameters.c)
 *     TcpCompleteTcbSend @ 0x1C01164C4 (TcpCompleteTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C01180FC (TcpActivateDelegatedTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C01189B8 (TcpContinueCreateAndConnect.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C011A280 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpInjectReceive @ 0x1C011D610 (TcpInjectReceive.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C011D9A8 (TcpLeaveTcbLoopbackDelivery.c)
 *     CleanupConnectionBlock @ 0x1C011E9E8 (CleanupConnectionBlock.c)
 *     OlmOffloadConnections @ 0x1C011FB80 (OlmOffloadConnections.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0121AF4 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C012BBD8 (TcpRecordSoftErrorDatagram.c)
 *     TcpTcbReplayReceive @ 0x1C012C0EC (TcpTcbReplayReceive.c)
 *     WfpAleCompleteOperation @ 0x1C013FA40 (WfpAleCompleteOperation.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v3; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 104));
  if ( !v1 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 1) != 0 && KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 480);
    }
    else
    {
      v3 = (_QWORD *)(a1 + 480);
      *v3 = 0LL;
      TcpCleanupTcbWorkQueueRoutine(v3);
    }
  }
  return v1;
}
