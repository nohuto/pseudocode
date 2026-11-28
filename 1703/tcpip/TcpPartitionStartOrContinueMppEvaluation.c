/*
 * XREFs of TcpPartitionStartOrContinueMppEvaluation @ 0x1C01272D8
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C00628A0 (TcpTimerMppTimeoutHandler.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     InetGetRandomRngNumber @ 0x1C01174B8 (InetGetRandomRngNumber.c)
 *     TcpSystemAbortTcb @ 0x1C011FB7C (TcpSystemAbortTcb.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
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
  if ( *(_BYTE *)(a1 + 144) )
  {
    v8 = 1;
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 143) )
    {
      v9 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 8);
      *(_BYTE *)(a1 + 143) = 1;
      RtlInitEnumerationHashTable(v9, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 80));
    }
    v10 = 0;
    v11 = RtlEnumerateEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8),
            (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 80));
    if ( !v11 )
      goto LABEL_13;
    do
    {
      _InterlockedIncrement((volatile signed __int32 *)&v11[2].Signature);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( (v11[23].Signature & 0x10000) != 0
        && (__int64)v11[25].Linkage.Blink - *a6 < 0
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
              (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 80));
    }
    while ( v11 );
    if ( !v11 )
    {
LABEL_13:
      RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 80));
      *(_BYTE *)(a1 + 143) = 0;
    }
    v8 = *(_BYTE *)(a1 + 143) == 0;
    *(_BYTE *)(a1 + 144) = v8;
    _InterlockedExchangeAdd64((volatile signed __int64 *)&xmmword_1C01E4E00, v10);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v14 = v10;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_bbec11775f05343a6ed7e83978f97d2c_Traceguids,
        (a1 - (__int64)PartitionTable) / 152,
        v14);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v8;
}
