/*
 * XREFs of IppUninitializePathSet @ 0x1C016BD50
 * Callers:
 *     IppCreateCompartment @ 0x1C00AEE20 (IppCreateCompartment.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0178CD0 (IppCleanupCompartmentWorkerRoutine.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 */

void __fastcall IppUninitializePathSet(__int64 a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireScalableWriteLock(a1, &LockHandle);
  if ( *(_DWORD *)(a1 + 428) )
    RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 400), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 360));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 400));
}
