/*
 * XREFs of TcpTcbDelay @ 0x1C0063FE0
 * Callers:
 *     TcpAcceptFin @ 0x1C00015A8 (TcpAcceptFin.c)
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0062230 (TcpProcessExpiredTcbTimers.c)
 *     TcpKeepAliveTimeout @ 0x1C0063F00 (TcpKeepAliveTimeout.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C006528C (TcpUpdateBacklogTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C006679C (TcpEnqueueTcbSack.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C006704C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpDelayOrScheduleAck @ 0x1C0077208 (TcpDelayOrScheduleAck.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C00787F8 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00BDBC4 (TcpTryToStartSynOrRstValidation.c)
 *     TcpProbeTcbSend @ 0x1C011A04C (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C011A0B0 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C011A1C0 (TcpRestartTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C011A9DC (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpActivateDelegatedTcb @ 0x1C011BB20 (TcpActivateDelegatedTcb.c)
 *     TcpSwsTimeout @ 0x1C011FAC8 (TcpSwsTimeout.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C01318C8 (TcpTryToIncreaseTcbRcvWnd.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00640E4 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // r8
  __int64 v3; // rsi
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rdi
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx

  if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x2000000u;
    v2 = (_QWORD *)(a1 + 520);
    v3 = a2;
    v4 = (unsigned __int64)a2 << 6;
    v5 = (char *)qword_1C01E5298 + v4;
    *v2 = 0LL;
    if ( *((_QWORD *)v5 + 1) )
    {
      **((_QWORD **)v5 + 2) = v2;
      v5 = (char *)qword_1C01E5298 + v4;
    }
    else
    {
      *((_QWORD *)v5 + 1) = v2;
    }
    *((_QWORD *)v5 + 2) = v2;
    if ( !*(_DWORD *)v5 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v6 = MEMORY[0xFFFFF78000000008];
        v7 = &TimerTable[51 * v3];
        if ( MEMORY[0xFFFFF78000000008] != v7[3] )
        {
          v7[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * v3], MEMORY[0xFFFFF78000000008]);
          v7[3] = v6;
        }
        v8 = v7[2];
      }
      else
      {
        v8 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v9 = (unsigned int)(v8 / 0x3E8) + 10;
      if ( (unsigned int)(v8 / 0x3E8) == -10 )
        v9 = 1LL;
      TcpTimerUpdateNextExpirationTick(&TimerTable[51 * v3], v9);
    }
  }
}
