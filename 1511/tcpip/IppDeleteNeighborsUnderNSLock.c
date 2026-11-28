/*
 * XREFs of IppDeleteNeighborsUnderNSLock @ 0x1C00A17A0
 * Callers:
 *     IppDeleteSubInterface @ 0x1C00A1554 (IppDeleteSubInterface.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppUninitializeNeighbor @ 0x1C008BC10 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008BC6C (IppDeleteNeighbor.c)
 */

void __fastcall IppDeleteNeighborsUnderNSLock(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  char v5; // r14
  _RTL_DYNAMIC_HASH_TABLE *v6; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  __int64 p_Blink; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  v4 = a1[41];
  v5 = 0;
  v6 = (_RTL_DYNAMIC_HASH_TABLE *)(v4 + 16);
  RtlAcquireWriteLockAtDpcLevel(v4, &LockHandle);
  RtlInitEnumerationHashTable(v6, &Enumerator);
  while ( 1 )
  {
    v7 = RtlEnumerateEntryHashTable(v6, &Enumerator);
    if ( !v7 )
      break;
    p_Blink = (__int64)&v7[-2].Linkage.Blink;
    if ( a1 == (_QWORD *)v7[-2].Signature && (!a2 || a2 == *(_QWORD *)(p_Blink + 16)) )
    {
      v5 = 1;
      IppUninitializeNeighbor(&v7[-2].Linkage.Blink);
      IppDeleteNeighbor(p_Blink, 1, v9, v10);
    }
  }
  RtlEndEnumerationHashTable(v6, &Enumerator);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(*a1 + 4LL));
}
