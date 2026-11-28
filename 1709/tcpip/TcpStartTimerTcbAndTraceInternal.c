/*
 * XREFs of TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTailLossProbeTcbSend @ 0x1C002F094 (TcpTailLossProbeTcbSend.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1C005DCA8 (TcpTcbSetReassembly.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00886F8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpBeginProbeTcbSend @ 0x1C0093728 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C00937F0 (TcpContinueProbeTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C00938F0 (TcpEnqueueTcbSack.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00AA59C (TcpTryToStartSynOrRstValidation.c)
 *     TcpRestartTcbSend @ 0x1C0121294 (TcpRestartTcbSend.c)
 *     TcpDisconnectTimeout @ 0x1C0124604 (TcpDisconnectTimeout.c)
 *     TcpDelayOrScheduleAck @ 0x1C0127844 (TcpDelayOrScheduleAck.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C0128548 (TcpRestartNormalTcbDelivery.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0132EA4 (TcpTcbReassemblyRateTimeout.c)
 *     TcpOffloadReceiveRequest @ 0x1C0134CE4 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSatisfyReceives @ 0x1C0135560 (TcpOffloadSatisfyReceives.c)
 *     TcpFinAcknowledged @ 0x1C0136B8C (TcpFinAcknowledged.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002DCB0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqxxii @ 0x1C0120628 (McTemplateK0pqqqxxii.c)
 */

__int16 __fastcall TcpStartTimerTcbAndTraceInternal(
        __int64 a1,
        char a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        char a6)
{
  int v6; // eax
  __int64 v9; // rcx
  __int64 v10; // r9
  char v11; // bp
  int v12; // edx
  __int16 result; // ax
  PKSPIN_LOCK *v14; // rbx
  __int64 v15; // r9
  unsigned __int16 v16; // dx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v18[2]; // [rsp+78h] [rbp-50h] BYREF

  v6 = a4 + a3;
  v9 = *(_QWORD *)(a1 + 56);
  v10 = a2 & 0x7F;
  v11 = a3;
  if ( v6 != *(_DWORD *)(a1 + 4 * v10 + 812) )
  {
    if ( !v6 )
      v6 = 1;
    *(_DWORD *)(a1 + 792 + 4 * v10 + 20) = v6;
    v12 = *(_DWORD *)(a1 + 808);
    if ( !v12 || v6 - v12 < 0 )
    {
      v14 = TcpGetAndWriteLockPartitionAtDpcLevel(v9, &LockHandle);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v14[3]) )
        RtlResumeTimerWheel(v14[3], a4);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v14[3], a1 + 792) )
        TcpPartitionUpdateNextExpirationTick((__int64)v14, *(_DWORD *)(a1 + 808));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  result = Microsoft_Windows_TCPIPEnableBits;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v15 = 51LL * a5;
    result = TimerTable[v15 + 4];
    if ( result )
      v16 = --result;
    else
      v16 = 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0) )
    {
      v18[1] = 0LL;
      v18[0] = a1;
      return McTemplateK0pqqqxxii(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               51 * a5 + v16,
               (unsigned int)v18,
               a1,
               a6,
               v11,
               a5,
               TimerTable[v15 + 3],
               TimerTable[v15 + 2],
               TimerTable[51 * a5 + 5 + v16],
               TimerTable[51 * a5 + 8 + v16]);
    }
  }
  return result;
}
