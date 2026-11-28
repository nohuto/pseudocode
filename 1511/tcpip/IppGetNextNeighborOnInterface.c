/*
 * XREFs of IppGetNextNeighborOnInterface @ 0x1C0157B88
 * Callers:
 *     IppGetNextNeighbor @ 0x1C0157A3C (IppGetNextNeighbor.c)
 *     IppGetNextNeighborOnCompartment @ 0x1C0157AD0 (IppGetNextNeighborOnCompartment.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 */

volatile signed __int32 *__fastcall IppGetNextNeighborOnInterface(_QWORD *a1, const void *a2, const void *a3)
{
  __int64 v3; // rbx
  volatile signed __int32 *v6; // rdi
  _LIST_ENTRY *v7; // r15
  _RTL_DYNAMIC_HASH_TABLE *v8; // r14
  _LIST_ENTRY **p_Blink; // rsi
  _LIST_ENTRY *v10; // rbx
  int v11; // eax
  int v12; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+38h] [rbp-80h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int16 v18; // [rsp+C0h] [rbp+8h]

  v3 = a1[41];
  v6 = 0LL;
  v7 = 0LL;
  v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v3 + 16);
  v18 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*a1 + 120LL) + 16LL) + 6LL);
  RtlAcquireWriteLock((__int64)(a1 + 36), &v16);
  RtlAcquireWriteLock(v3, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 16), &Enumerator);
  while ( 1 )
  {
    v13 = RtlEnumerateEntryHashTable(v8, &Enumerator);
    if ( !v13 )
      break;
    p_Blink = &v13[-2].Linkage.Blink;
    if ( (_QWORD *)v13[-2].Signature == a1 )
    {
      v10 = p_Blink[2] + 1;
      if ( !a3 || (v11 = memcmp(&p_Blink[2][1], a2, 8uLL), v11 >= 0) && (v11 || memcmp(p_Blink + 26, a3, v18) > 0) )
      {
        if ( !v6
          || (v12 = memcmp(v10, v7, 8uLL), v12 <= 0) && (v12 || memcmp(p_Blink + 26, (const void *)(v6 + 52), v18) < 0) )
        {
          v6 = (volatile signed __int32 *)p_Blink;
          v7 = v10;
        }
      }
    }
  }
  RtlEndEnumerationHashTable(v8, &Enumerator);
  if ( v6 )
    _InterlockedIncrement(v6 + 1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v16);
  return v6;
}
