/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C00607BC
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     TcpGetTcbConnectionObject @ 0x1C003DEB4 (TcpGetTcbConnectionObject.c)
 *     TcpApplySynOptionsToTcb @ 0x1C003FEB0 (TcpApplySynOptionsToTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0042290 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 *     TcpSatisfyReceiveRequests @ 0x1C005F680 (TcpSatisfyReceiveRequests.c)
 *     TcpScheduleFlushDelay @ 0x1C0060614 (TcpScheduleFlushDelay.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C00628A0 (TcpTimerMppTimeoutHandler.c)
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C006679C (TcpEnqueueTcbSack.c)
 *     TcpOptionsForTcbAckSend @ 0x1C00686F0 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbSetReassembly @ 0x1C00688B8 (TcpTcbSetReassembly.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C00777C4 (TcpStartTimerTimeWaitTcb.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C0079E68 (TcpRecordLimitOnTcbSend.c)
 *     TcpPowerStateChangeHandler @ 0x1C007D148 (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C007D190 (TcpTimerPowerStateChangeHandler.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0081AE0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     OlmConnectionOffloadUpdateTimers @ 0x1C0084CD4 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C0084DF4 (OlmRssUpdateTimers.c)
 *     OlmTimeoutHandler @ 0x1C0085EE8 (OlmTimeoutHandler.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0097188 (TcpLimitedTransmitTcbSend.c)
 *     TcpStartPartitionModule @ 0x1C00988D0 (TcpStartPartitionModule.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00ABBA0 (TcpUpdateRateLimitingSetting.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B088C (TcpFastRetransmitTcbSend.c)
 *     TcpFlushTcbInput @ 0x1C00B7850 (TcpFlushTcbInput.c)
 *     TcpResetSend @ 0x1C00B80C8 (TcpResetSend.c)
 *     TcpControlReceive @ 0x1C00BBB60 (TcpControlReceive.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00BC364 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpBeginProbeTcbSend @ 0x1C0119690 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C0119A08 (TcpContinueProbeTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C011A1C0 (TcpRestartTcbSend.c)
 *     TcpStartTimerSynTcb @ 0x1C011A51C (TcpStartTimerSynTcb.c)
 *     TcpSynTcbSend @ 0x1C011A654 (TcpSynTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C011BB20 (TcpActivateDelegatedTcb.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C011CB64 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C011D144 (TcpDisconnectTimeout.c)
 *     TcpInitializeTimerTcb @ 0x1C011DAA0 (TcpInitializeTimerTcb.c)
 *     TcpInjectFin @ 0x1C0122B50 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0122DF8 (TcpInjectReceive.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C01233AC (TcpRestartNormalTcbDelivery.c)
 *     InitializeConnectionBlock @ 0x1C0124454 (InitializeConnectionBlock.c)
 *     OlmRecordOffloadOperationFailure @ 0x1C0125C14 (OlmRecordOffloadOperationFailure.c)
 *     OlmReinstateConnection @ 0x1C0125CA0 (OlmReinstateConnection.c)
 *     OlmStartTimerOcb @ 0x1C01260CC (OlmStartTimerOcb.c)
 *     UpdateDecayingActivityLevel @ 0x1C01265C0 (UpdateDecayingActivityLevel.c)
 *     TcpRestartTimer @ 0x1C0126700 (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C01272D8 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C01279D8 (TcpRepartitionTimerWheels.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C01286E0 (TcpApplySynOptionsToSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0128B84 (TcpCompleteAcceptSynTcb.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C012C7D0 (TcpTcbReassemblyRateTimeout.c)
 *     TcpCopyDelegatedState @ 0x1C012CCE0 (TcpCopyDelegatedState.c)
 *     TcpOffloadFlushDelayQueue @ 0x1C012DF20 (TcpOffloadFlushDelayQueue.c)
 *     TcpOffloadReceiveRequest @ 0x1C012E5E4 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSatisfyReceives @ 0x1C012EE60 (TcpOffloadSatisfyReceives.c)
 *     TcpEnterReceiveDpc @ 0x1C013026C (TcpEnterReceiveDpc.c)
 *     TcpFinAcknowledged @ 0x1C01303E4 (TcpFinAcknowledged.c)
 *     TcpCaptureTcbInput @ 0x1C013108C (TcpCaptureTcbInput.c)
 *     TcpRestoreTcbInput @ 0x1C013115C (TcpRestoreTcbInput.c)
 *     TcpRtbNotifyDelivery @ 0x1C01316B8 (TcpRtbNotifyDelivery.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

__int64 __fastcall TcpQueryMicrosecondCount(unsigned int a1, char a2)
{
  KSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v3; // rdi

  if ( (TcpStartedModules & 0x100) == 0 )
    return TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  v2 = MEMORY[0xFFFFF78000000008];
  v3 = &TimerTable[51 * a1];
  if ( a2 || MEMORY[0xFFFFF78000000008] != v3[3] )
  {
    v3[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * a1], MEMORY[0xFFFFF78000000008]);
    v3[3] = v2;
  }
  return v3[2];
}
