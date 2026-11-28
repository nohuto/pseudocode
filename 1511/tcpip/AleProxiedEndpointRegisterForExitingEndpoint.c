/*
 * XREFs of AleProxiedEndpointRegisterForExitingEndpoint @ 0x1C013BB30
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 */

__int64 __fastcall AleProxiedEndpointRegisterForExitingEndpoint(__int64 a1, __int64 a2)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock(a1, &LockHandle);
  *(_QWORD *)(*(_QWORD *)(a1 + 416) + 384LL) = a2;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
