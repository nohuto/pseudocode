/*
 * XREFs of IppUninitializePathSet @ 0x1C01634B4
 * Callers:
 *     IppCreateCompartment @ 0x1C0099738 (IppCreateCompartment.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C016D670 (IppCleanupCompartmentWorkerRoutine.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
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
