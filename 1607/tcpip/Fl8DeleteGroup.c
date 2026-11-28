/*
 * XREFs of Fl8DeleteGroup @ 0x1C00C23E0
 * Callers:
 *     FlpSerializedNdisAddGroupWorker @ 0x1C00AA480 (FlpSerializedNdisAddGroupWorker.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     FlpDeleteGroupUnderLock @ 0x1C00C2424 (FlpDeleteGroupUnderLock.c)
 */

void __fastcall Fl8DeleteGroup(void ***a1)
{
  void **v1; // rdi
  void *v2; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *v1;
    RtlAcquireWriteLock((__int64)*v1 + 40, &LockHandle);
    FlpDeleteGroupUnderLock(v2);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
