/*
 * XREFs of IppResetNeighborsUnderNSLock @ 0x1C00A2838
 * Callers:
 *     IppReconnectSubInterface @ 0x1C00AEE5C (IppReconnectSubInterface.c)
 *     IppResetNeighbors @ 0x1C016300C (IppResetNeighbors.c)
 *     IppResetNeighborsAtDpc @ 0x1C0163054 (IppResetNeighborsAtDpc.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppResetNeighborUnderLock @ 0x1C00A28F8 (IppResetNeighborUnderLock.c)
 */

void __fastcall IppResetNeighborsUnderNSLock(_QWORD *a1, _LIST_ENTRY *a2, char a3)
{
  __int64 v5; // rcx
  char v7; // bp
  _RTL_DYNAMIC_HASH_TABLE *v8; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  _LIST_ENTRY **p_Blink; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  v5 = a1[42];
  v7 = 0;
  v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + 16);
  RtlAcquireWriteLockAtDpcLevel(v5, &LockHandle);
  RtlInitEnumerationHashTable(v8, &Enumerator);
  while ( 1 )
  {
    v9 = RtlEnumerateEntryHashTable(v8, &Enumerator);
    if ( !v9 )
      break;
    p_Blink = &v9[-2].Linkage.Blink;
    if ( a1 == (_QWORD *)v9[-2].Signature && (!a2 || a2 == p_Blink[2]) )
    {
      v7 = 1;
      LOBYTE(v10) = a3;
      LOBYTE(v11) = 1;
      IppResetNeighborUnderLock(p_Blink, v10, v11);
    }
  }
  RtlEndEnumerationHashTable(v8, &Enumerator);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(*a1 + 20LL));
}
