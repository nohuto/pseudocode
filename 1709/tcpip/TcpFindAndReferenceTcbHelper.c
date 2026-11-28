/*
 * XREFs of TcpFindAndReferenceTcbHelper @ 0x1C00A7BE0
 * Callers:
 *     TcpProcessConnectCompleteLoopback @ 0x1C00A785C (TcpProcessConnectCompleteLoopback.c)
 *     TcpGetTcbConnectionParameters @ 0x1C011EBE8 (TcpGetTcbConnectionParameters.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0125144 (TcpInspectFindAndReferenceTcb.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0136F34 (TcpRecordSoftErrorDatagram.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C00A0DD4 (TcpComputeHashKey.c)
 */

_LIST_ENTRY **__fastcall TcpFindAndReferenceTcbHelper(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        _LIST_ENTRY **a4,
        unsigned __int16 a5)
{
  unsigned int v9; // ebx
  PKSPIN_LOCK *v10; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *v13; // rdx
  _LIST_ENTRY *Flink; // rcx
  bool v15; // zf
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v9 = TcpComputeHashKey(a1, a2, (__int64)a4, a5, a3, 1);
  *(_OWORD *)&Context.ChainHead = 0LL;
  v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v9, &LockHandle);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1], v9, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1], &Context) )
  {
    p_Blink = &i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == a5 && *((_WORD *)p_Blink + 56) == a3 && p_Blink[2] == (_LIST_ENTRY *)a1 )
    {
      v13 = p_Blink[3];
      if ( v13->Flink[1].Flink == *(_LIST_ENTRY **)(a2 + 16) )
      {
        Flink = v13[1].Flink;
        if ( *(_WORD *)(a1 + 24) == 23 )
        {
          if ( Flink->Blink != a4[1] )
            continue;
          v15 = Flink->Flink == *a4;
        }
        else
        {
          v15 = LODWORD(Flink->Flink) == *(_DWORD *)a4;
        }
        if ( v15 )
        {
          _InterlockedIncrement((volatile signed __int32 *)p_Blink + 26);
          goto LABEL_11;
        }
      }
    }
  }
  p_Blink = 0LL;
LABEL_11:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return p_Blink;
}
