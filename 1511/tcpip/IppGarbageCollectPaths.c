/*
 * XREFs of IppGarbageCollectPaths @ 0x1C0089C70
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C00A1180 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceForwardPath @ 0x1C0155434 (IppDereferenceForwardPath.c)
 */

void __fastcall IppGarbageCollectPaths(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v4; // rax
  __int64 p_Blink; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rbx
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
    p_Blink = (__int64)&v4[-5].Linkage.Blink;
    if ( ((__int64)v4[-5].Linkage.Blink->Blink[24].Blink & 1) != 0 )
    {
      RtlRemoveEntryHashTable(v3, v4, 0LL);
      IppDereferencePath(p_Blink);
    }
  }
  RtlEndEnumerationHashTable(v3, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlAcquireScalableWriteLock(a1 + 1216, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  while ( 1 )
  {
    v6 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
    v7 = v6;
    if ( !v6 )
      break;
    if ( (*(_BYTE *)(*(_QWORD *)(v6[2].Signature + 8) + 392LL) & 1) != 0 )
    {
      LOBYTE(v6[3].Linkage.Flink) &= ~1u;
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), v6, 0LL);
      IppDereferenceForwardPath(v7);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
