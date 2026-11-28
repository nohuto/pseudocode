/*
 * XREFs of FlpAddSubInterfaceComplete @ 0x1C009B28C
 * Callers:
 *     FlpAddInterfaceComplete @ 0x1C009B19C (FlpAddInterfaceComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 */

__int64 __fastcall FlpAddSubInterfaceComplete(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  ULONG_PTR Signature; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  Signature = Entry[1].Signature;
  ExReInitializeRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)Entry[1].Linkage.Blink);
  RtlAcquireWriteLock(Signature + 40, &LockHandle);
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)(Signature + 152),
    Entry,
    HIDWORD(Entry[2].Signature) | 0x80000000LL,
    0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
