/*
 * XREFs of IppGetNextNeighborOnInterface @ 0x1C01679B0
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C00704F0 (IpGetAllNeighborParameters.c)
 * Callees:
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 */

volatile signed __int32 *__fastcall IppGetNextNeighborOnInterface(KSPIN_LOCK *a1, const void *a2, const void *a3)
{
  KSPIN_LOCK *v3; // rsi
  KSPIN_LOCK v4; // rdi
  volatile signed __int32 *v6; // rbx
  _LIST_ENTRY *v7; // r12
  _RTL_DYNAMIC_HASH_TABLE *v9; // rbp
  _LIST_ENTRY **p_Blink; // rsi
  _LIST_ENTRY *v11; // rdi
  int v12; // eax
  int v13; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v14; // rax
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+20h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-80h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int16 v19; // [rsp+C0h] [rbp+8h]

  v3 = a1 + 36;
  v4 = a1[42];
  v6 = 0LL;
  v7 = 0LL;
  v9 = (_RTL_DYNAMIC_HASH_TABLE *)(v4 + 16);
  v19 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40) + 16LL) + 6LL);
  KeAcquireInStackQueuedSpinLock(a1 + 36, &LockHandle);
  while ( *((_DWORD *)v3 + 2) )
    ;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4, &v16);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 16), &Enumerator);
  while ( 1 )
  {
    v14 = RtlEnumerateEntryHashTable(v9, &Enumerator);
    if ( !v14 )
      break;
    p_Blink = &v14[-2].Linkage.Blink;
    if ( (KSPIN_LOCK *)v14[-2].Signature == a1 )
    {
      v11 = p_Blink[2] + 1;
      if ( !a3 || (v12 = memcmp(&p_Blink[2][1], a2, 8uLL), v12 >= 0) && (v12 || memcmp(p_Blink + 26, a3, v19) > 0) )
      {
        if ( !v6
          || (v13 = memcmp(v11, v7, 8uLL), v13 <= 0) && (v13 || memcmp(p_Blink + 26, (const void *)(v6 + 52), v19) < 0) )
        {
          v6 = (volatile signed __int32 *)p_Blink;
          v7 = v11;
        }
      }
    }
  }
  RtlEndEnumerationHashTable(v9, &Enumerator);
  if ( v6 )
    _InterlockedIncrement(v6 + 1);
  KeReleaseInStackQueuedSpinLock(&v16);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}
