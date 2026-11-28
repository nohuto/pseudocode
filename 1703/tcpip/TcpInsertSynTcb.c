/*
 * XREFs of TcpInsertSynTcb @ 0x1C012943C
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1C0128B84 (TcpCompleteAcceptSynTcb.c)
 * Callees:
 *     TcpDereferenceTimeWaitTcb @ 0x1C00776B4 (TcpDereferenceTimeWaitTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpCountSynRcvdInPartition @ 0x1C011C3E0 (TcpCountSynRcvdInPartition.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x1C0129BC0 (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0129E74 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 */

__int64 __fastcall TcpInsertSynTcb(__int64 a1, char a2, _BYTE *a3)
{
  ULONG_PTR v3; // rdi
  ULONG_PTR v5; // r14
  unsigned int LockArray_high; // r13d
  __int64 *v9; // rax
  __int64 *v10; // rsi
  __int64 *v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v13; // r8
  _LIST_ENTRY *Blink; // r9
  _LIST_ENTRY *Flink; // rcx
  bool v16; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  __int64 v18; // r8
  bool v19; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY k; // rax
  __int64 v21; // rdi
  __int64 v22; // rdx
  bool v23; // zf
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v25; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v26; // rcx
  __int64 *v27; // rax
  unsigned __int64 v28; // rdx
  _RTL_DYNAMIC_HASH_TABLE *v29; // rcx
  __int64 *v30; // rax
  __int64 v31; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v33; // [rsp+38h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+50h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v35; // [rsp+68h] [rbp-18h] BYREF
  ULONG_PTR Signature; // [rsp+B0h] [rbp+30h]

  v3 = *(_QWORD *)(a1 + 56);
  v5 = *(_QWORD *)(a1 + 32);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  Signature = v3;
  while ( 2 )
  {
    v9 = TcpGetAndWriteLockPartitionAtDpcLevel(v5, &LockHandle);
    v10 = v9;
    if ( a2 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v9[1] + 80), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v11[2] + 80), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_BYTE *)(a1 + 130) &= ~1u;
      *(_BYTE *)(a1 + 128) = 2;
      a2 = 0;
      v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v5, &LockHandle);
    }
    else if ( LockArray_high == *((_DWORD *)v9 + 30) )
    {
      v29 = (_RTL_DYNAMIC_HASH_TABLE *)(v9[1] + 120);
      *a3 = 0;
      RtlInsertEntryHashTable(v29, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), v5, 0LL);
      TcpCountSynRcvdInPartition((__int64)v10, 0);
      *((_DWORD *)v10 + 30) = 640;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v30 = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
      RtlInsertEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(v30[2] + 120),
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
        v3,
        0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v31 = *(_QWORD *)(a1 + 72);
      *(_BYTE *)(a1 + 130) |= 1u;
      ++*(_DWORD *)(*(_QWORD *)(v31 + 128) + ((unsigned __int64)LockArray_high << 7) + 52);
      return 0LL;
    }
    *(_OWORD *)&Context.ChainHead = 0LL;
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1], v5, &Context);
          i;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1], &Context) )
    {
      if ( *(_WORD *)(a1 + 126) == WORD1(i[3].Linkage.Flink) && *(_WORD *)(a1 + 124) == LOWORD(i[3].Linkage.Flink) )
      {
        v13 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v13 == i[-1].Linkage.Flink )
        {
          Blink = i[-1].Linkage.Blink;
          if ( *(_LIST_ENTRY **)(*(_QWORD *)(a1 + 80) + 16LL) == Blink->Flink[1].Flink )
          {
            Flink = Blink[1].Flink;
            if ( *(_WORD *)(v13 + 24) == 23 )
            {
              if ( *(_LIST_ENTRY **)(a1 + 112) != Flink->Blink )
                continue;
              v16 = *(_LIST_ENTRY **)(a1 + 104) == Flink->Flink;
            }
            else
            {
              v16 = *(_DWORD *)(a1 + 104) == LODWORD(Flink->Flink);
            }
            if ( v16 )
            {
LABEL_43:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              return 3221225994LL;
            }
          }
        }
      }
    }
    *(_OWORD *)&v33.ChainHead = 0LL;
    for ( j = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v10[1] + 120), v5, &v33);
          j;
          j = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v10[1] + 120), &v33) )
    {
      if ( *(_WORD *)(a1 + 126) == HIWORD(j[4].Linkage.Blink) && *(_WORD *)(a1 + 124) == WORD2(j[4].Linkage.Blink) )
      {
        v18 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v18 == j[2].Linkage.Blink
          && *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *(_QWORD *)(j[2].Signature + 16) )
        {
          if ( *(_WORD *)(v18 + 24) == 23 )
          {
            if ( *(_LIST_ENTRY **)(a1 + 112) != j[4].Linkage.Flink )
              continue;
            v19 = *(_QWORD *)(a1 + 104) == j[3].Signature;
          }
          else
          {
            v19 = *(_DWORD *)(a1 + 104) == LODWORD(j[3].Signature);
          }
          if ( v19 )
            goto LABEL_43;
        }
      }
    }
    *(_OWORD *)&v35.ChainHead = 0LL;
    for ( k = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v10[1] + 40), v5, &v35);
          ;
          k = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v10[1] + 40), &v35) )
    {
      v21 = (__int64)k;
      if ( !k )
      {
        v26 = (_RTL_DYNAMIC_HASH_TABLE *)(v10[1] + 120);
        *a3 = 0;
        RtlInsertEntryHashTable(v26, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), v5, &v33);
        TcpCountSynRcvdInPartition((__int64)v10, 0);
        *((_DWORD *)v10 + 30) = 640;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v27 = TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
        RtlInsertEntryHashTable(
          (PRTL_DYNAMIC_HASH_TABLE)(v27[2] + 120),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
          Signature,
          0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v28 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
        ++*(_DWORD *)(v28 + *(_QWORD *)(*(_QWORD *)(a1 + 72) + 128LL) + 52);
        goto LABEL_49;
      }
      if ( *(_WORD *)(a1 + 126) == WORD2(k[3].Linkage.Flink) && *(_WORD *)(a1 + 124) == WORD1(k[3].Linkage.Flink) )
      {
        v22 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v22 == k[2].Linkage.Flink
          && *(_LIST_ENTRY **)(*(_QWORD *)(a1 + 80) + 16LL) == k[3].Linkage.Blink[1].Flink )
        {
          if ( *(_WORD *)(v22 + 24) == 23 )
          {
            if ( *(_LIST_ENTRY **)(a1 + 112) != k[4].Linkage.Flink )
              continue;
            v23 = *(_QWORD *)(a1 + 104) == k[3].Signature;
          }
          else
          {
            v23 = *(_DWORD *)(a1 + 104) == LODWORD(k[3].Signature);
          }
          if ( v23 )
            break;
        }
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)&k[2].Signature);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v21 + 56));
    if ( !*(_BYTE *)(v21 + 69) )
    {
      TcpDereferenceTimeWaitTcb(v21);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v21 + 56));
      v3 = Signature;
      continue;
    }
    break;
  }
  if ( !(unsigned __int8)TcpCanAssassinateTimeWaitTcb(v21, *(unsigned int *)(a1 + 136), a1 + 132) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v21 + 56));
    TcpDereferenceTimeWaitTcb(v21);
    return 3221225994LL;
  }
  TcpReplaceTimeWaitTcbWithSynTcb(v25);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v21 + 56));
  TcpDereferenceTimeWaitTcb(v21);
  *a3 = 1;
LABEL_49:
  *(_BYTE *)(a1 + 130) |= 1u;
  return 0LL;
}
