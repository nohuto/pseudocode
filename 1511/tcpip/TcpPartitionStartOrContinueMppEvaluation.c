/*
 * XREFs of TcpPartitionStartOrContinueMppEvaluation @ 0x1C0121AF4
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C00493D0 (TcpTimerMppTimeoutHandler.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     InetGetRandomRngNumber @ 0x1C01145B0 (InetGetRandomRngNumber.c)
 *     TcpSystemAbortTcb @ 0x1C011B83C (TcpSystemAbortTcb.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 */

bool __fastcall TcpPartitionStartOrContinueMppEvaluation(
        __int64 a1,
        unsigned int a2,
        __int64 *a3,
        _QWORD *a4,
        unsigned int a5,
        _QWORD *a6)
{
  __int64 v6; // r13
  bool v8; // di
  _RTL_DYNAMIC_HASH_TABLE *v9; // rcx
  unsigned int v10; // r14d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rbp
  __int64 MicrosecondCount; // rax
  int v14; // [rsp+20h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF

  v6 = a2;
  RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)a1, &LockHandle);
  if ( *(_BYTE *)(a1 + 116) )
  {
    v8 = 1;
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 115) )
    {
      v9 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 8);
      *(_BYTE *)(a1 + 115) = 1;
      RtlInitEnumerationHashTable(v9, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 56));
    }
    v10 = 0;
    v11 = RtlEnumerateEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8),
            (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 56));
    if ( !v11 )
      goto LABEL_13;
    do
    {
      _InterlockedIncrement((volatile signed __int32 *)&v11[2].Signature);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( (BYTE2(v11[22].Linkage.Blink) & 8) != 0
        && (__int64)v11[24].Linkage.Flink - *a6 < 0
        && a5 > (unsigned __int16)InetGetRandomRngNumber((_WORD *)(*((_QWORD *)&v11[-1].Linkage.Flink[5].Flink[1].Blink->Flink
                                                                   + v6)
                                                                 + 80LL)) )
      {
        ++v10;
        TcpSystemAbortTcb((PKSPIN_LOCK)&v11[-2].Linkage.Blink);
      }
      TcpDereferenceTcb((__int64)&v11[-2].Linkage.Blink);
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)a1, &LockHandle);
      MicrosecondCount = TcpQueryMicrosecondCount(v6, 1);
      *a3 = MicrosecondCount;
      if ( MicrosecondCount - *a4 > 0 )
        break;
      v11 = RtlEnumerateEntryHashTable(
              *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8),
              (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 56));
    }
    while ( v11 );
    if ( !v11 )
    {
LABEL_13:
      RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 56));
      *(_BYTE *)(a1 + 115) = 0;
    }
    v8 = *(_BYTE *)(a1 + 115) == 0;
    *(_BYTE *)(a1 + 116) = v8;
    _InterlockedExchangeAdd64((volatile signed __int64 *)&xmmword_1C01BEAE0, v10);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v14 = v10;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_46de48dd8f7db7e9c7b30f364c55c5db_Traceguids,
        (a1 - (__int64)PartitionTable) / 120,
        v14);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v8;
}
