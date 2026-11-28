/*
 * XREFs of TcpTcbDelay @ 0x1C005CC1C
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00489E0 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpAcceptFin @ 0x1C005BBC0 (TcpAcceptFin.c)
 *     TcpKeepAliveTimeout @ 0x1C005C400 (TcpKeepAliveTimeout.c)
 *     TcpEnqueueTcbSack @ 0x1C005C4D0 (TcpEnqueueTcbSack.c)
 *     TcpDelayOrScheduleAck @ 0x1C006EAAC (TcpDelayOrScheduleAck.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006F0F4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0072310 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C0074960 (TcpUpdateBacklogTcbSend.c)
 *     TcpProbeTcbSend @ 0x1C00AEC00 (TcpProbeTcbSend.c)
 *     TcpSwsTimeout @ 0x1C00BAB88 (TcpSwsTimeout.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0116928 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C0116A1C (TcpRestartTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0117208 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpActivateDelegatedTcb @ 0x1C01180FC (TcpActivateDelegatedTcb.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C0126490 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C012C2F0 (TcpTryToStartSynOrRstValidation.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C012D280 (TcpTryToIncreaseBacklogTcbSend.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C005CD34 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // r8
  char *v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 v5; // rdx
  char *v6; // rcx
  bool v7; // zf
  KSPIN_LOCK v8; // rbx
  KSPIN_LOCK *v9; // rdi
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx

  if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x2000000u;
    v2 = (_QWORD *)(a1 + 488);
    v3 = (char *)qword_1C01BEEE0;
    *v2 = 0LL;
    v4 = a2;
    v5 = (unsigned __int64)a2 << 6;
    v6 = &v3[v5];
    if ( *((_QWORD *)v6 + 1) )
    {
      **((_QWORD **)v6 + 2) = v2;
      v6 = (char *)qword_1C01BEEE0 + v5;
    }
    else
    {
      *((_QWORD *)v6 + 1) = v2;
    }
    v7 = *(_DWORD *)v6 == 0;
    *((_QWORD *)v6 + 2) = v2;
    if ( v7 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v8 = MEMORY[0xFFFFF78000000008];
        v9 = &TimerTable[48 * v4];
        if ( MEMORY[0xFFFFF78000000008] != v9[3] )
        {
          v9[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[48 * v4], MEMORY[0xFFFFF78000000008]);
          v9[3] = v8;
        }
        v10 = v9[2];
      }
      else
      {
        v10 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v11 = (unsigned int)(v10 / 0x3E8) + 10;
      if ( (unsigned int)(v10 / 0x3E8) == -10 )
        v11 = 1LL;
      TcpTimerUpdateNextExpirationTick(&TimerTable[48 * v4], v11);
    }
  }
}
