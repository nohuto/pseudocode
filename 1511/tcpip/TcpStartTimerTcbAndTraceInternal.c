/*
 * XREFs of TcpStartTimerTcbAndTraceInternal @ 0x1C006F974
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00059D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpSetSockOptTcb @ 0x1C001F810 (TcpSetSockOptTcb.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpTcbSetReassembly @ 0x1C0051A50 (TcpTcbSetReassembly.c)
 *     TcpEnqueueTcbSack @ 0x1C005C4D0 (TcpEnqueueTcbSack.c)
 *     TcpDelayOrScheduleAck @ 0x1C006EAAC (TcpDelayOrScheduleAck.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006F0F4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpBeginProbeTcbSend @ 0x1C00B7800 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C00B78C4 (TcpContinueProbeTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C0116A1C (TcpRestartTcbSend.c)
 *     TcpDisconnectTimeout @ 0x1C0119490 (TcpDisconnectTimeout.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C011DB78 (TcpRestartNormalTcbDelivery.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C0127D60 (TcpTcbReassemblyRateTimeout.c)
 *     TcpOffloadReceiveRequest @ 0x1C0129B30 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSatisfyReceives @ 0x1C012A370 (TcpOffloadSatisfyReceives.c)
 *     TcpFinAcknowledged @ 0x1C012B870 (TcpFinAcknowledged.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C012C2F0 (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002A0B0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C005C384 (TcpPartitionUpdateNextExpirationTick.c)
 *     Template_pqqqxxii @ 0x1C00BC840 (Template_pqqqxxii.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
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
  __int64 v15; // r8
  unsigned __int16 v16; // dx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v18[2]; // [rsp+78h] [rbp-50h] BYREF

  v6 = a4 + a3;
  v9 = *(_QWORD *)(a1 + 56);
  v10 = a2 & 0x7F;
  v11 = a3;
  if ( v6 != *(_DWORD *)(a1 + 4 * v10 + 732) )
  {
    if ( !v6 )
      v6 = 1;
    *(_DWORD *)(a1 + 712 + 4 * v10 + 20) = v6;
    v12 = *(_DWORD *)(a1 + 728);
    if ( !v12 || v6 - v12 < 0 )
    {
      v14 = TcpGetAndWriteLockPartitionAtDpcLevel(v9, &LockHandle);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v14[3]) )
        RtlResumeTimerWheel(v14[3], a4);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v14[3], a1 + 712) )
        TcpPartitionUpdateNextExpirationTick((__int64)v14, *(_DWORD *)(a1 + 728));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  result = Microsoft_Windows_TCPIPEnableBits;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v15 = 48LL * a5;
    result = TimerTable[v15 + 4];
    if ( result )
      v16 = --result;
    else
      v16 = 2;
    if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
    {
      v18[1] = 0LL;
      v18[0] = a1;
      return Template_pqqqxxii(
               48 * a5,
               48 * a5 + v16,
               (unsigned int)v18,
               a1,
               a6,
               v11,
               a5,
               TimerTable[v15 + 3],
               TimerTable[v15 + 2],
               TimerTable[48 * a5 + 5 + v16],
               TimerTable[48 * a5 + 8 + v16]);
    }
  }
  return result;
}
