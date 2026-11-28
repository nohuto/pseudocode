/*
 * XREFs of TcpTimerMppTimeoutHandler @ 0x1C00056D0
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0003730 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     WPP_SF_DDDDI @ 0x1C0127534 (WPP_SF_DDDDI.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0127EEC (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpMppEvaluateFootprint @ 0x1C012B3E4 (TcpMppEvaluateFootprint.c)
 *     TcpMppNotifyConsumerStop @ 0x1C012B6E8 (TcpMppNotifyConsumerStop.c)
 *     TcpMppStartEpisode @ 0x1C012BA80 (TcpMppStartEpisode.c)
 */

char __fastcall TcpTimerMppTimeoutHandler(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v4; // r15d
  LONG StateEvent; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  LONG v12; // ebx
  __int64 v13; // r8
  signed __int32 v14; // ebp
  unsigned int v15; // eax
  int v16; // eax
  _QWORD *v17; // r14
  int v18; // edx
  signed __int32 v19; // eax
  bool v20; // si
  unsigned int v22; // eax
  unsigned __int64 v23; // rbx
  __int64 MicrosecondCount; // rax
  unsigned int v25; // r9d
  int v26; // r12d
  int v27; // r13d
  unsigned int v28; // ebp
  unsigned __int16 v29; // cx
  int v30; // eax
  unsigned int v31; // ebp
  char *v32; // rbx
  __int64 v33; // r8
  unsigned __int64 v34; // [rsp+48h] [rbp-70h] BYREF
  __int64 v35; // [rsp+50h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-60h] BYREF

  v4 = *(_DWORD *)(a1 + 380);
  StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
  v12 = KeReadStateEvent(HighNonPagedPoolEvent);
  v14 = _InterlockedCompareExchange(&dword_1C01CF038, v12, v12 == 0);
  if ( _InterlockedCompareExchange(&dword_1C01CF034, StateEvent, StateEvent == 0) == StateEvent )
  {
    v15 = _InterlockedExchangeAdd(&dword_1C01CF0C0, 0);
    v11 = (unsigned int)_InterlockedExchangeAdd(&dword_1C01CF0C4, 0);
    if ( v12 || !v15 || (unsigned int)v11 <= v15 )
      goto LABEL_3;
  }
  else if ( !StateEvent )
  {
    goto LABEL_3;
  }
  if ( (unsigned __int8)TcpMppEvaluateFootprint(v11, v10, v13, 1LL) )
    TcpMppStartEpisode(a2, a4);
LABEL_3:
  if ( v12 != v14 && v12 && !_InterlockedExchangeAdd(&dword_1C01CF06C, 0) )
    _InterlockedIncrement64((_QWORD *)&xmmword_1C01CFDC0 + 1);
  v16 = *(_DWORD *)(a1 + 380);
  v17 = (_QWORD *)(a1 + 176);
  do
  {
    v18 = v16;
    v19 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C01CF020, 0);
    *(_DWORD *)(a1 + 380) = v19;
    *(_DWORD *)(a1 + 384) = HIDWORD(TcpMpcb[2 * (v19 & 1) + 1]);
    *v17 = TcpMpcb[2 * (v19 & 1)];
    v16 = *(_DWORD *)(a1 + 380);
  }
  while ( v18 != v16 );
  v20 = !v12 || _InterlockedExchangeAdd(&dword_1C01CF06C, 0);
  if ( v4 != *(_DWORD *)(a1 + 380) )
  {
    if ( !*(_BYTE *)(a1 + 407) )
    {
      _InterlockedIncrement((_DWORD *)&qword_1C01CF020 + 1);
      *(_BYTE *)(a1 + 407) = 1;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDDDI(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        TcpMpcb,
        a2,
        v4,
        *(_DWORD *)(a1 + 380),
        *(_DWORD *)(a1 + 384),
        *v17);
    }
  }
  if ( *(_BYTE *)(a1 + 407) )
  {
    v22 = (unsigned __int16)PartitionCount / a3;
    if ( !v22 )
      v22 = 1;
    v23 = 0x3DEuLL / v22;
    MicrosecondCount = TcpQueryMicrosecondCount(a2, 0LL);
    v25 = a2;
    v26 = 0;
    v27 = 0;
    v35 = MicrosecondCount;
    v28 = a2;
    v34 = MicrosecondCount + v23;
    v29 = PartitionCount;
    if ( a2 < (unsigned __int16)PartitionCount )
    {
      do
      {
        v30 = *(_DWORD *)(a1 + 384);
        if ( !v30 )
          break;
        if ( (unsigned __int8)TcpPartitionStartOrContinueMppEvaluation(
                                (unsigned int)PartitionTable + (v28 << 7),
                                a2,
                                (unsigned int)&v35,
                                (unsigned int)&v34,
                                v30,
                                a1 + 176) )
          ++v26;
        v29 = PartitionCount;
        ++v27;
        v34 += v23;
        v28 += a3;
      }
      while ( v28 < (unsigned __int16)PartitionCount );
      if ( v26 != v27 )
      {
LABEL_48:
        if ( *(_BYTE *)(a1 + 407) )
          return 1;
        return v20;
      }
      v25 = a2;
    }
    v31 = v25;
    if ( v25 < v29 )
    {
      do
      {
        if ( !*(_DWORD *)(a1 + 384) )
          break;
        v32 = (char *)PartitionTable + 128 * (unsigned __int64)v31;
        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v32, &LockHandle);
        v32[120] = 0;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v31 += a3;
      }
      while ( v31 < (unsigned __int16)PartitionCount );
      v25 = a2;
    }
    v33 = *(unsigned int *)(a1 + 380);
    *(_BYTE *)(a1 + 407) = 0;
    TcpMppNotifyConsumerStop(v25, a4, v33);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDDDI(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        *(unsigned int *)(a1 + 380),
        a2,
        v4,
        *(_DWORD *)(a1 + 380),
        *(_DWORD *)(a1 + 384),
        *v17);
    }
    goto LABEL_48;
  }
  return v20;
}
