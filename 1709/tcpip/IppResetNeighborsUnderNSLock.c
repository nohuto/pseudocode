/*
 * XREFs of IppResetNeighborsUnderNSLock @ 0x1C001611C
 * Callers:
 *     IppReconnectSubInterface @ 0x1C0006F20 (IppReconnectSubInterface.c)
 *     IppResetNeighbors @ 0x1C0172D74 (IppResetNeighbors.c)
 *     IppResetNeighborsAtDpc @ 0x1C0172DD4 (IppResetNeighborsAtDpc.c)
 * Callees:
 *     IppUninitializeNeighbor @ 0x1C0016218 (IppUninitializeNeighbor.c)
 *     IppMapNeighbor @ 0x1C00186D0 (IppMapNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C001A7E8 (IppDeleteNeighbor.c)
 */

void __fastcall IppResetNeighborsUnderNSLock(_QWORD *a1, _LIST_ENTRY *a2, char a3)
{
  __int64 v3; // rbx
  char v6; // r14
  _RTL_DYNAMIC_HASH_TABLE *v8; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rax
  _LIST_ENTRY **p_Blink; // rbx
  __int64 v11; // rdx
  char v12; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-40h] BYREF

  v3 = a1[42];
  v6 = 0;
  v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v3 + 16);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v3 + 16), &Enumerator);
  while ( 1 )
  {
    v9 = RtlEnumerateEntryHashTable(v8, &Enumerator);
    if ( !v9 )
      break;
    p_Blink = &v9[-2].Linkage.Blink;
    if ( a1 == (_QWORD *)v9[-2].Signature && (!a2 || a2 == p_Blink[2]) )
    {
      v6 = 1;
      IppUninitializeNeighbor(&v9[-2].Linkage.Blink);
      if ( a3 )
        *((_BYTE *)p_Blink + 69) &= ~1u;
      if ( *((_DWORD *)p_Blink + 1) == 1 && (v12 = *((_BYTE *)p_Blink + 69), (v12 & 1) == 0) && (v12 & 8) != 0 )
      {
        LOBYTE(v11) = 1;
        IppDeleteNeighbor(p_Blink, v11);
      }
      else
      {
        IppMapNeighbor(p_Blink);
      }
    }
  }
  RtlEndEnumerationHashTable(v8, &Enumerator);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(*a1 + 20LL));
}
