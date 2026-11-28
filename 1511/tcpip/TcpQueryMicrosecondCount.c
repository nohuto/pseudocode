/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C0005854
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     TcpApplySynOptionsToTcb @ 0x1C000A4A0 (TcpApplySynOptionsToTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C001E520 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0045460 (TcpSatisfyReceiveRequests.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0045A60 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00489E0 (TcpProcessExpiredTcbTimers.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C00493D0 (TcpTimerMppTimeoutHandler.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0051890 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbSetReassembly @ 0x1C0051A50 (TcpTcbSetReassembly.c)
 *     TcpScheduleFlushDelay @ 0x1C0054688 (TcpScheduleFlushDelay.c)
 *     TcpRetransmitTcbSend @ 0x1C0058734 (TcpRetransmitTcbSend.c)
 *     TcpAcceptFin @ 0x1C005BBC0 (TcpAcceptFin.c)
 *     TcpEnqueueTcbSack @ 0x1C005C4D0 (TcpEnqueueTcbSack.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C005CD34 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006F0F4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpGetTcbConnectionObject @ 0x1C00702B0 (TcpGetTcbConnectionObject.c)
 *     TcpControlReceive @ 0x1C007D3DC (TcpControlReceive.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C007DCC8 (TcpRecordLimitOnTcbSend.c)
 *     TcpPowerStateChangeHandler @ 0x1C0083D64 (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C0083DA8 (TcpTimerPowerStateChangeHandler.c)
 *     TcpStartPartitionModule @ 0x1C0094580 (TcpStartPartitionModule.c)
 *     OlmConnectionOffloadUpdateTimers @ 0x1C009D454 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C009D56C (OlmRssUpdateTimers.c)
 *     OlmTimeoutHandler @ 0x1C009D8B8 (OlmTimeoutHandler.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00AA770 (TcpUpdateRateLimitingSetting.c)
 *     TcpResetSend @ 0x1C00B4FD4 (TcpResetSend.c)
 *     TcpFlushTcbInput @ 0x1C00B5C0C (TcpFlushTcbInput.c)
 *     TcpBeginProbeTcbSend @ 0x1C00B7800 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C00B78C4 (TcpContinueProbeTcbSend.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00B8C00 (TcpBwInitializeBandwidthBlock.c)
 *     TcpRestartTcbSend @ 0x1C0116A1C (TcpRestartTcbSend.c)
 *     TcpStartTimerSynTcb @ 0x1C0116D68 (TcpStartTimerSynTcb.c)
 *     TcpSynTcbSend @ 0x1C0116E9C (TcpSynTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C01180FC (TcpActivateDelegatedTcb.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C0118ECC (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C0119490 (TcpDisconnectTimeout.c)
 *     TcpInitializeTimerTcb @ 0x1C0119AEC (TcpInitializeTimerTcb.c)
 *     TcpInjectFin @ 0x1C011D364 (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C011D610 (TcpInjectReceive.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C011DB78 (TcpRestartNormalTcbDelivery.c)
 *     InitializeConnectionBlock @ 0x1C011EB20 (InitializeConnectionBlock.c)
 *     OlmRecordOffloadOperationFailure @ 0x1C0120424 (OlmRecordOffloadOperationFailure.c)
 *     OlmReinstateConnection @ 0x1C01204AC (OlmReinstateConnection.c)
 *     OlmStartTimerOcb @ 0x1C01208B8 (OlmStartTimerOcb.c)
 *     UpdateDecayingActivityLevel @ 0x1C0120E28 (UpdateDecayingActivityLevel.c)
 *     TcpRestartTimer @ 0x1C0120F5C (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0121AF4 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C01221B0 (TcpRepartitionTimerWheels.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C0122A74 (TcpApplySynOptionsToSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0122EDC (TcpCompleteAcceptSynTcb.c)
 *     TcpWsdAnalyzeProfileEntry @ 0x1C01265EC (TcpWsdAnalyzeProfileEntry.c)
 *     TcpWsdFindCacheEntry @ 0x1C012690C (TcpWsdFindCacheEntry.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0127D60 (TcpTcbReassemblyRateTimeout.c)
 *     TcpCopyDelegatedState @ 0x1C012823C (TcpCopyDelegatedState.c)
 *     TcpOffloadFlushDelayQueue @ 0x1C01294A0 (TcpOffloadFlushDelayQueue.c)
 *     TcpOffloadReceiveRequest @ 0x1C0129B30 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSatisfyReceives @ 0x1C012A370 (TcpOffloadSatisfyReceives.c)
 *     TcpEnterReceiveDpc @ 0x1C012B6F8 (TcpEnterReceiveDpc.c)
 *     TcpFinAcknowledged @ 0x1C012B870 (TcpFinAcknowledged.c)
 *     TcpCaptureTcbInput @ 0x1C012C758 (TcpCaptureTcbInput.c)
 *     TcpRestoreTcbInput @ 0x1C012C8B8 (TcpRestoreTcbInput.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 */

__int64 __fastcall TcpQueryMicrosecondCount(unsigned int a1, char a2)
{
  KSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v3; // rdi

  if ( (TcpStartedModules & 0x100) == 0 )
    return TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  v2 = MEMORY[0xFFFFF78000000008];
  v3 = &TimerTable[48 * a1];
  if ( a2 || MEMORY[0xFFFFF78000000008] != v3[3] )
  {
    v3[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[48 * a1], MEMORY[0xFFFFF78000000008]);
    v3[3] = v2;
  }
  return v3[2];
}
