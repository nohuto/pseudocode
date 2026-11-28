/*
 * XREFs of IppValidatePaths @ 0x1C00A163C
 * Callers:
 *     IppDeleteSubInterface @ 0x1C00A1554 (IppDeleteSubInterface.c)
 * Callees:
 *     IppValidatePathUnderLock @ 0x1C0028A24 (IppValidatePathUnderLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceForwardPath @ 0x1C0155434 (IppDereferenceForwardPath.c)
 *     IppValidateForwardPathUnderLock @ 0x1C01569AC (IppValidateForwardPathUnderLock.c)
 */

void __fastcall IppValidatePaths(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF

  v1 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 768);
  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  v3 = v1 + 10;
  RtlInitEnumerationHashTable(v3, &Enumerator);
  while ( 1 )
  {
    v4 = RtlEnumerateEntryHashTable(v3, &Enumerator);
    if ( !v4 )
      break;
    if ( *(_DWORD *)(a1 + 4) != LODWORD(v4[-4].Linkage.Blink) )
      IppValidatePathUnderLock((__int64 *)&v4[-5].Linkage.Blink);
  }
  RtlEndEnumerationHashTable(v3, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlAcquireScalableWriteLock(a1 + 1216, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  while ( 1 )
  {
    v5 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
    v6 = v5;
    if ( !v5 )
      break;
    if ( *(_DWORD *)(a1 + 4) != LODWORD(v5[2].Linkage.Blink)
      && !(unsigned __int8)IppValidateForwardPathUnderLock(a1, v5) )
    {
      LOBYTE(v6[3].Linkage.Flink) &= ~1u;
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), v6, 0LL);
      IppDereferenceForwardPath(v6);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
