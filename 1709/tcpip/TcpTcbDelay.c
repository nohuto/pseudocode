/*
 * XREFs of TcpTcbDelay @ 0x1C002D2CC
 * Callers:
 *     TcpAcceptFin @ 0x1C002C2D0 (TcpAcceptFin.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002DDA4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C002EA60 (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C002EB78 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C004D600 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpEnqueueTcbSack @ 0x1C00938F0 (TcpEnqueueTcbSack.c)
 *     TcpProbeTcbSend @ 0x1C009E124 (TcpProbeTcbSend.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00AA59C (TcpTryToStartSynOrRstValidation.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0121178 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C0121294 (TcpRestartTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0121B9C (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 *     TcpSwsTimeout @ 0x1C0127050 (TcpSwsTimeout.c)
 *     TcpDelayOrScheduleAck @ 0x1C0127844 (TcpDelayOrScheduleAck.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C01381C4 (TcpTryToIncreaseTcbRcvWnd.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002D3D4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // r8
  __int64 v3; // rsi
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rdi

  if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x2000000u;
    v2 = (_QWORD *)(a1 + 520);
    v3 = a2;
    v4 = (unsigned __int64)a2 << 6;
    v5 = (char *)qword_1C01F7420 + v4;
    *v2 = 0LL;
    if ( *((_QWORD *)v5 + 1) )
    {
      **((_QWORD **)v5 + 2) = v2;
      v5 = (char *)qword_1C01F7420 + v4;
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
          v7[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v3], MEMORY[0xFFFFF78000000008]);
          v7[3] = v6;
        }
      }
      else
      {
        TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      TcpTimerUpdateNextExpirationTick(&TimerTable[51 * v3]);
    }
  }
}
