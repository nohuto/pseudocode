/*
 * XREFs of IppDeleteNeighborsUnderNSLock @ 0x1C00B7440
 * Callers:
 *     IppDeleteSubInterface @ 0x1C00B69A0 (IppDeleteSubInterface.c)
 * Callees:
 *     IppUninitializeNeighbor @ 0x1C00871C8 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C00AB6E0 (IppDeleteNeighbor.c)
 */

void __fastcall IppDeleteNeighborsUnderNSLock(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  char v5; // r14
  _RTL_DYNAMIC_HASH_TABLE *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rax
  __int64 p_Blink; // rbx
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
    v9 = RtlEnumerateEntryHashTable(v6, &Enumerator);
    if ( !v9 )
      break;
    p_Blink = (__int64)&v9[-2].Linkage.Blink;
    if ( a1 == (_QWORD *)v9[-2].Signature && (!a2 || a2 == *(_QWORD *)(p_Blink + 16)) )
    {
      v5 = 1;
      IppUninitializeNeighbor((__int64)&v9[-2].Linkage.Blink);
      IppDeleteNeighbor(p_Blink, 1, v7, v8);
    }
  }
  RtlEndEnumerationHashTable(v6, &Enumerator);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(*a1 + 20LL));
}
