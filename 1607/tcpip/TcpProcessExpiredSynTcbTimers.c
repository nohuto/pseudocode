/*
 * XREFs of TcpProcessExpiredSynTcbTimers @ 0x1C0004D80
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0003730 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00C2B38 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDereferenceSynTcb @ 0x1C01192EC (TcpDereferenceSynTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C011BD8C (TcpStartTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0129268 (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C0129FC4 (TcpRetransmitSynTcbSend.c)
 */

void __fastcall TcpProcessExpiredSynTcbTimers(PKSPIN_LOCK *a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  __int64 v5; // rsi
  int v6; // r8d
  _DWORD *v7; // rax
  PKSPIN_LOCK v8; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v10; // rbx
  int v11; // eax
  char v12; // r14
  bool v13; // zf
  int v14; // ecx
  char v15; // al
  unsigned int LockArray_high; // eax
  __int64 v17; // rdx
  char v18; // al
  __int64 v19; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  v5 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*a1, &LockHandle);
  v6 = 0;
  if ( *((int *)v2 + 2) >= 0 )
  {
    v7 = v2 + 8;
    do
    {
      while ( *v7 )
        ;
      ++v6;
      v7 += 16;
    }
    while ( v6 <= *((_DWORD *)v2 + 2) );
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(a1[3] + 590) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v8 = a1[3];
    if ( (int)(a2 - *((_DWORD *)v8 + 1181)) < 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v8 + 590, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(a1[3] + 590);
      if ( NextExpiredTimerWheelEntry )
      {
        v5 = NextExpiredTimerWheelEntry - 168;
        _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 168 + 8));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      while ( v5 )
      {
        v10 = v5;
        v5 = 0LL;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v10);
        v11 = *(_DWORD *)(v10 + 188);
        v12 = 0;
        if ( v11 && v11 - *(_DWORD *)(v10 + 184) <= 0 )
        {
          v13 = *(_BYTE *)(v10 + 128) == 1;
          *(_DWORD *)(v10 + 188) = 0;
          if ( v13 )
          {
            TcpCloseSynTcb((PKSPIN_LOCK)v10);
          }
          else
          {
            v14 = *(unsigned __int8 *)(v10 + 129);
            v15 = *(_BYTE *)(v10 + 162);
            *(_BYTE *)(v10 + 129) = v14 + 1;
            if ( (_BYTE)v14 == v15 )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              ++*(_DWORD *)(((unsigned __int64)LockArray_high << 7) + *(_QWORD *)(*(_QWORD *)(v10 + 72) + 128LL) + 8);
              v17 = HIDWORD(KeGetPcr()[1].LockArray);
              --*(_DWORD *)((v17 << 7) + *(_QWORD *)(*(_QWORD *)(v10 + 72) + 128LL) + 52);
              TcpCloseSynTcb((PKSPIN_LOCK)v10);
            }
            else if ( SynDropRate )
            {
              TcpStartTimerSynTcb(v10, (unsigned int)(v14 + 1), *(unsigned __int16 *)(v10 + 160) << (v14 + 1));
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v10);
            }
            else
            {
              v12 = 1;
              TcpRetransmitSynTcbSend(v10);
            }
          }
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v10);
        }
        RtlAcquireScalableWriteLockAtDpcLevel(*a1, &LockHandle);
        if ( (*(_BYTE *)(v10 + 130) & 1) != 0 )
        {
          if ( v12 )
          {
            v18 = *(_BYTE *)(v10 + 131);
            if ( (v18 & 1) == 0 )
            {
              *(_BYTE *)(v10 + 131) = v18 | 1;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
        }
        RtlReturnTimerWheelEntry(a1[3] + 590, v10 + 168);
        v19 = RtlGetNextExpiredTimerWheelEntry(a1[3] + 590);
        if ( v19 )
        {
          v5 = v19 - 168;
          _InterlockedIncrement((volatile signed __int32 *)(v19 - 168 + 8));
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v10);
        TcpDereferenceSynTcb(v10);
      }
    }
  }
}
