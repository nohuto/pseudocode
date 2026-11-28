/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C001C4AC
 * Callers:
 *     TcpRtbNotifyDelivery @ 0x1C0001000 (TcpRtbNotifyDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1C00022E0 (TcpSatisfyReceiveRequests.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0003144 (TcpLimitedTransmitTcbSend.c)
 *     TcpScheduleFlushDelay @ 0x1C0003368 (TcpScheduleFlushDelay.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C00056D0 (TcpTimerMppTimeoutHandler.c)
 *     TcpRetransmitTcbSend @ 0x1C0005B44 (TcpRetransmitTcbSend.c)
 *     TcpDeliverInput @ 0x1C0007790 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSack @ 0x1C0009C50 (TcpEnqueueTcbSack.c)
 *     TcpAcceptFin @ 0x1C000ACF4 (TcpAcceptFin.c)
 *     TcpOptionsForTcbAckSend @ 0x1C000CD38 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbSetReassembly @ 0x1C000CE9C (TcpTcbSetReassembly.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C001DD68 (TcpRecordLimitOnTcbSend.c)
 *     TcpFlushDelay @ 0x1C003F390 (TcpFlushDelay.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     TcpApplySynOptionsToTcb @ 0x1C0058CD0 (TcpApplySynOptionsToTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 *     TcpGetTcbConnectionObject @ 0x1C006428C (TcpGetTcbConnectionObject.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0070C70 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpPowerStateChangeHandler @ 0x1C007B130 (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C007B174 (TcpTimerPowerStateChangeHandler.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C0094EEC (TcpUpdateRateLimitingSetting.c)
 *     TcpStartPartitionModule @ 0x1C009E740 (TcpStartPartitionModule.c)
 *     OlmConnectionOffloadUpdateTimers @ 0x1C00A2354 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C00A246C (OlmRssUpdateTimers.c)
 *     OlmTimeoutHandler @ 0x1C00AA9C0 (OlmTimeoutHandler.c)
 *     TcpControlReceive @ 0x1C00B760C (TcpControlReceive.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00B9130 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00BB610 (TcpFastRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCC9C (TcpContinueSpuriousRtoDetection.c)
 *     TcpFlushTcbInput @ 0x1C00BD38C (TcpFlushTcbInput.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00C1990 (TcpBwInitializeBandwidthBlock.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00C1BBC (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C00C32F8 (TcpStartTimerTimeWaitTcb.c)
 *     TcpQueryTickCount @ 0x1C0119138 (TcpQueryTickCount.c)
 *     TcpBeginProbeTcbSend @ 0x1C011B044 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C011B2CC (TcpContinueProbeTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C011BA40 (TcpRestartTcbSend.c)
 *     TcpStartTimerSynTcb @ 0x1C011BD8C (TcpStartTimerSynTcb.c)
 *     TcpSynTcbSend @ 0x1C011BEB8 (TcpSynTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C011D3CC (TcpActivateDelegatedTcb.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C011E55C (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C011EB20 (TcpDisconnectTimeout.c)
 *     TcpInitializeTimerTcb @ 0x1C011F4DC (TcpInitializeTimerTcb.c)
 *     TcpInjectFin @ 0x1C01236D8 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0123984 (TcpInjectReceive.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C0123F18 (TcpRestartNormalTcbDelivery.c)
 *     InitializeConnectionBlock @ 0x1C0124FC4 (InitializeConnectionBlock.c)
 *     OlmRecordOffloadOperationFailure @ 0x1C01267B8 (OlmRecordOffloadOperationFailure.c)
 *     OlmReinstateConnection @ 0x1C0126840 (OlmReinstateConnection.c)
 *     OlmStartTimerOcb @ 0x1C0126C4C (OlmStartTimerOcb.c)
 *     UpdateDecayingActivityLevel @ 0x1C01271B4 (UpdateDecayingActivityLevel.c)
 *     TcpRestartTimer @ 0x1C01272E8 (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0127EEC (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C012852C (TcpRepartitionTimerWheels.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C0128EA0 (TcpApplySynOptionsToSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0129308 (TcpCompleteAcceptSynTcb.c)
 *     TcpWsdAnalyzeProfileEntry @ 0x1C012CEF8 (TcpWsdAnalyzeProfileEntry.c)
 *     TcpWsdFindCacheEntry @ 0x1C012D218 (TcpWsdFindCacheEntry.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C012E4D4 (TcpTcbReassemblyRateTimeout.c)
 *     TcpCopyDelegatedState @ 0x1C012E9B0 (TcpCopyDelegatedState.c)
 *     TcpOffloadFlushDelayQueue @ 0x1C012FB90 (TcpOffloadFlushDelayQueue.c)
 *     TcpOffloadReceiveRequest @ 0x1C0130220 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSatisfyReceives @ 0x1C0130A60 (TcpOffloadSatisfyReceives.c)
 *     TcpEnterReceiveDpc @ 0x1C0131E44 (TcpEnterReceiveDpc.c)
 *     TcpFinAcknowledged @ 0x1C0131FBC (TcpFinAcknowledged.c)
 *     TcpCaptureTcbInput @ 0x1C0132F64 (TcpCaptureTcbInput.c)
 *     TcpRestoreTcbInput @ 0x1C01330C4 (TcpRestoreTcbInput.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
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
