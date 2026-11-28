/*
 * XREFs of TcpTimerUpdateNextExpirationTick @ 0x1C005CD34
 * Callers:
 *     TcpPreValidatedReceive @ 0x1C003EE90 (TcpPreValidatedReceive.c)
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 *     TcpDeliverDataToClient @ 0x1C00446C0 (TcpDeliverDataToClient.c)
 *     TcpIndicateData @ 0x1C00450C0 (TcpIndicateData.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C005C384 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTcbDelay @ 0x1C005CC1C (TcpTcbDelay.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00A4D58 (TcpStartRcvWndTuningTimer.c)
 *     TcpDeferExecution @ 0x1C00B7AC4 (TcpDeferExecution.c)
 *     TcpMppQuerySynDropRate @ 0x1C0124FD8 (TcpMppQuerySynDropRate.c)
 *     TcpWsdPersistParameters @ 0x1C0126D00 (TcpWsdPersistParameters.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpTimerReschedule @ 0x1C0060260 (TcpTimerReschedule.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 */

void __fastcall TcpTimerUpdateNextExpirationTick(__int64 a1, int a2)
{
  int v4; // ecx
  __int16 v5; // ax
  unsigned __int64 v6; // rdi
  int v7; // ecx

  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1);
  if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 324);
    if ( a2 )
    {
      if ( !v4 || a2 - v4 < 0 )
      {
        *(_DWORD *)(a1 + 324) = a2;
        v5 = *(_WORD *)(a1 + 8);
        if ( (v5 & 2) == 0 )
        {
          if ( (v5 & 4) != 0 )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11LL,
                &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                (a1 - (__int64)TimerTable) / 384,
                0);
            }
          }
          else
          {
            *(_WORD *)(a1 + 8) = v5 | 4;
            v6 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
            v7 = v6 + 10;
            if ( (_DWORD)v6 == -10 )
              v7 = 1;
            *(_DWORD *)(a1 + 324) = v7;
            TcpTimerReschedule(a1, (unsigned int)v6);
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                (a1 - (__int64)TimerTable) / 384,
                v6);
            }
          }
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
}
