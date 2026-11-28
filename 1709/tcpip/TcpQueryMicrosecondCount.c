/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C002DD30
 * Callers:
 *     OlmConnectionOffloadUpdateTimers @ 0x1C0008D14 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C0008D94 (OlmRssUpdateTimers.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTailLossProbeTcbSend @ 0x1C002F094 (TcpTailLossProbeTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C002F9FC (TcpRetransmitTcbSend.c)
 *     TcpGetTcbConnectionObject @ 0x1C0039E44 (TcpGetTcbConnectionObject.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C004E180 (TcpTimerMppTimeoutHandler.c)
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0058DC0 (TcpSatisfyReceiveRequests.c)
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1C005DCA8 (TcpTcbSetReassembly.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 *     TcpApplySynOptionsToTcb @ 0x1C008492C (TcpApplySynOptionsToTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0088650 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpBeginProbeTcbSend @ 0x1C0093728 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C00937F0 (TcpContinueProbeTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C00938F0 (TcpEnqueueTcbSack.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0094778 (TcpOptionsForTcbAckSend.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C009DB94 (TcpStartTimerTimeWaitTcb.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009DCCC (TcpContinueSpuriousRtoDetection.c)
 *     TcpFastRetransmitTcbSend @ 0x1C009EEB8 (TcpFastRetransmitTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C009F918 (TcpLimitedTransmitTcbSend.c)
 *     TcpScheduleFlushDelay @ 0x1C009FFE4 (TcpScheduleFlushDelay.c)
 *     TcpControlReceive @ 0x1C00A0B30 (TcpControlReceive.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00A23EC (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpPowerStateChangeHandler @ 0x1C00A503C (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C00A5084 (TcpTimerPowerStateChangeHandler.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00A53B0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpResetSend @ 0x1C00A6460 (TcpResetSend.c)
 *     TcpFlushTcbInput @ 0x1C00A7E50 (TcpFlushTcbInput.c)
 *     TcpStartPartitionModule @ 0x1C00ACC90 (TcpStartPartitionModule.c)
 *     TcpStartTcbModule @ 0x1C00B2270 (TcpStartTcbModule.c)
 *     OlmTimeoutHandler @ 0x1C00B7594 (OlmTimeoutHandler.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00B8DEC (TcpUpdateRateLimitingSetting.c)
 *     TcpRestartTcbSend @ 0x1C0121294 (TcpRestartTcbSend.c)
 *     TcpStartTimerSynTcb @ 0x1C01215F0 (TcpStartTimerSynTcb.c)
 *     TcpSynTcbSend @ 0x1C0121730 (TcpSynTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0124044 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C0124604 (TcpDisconnectTimeout.c)
 *     TcpInitializeTimerTcb @ 0x1C0125040 (TcpInitializeTimerTcb.c)
 *     TcpInjectFin @ 0x1C0127BA4 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0127E64 (TcpInjectReceive.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C0128548 (TcpRestartNormalTcbDelivery.c)
 *     TcpRestartTimer @ 0x1C012962C (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C012A214 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C012A8F0 (TcpRepartitionTimerWheels.c)
 *     InitializeConnectionBlock @ 0x1C012B1A0 (InitializeConnectionBlock.c)
 *     OlmRecordOffloadOperationFailure @ 0x1C012CBCC (OlmRecordOffloadOperationFailure.c)
 *     OlmReinstateConnection @ 0x1C012CC58 (OlmReinstateConnection.c)
 *     OlmStartTimerOcb @ 0x1C012D088 (OlmStartTimerOcb.c)
 *     UpdateDecayingActivityLevel @ 0x1C012D4BC (UpdateDecayingActivityLevel.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C012D7F8 (TcpBwInitializeBandwidthBlock.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C012DC9C (TcpApplySynOptionsToSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C012E15C (TcpCompleteAcceptSynTcb.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0132EA4 (TcpTcbReassemblyRateTimeout.c)
 *     TcpCopyDelegatedState @ 0x1C01333C4 (TcpCopyDelegatedState.c)
 *     TcpOffloadFlushDelayQueue @ 0x1C0134620 (TcpOffloadFlushDelayQueue.c)
 *     TcpOffloadReceiveRequest @ 0x1C0134CE4 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSatisfyReceives @ 0x1C0135560 (TcpOffloadSatisfyReceives.c)
 *     TcpFinAcknowledged @ 0x1C0136B8C (TcpFinAcknowledged.c)
 *     TcpReenterReceiveDpc @ 0x1C0136FBC (TcpReenterReceiveDpc.c)
 *     TcpCaptureTcbInput @ 0x1C01378F8 (TcpCaptureTcbInput.c)
 *     TcpRestoreTcbInput @ 0x1C01379C4 (TcpRestoreTcbInput.c)
 *     TcpRtbNotifyDelivery @ 0x1C0137FB0 (TcpRtbNotifyDelivery.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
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
