/*
 * XREFs of TcpTimerUpdateNextExpirationTick @ 0x1C00640E4
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C000223C (TcpCreateTimeWaitTcb.c)
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpPreValidatedReceive @ 0x1C0023D50 (TcpPreValidatedReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpTcbDelay @ 0x1C0063FE0 (TcpTcbDelay.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00B79C4 (TcpStartRcvWndTuningTimer.c)
 *     TcpDeferExecution @ 0x1C00BAB94 (TcpDeferExecution.c)
 *     TcpMppQuerySynDropRate @ 0x1C012B030 (TcpMppQuerySynDropRate.c)
 * Callees:
 *     TcpTimerReschedule @ 0x1C00604BC (TcpTimerReschedule.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

void __fastcall TcpTimerUpdateNextExpirationTick(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int v4; // ecx
  char v5; // r14
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v7; // rbx
  KSPIN_LOCK *v8; // rbp
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  __int16 v11; // ax
  int v12; // eax
  PDEVICE_OBJECT v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx

  v2 = a2;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1);
  if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 348);
    v5 = 0;
    if ( (_DWORD)v2 && (!v4 || (int)v2 - v4 < 0) )
    {
      *(_DWORD *)(a1 + 348) = v2;
      v5 = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v7 = MEMORY[0xFFFFF78000000008];
      v8 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v8[3] )
      {
        v8[2] = TcpConvertPerformanceCounterToMicroseconds(
                  (__int64)&TimerTable[51 * LockArray_high],
                  MEMORY[0xFFFFF78000000008]);
        v8[3] = v7;
      }
      v9 = v8[2];
    }
    else
    {
      v9 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v10 = v9 / 0x3E8;
    if ( !v5 )
    {
      if ( !(_DWORD)v2
        || 10000 * (v2 - (unsigned int)v10) >= (__int64)(*(_QWORD *)(a1 + 152)
                                                       - *(_QWORD *)(a1 + 160)
                                                       - KeQueryUnbiasedInterruptTime()) )
      {
        goto LABEL_12;
      }
      ++*(_DWORD *)(a1 + 168);
    }
    v11 = *(_WORD *)(a1 + 8);
    if ( (v11 & 2) != 0 )
      goto LABEL_12;
    if ( (v11 & 4) != 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_12;
      }
      v14 = a1
          - (_QWORD)TimerTable
          + ((unsigned __int128)((a1 - (__int64)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
      v15 = 11LL;
LABEL_29:
      WPP_SF_Dd(
        *((_QWORD *)v13 + 3),
        v15,
        &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
        ((unsigned __int64)v14 >> 63) + (v14 >> 8),
        v10);
      goto LABEL_12;
    }
    *(_WORD *)(a1 + 8) = v11 | 4;
    v12 = v10 + 10;
    if ( (_DWORD)v10 == -10 )
      v12 = 1;
    *(_DWORD *)(a1 + 348) = v12;
    TcpTimerReschedule(a1, v10);
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v14 = a1
          - (_QWORD)TimerTable
          + ((unsigned __int128)((a1 - (__int64)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
      v15 = 10LL;
      goto LABEL_29;
    }
  }
LABEL_12:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
}
