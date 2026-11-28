/*
 * XREFs of TcpPartitionStartOrContinueMppEvaluation @ 0x1C012A214
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C004E180 (TcpTimerMppTimeoutHandler.c)
 * Callees:
 *     TcpSystemAbortTcb @ 0x1C0003288 (TcpSystemAbortTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     InetGetRandomRngNumber @ 0x1C011DAD4 (InetGetRandomRngNumber.c)
 */

bool __fastcall TcpPartitionStartOrContinueMppEvaluation(
        __int64 a1,
        unsigned int a2,
        __int64 *a3,
        _QWORD *a4,
        unsigned int a5,
        _QWORD *a6)
{
  __int64 v6; // r12
  bool v9; // di
  _RTL_DYNAMIC_HASH_TABLE *v10; // rcx
  unsigned int v11; // ebp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rsi
  _LIST_ENTRY **p_Blink; // rdi
  __int64 MicrosecondCount; // rax
  int v16; // [rsp+20h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v6 = a2;
  RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)a1, &LockHandle);
  if ( *(_BYTE *)(a1 + 144) )
  {
    v9 = 1;
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 143) )
    {
      v10 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 8);
      *(_BYTE *)(a1 + 143) = 1;
      RtlInitEnumerationHashTable(v10, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 80));
    }
    v11 = 0;
    v12 = RtlEnumerateEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8),
            (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 80));
    if ( !v12 )
      goto LABEL_13;
    do
    {
      p_Blink = &v12[-2].Linkage.Blink;
      _InterlockedIncrement((volatile signed __int32 *)&v12[2].Signature);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( (v12[23].Signature & 0x10000) != 0
        && (__int64)p_Blink[81] - *a6 < 0
        && a5 > (unsigned __int16)InetGetRandomRngNumber((_WORD *)(*((_QWORD *)&p_Blink[2][5].Flink[1].Blink->Flink + v6)
                                                                 + 80LL)) )
      {
        ++v11;
        TcpSystemAbortTcb((PKSPIN_LOCK)&v12[-2].Linkage.Blink);
      }
      TcpDereferenceTcb((__int64)&v12[-2].Linkage.Blink);
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)a1, &LockHandle);
      MicrosecondCount = TcpQueryMicrosecondCount(v6, 1);
      *a3 = MicrosecondCount;
      if ( MicrosecondCount - *a4 > 0 )
        break;
      v12 = RtlEnumerateEntryHashTable(
              *(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8),
              (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 80));
    }
    while ( v12 );
    if ( !v12 )
    {
LABEL_13:
      RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 8), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 80));
      *(_BYTE *)(a1 + 143) = 0;
    }
    v9 = *(_BYTE *)(a1 + 143) == 0;
    *(_BYTE *)(a1 + 144) = v9;
    _InterlockedExchangeAdd64((volatile signed __int64 *)&xmmword_1C01F6D60, v11);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v16 = v11;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_bbec11775f05343a6ed7e83978f97d2c_Traceguids,
        (a1 - (__int64)PartitionTable) / 152,
        v16);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v9;
}
