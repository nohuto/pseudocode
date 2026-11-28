/*
 * XREFs of TcpProcessExpiredSynTcbTimers @ 0x1C0048910
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpCountSynRcvdRetryInPartition @ 0x1C00BA914 (TcpCountSynRcvdRetryInPartition.c)
 *     TcpDereferenceSynTcb @ 0x1C01148A0 (TcpDereferenceSynTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C0116D68 (TcpStartTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0122E3C (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C0123B9C (TcpRetransmitSynTcbSend.c)
 */

void __fastcall TcpProcessExpiredSynTcbTimers(PKSPIN_LOCK *a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  __int64 v5; // rsi
  int v6; // r8d
  _DWORD *v7; // rax
  PKSPIN_LOCK v8; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  int v12; // eax
  char v13; // r14
  bool v14; // zf
  int v15; // ecx
  char v16; // al
  unsigned int LockArray_high; // eax
  __int64 v18; // rdx
  char v19; // al
  __int64 v20; // rax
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
      LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
      BYTE6(TimerTable[48 * v10 + 47]) = 1;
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
        v11 = v5;
        v5 = 0LL;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v11);
        v12 = *(_DWORD *)(v11 + 188);
        v13 = 0;
        if ( v12 && v12 - *(_DWORD *)(v11 + 184) <= 0 )
        {
          v14 = *(_BYTE *)(v11 + 128) == 1;
          *(_DWORD *)(v11 + 188) = 0;
          if ( v14 )
          {
            TcpCloseSynTcb((PKSPIN_LOCK)v11);
          }
          else
          {
            v15 = *(unsigned __int8 *)(v11 + 129);
            v16 = *(_BYTE *)(v11 + 162);
            *(_BYTE *)(v11 + 129) = v15 + 1;
            if ( (_BYTE)v15 == v16 )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              ++*(_DWORD *)(((unsigned __int64)LockArray_high << 7) + *(_QWORD *)(*(_QWORD *)(v11 + 72) + 128LL) + 8);
              v18 = HIDWORD(KeGetPcr()[1].LockArray);
              --*(_DWORD *)((v18 << 7) + *(_QWORD *)(*(_QWORD *)(v11 + 72) + 128LL) + 52);
              TcpCloseSynTcb((PKSPIN_LOCK)v11);
            }
            else if ( SynDropRate )
            {
              TcpStartTimerSynTcb(v11, (unsigned int)(v15 + 1), *(unsigned __int16 *)(v11 + 160) << (v15 + 1));
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v11);
            }
            else
            {
              v13 = 1;
              TcpRetransmitSynTcbSend(v11);
            }
          }
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v11);
        }
        RtlAcquireScalableWriteLockAtDpcLevel(*a1, &LockHandle);
        if ( (*(_BYTE *)(v11 + 130) & 1) != 0 )
        {
          if ( v13 )
          {
            v19 = *(_BYTE *)(v11 + 131);
            if ( (v19 & 1) == 0 )
            {
              *(_BYTE *)(v11 + 131) = v19 | 1;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
        }
        RtlReturnTimerWheelEntry(a1[3] + 590, v11 + 168);
        v20 = RtlGetNextExpiredTimerWheelEntry(a1[3] + 590);
        if ( v20 )
        {
          v5 = v20 - 168;
          _InterlockedIncrement((volatile signed __int32 *)(v20 - 168 + 8));
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v11);
        TcpDereferenceSynTcb(v11);
      }
    }
  }
}
