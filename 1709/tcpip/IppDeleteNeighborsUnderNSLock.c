/*
 * XREFs of IppDeleteNeighborsUnderNSLock @ 0x1C0002B60
 * Callers:
 *     IppDeleteSubInterface @ 0x1C0001A30 (IppDeleteSubInterface.c)
 * Callees:
 *     IppUninitializeNeighbor @ 0x1C0016218 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C001A7E8 (IppDeleteNeighbor.c)
 */

void __fastcall IppDeleteNeighborsUnderNSLock(_QWORD *a1, _LIST_ENTRY *a2)
{
  __int64 v2; // rbx
  char v5; // r14
  _RTL_DYNAMIC_HASH_TABLE *v6; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  _LIST_ENTRY **p_Blink; // rbx
  __int64 v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  v2 = a1[42];
  v5 = 0;
  v6 = (_RTL_DYNAMIC_HASH_TABLE *)(v2 + 16);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 16), &Enumerator);
  while ( 1 )
  {
    v7 = RtlEnumerateEntryHashTable(v6, &Enumerator);
    if ( !v7 )
      break;
    p_Blink = &v7[-2].Linkage.Blink;
    if ( a1 == (_QWORD *)v7[-2].Signature && (!a2 || a2 == p_Blink[2]) )
    {
      v5 = 1;
      IppUninitializeNeighbor(&v7[-2].Linkage.Blink);
      LOBYTE(v9) = 1;
      IppDeleteNeighbor(p_Blink, v9);
    }
  }
  RtlEndEnumerationHashTable(v6, &Enumerator);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(*a1 + 20LL));
}
