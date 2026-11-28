/*
 * XREFs of AleProxiedEndpointUnRegisterForExitingEndpoint @ 0x1C01441B0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 */

__int64 __fastcall AleProxiedEndpointUnRegisterForExitingEndpoint(__int64 a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock(a1, &LockHandle);
  *(_QWORD *)(*(_QWORD *)(a1 + 416) + 384LL) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
