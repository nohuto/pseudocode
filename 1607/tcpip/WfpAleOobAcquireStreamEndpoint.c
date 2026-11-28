/*
 * XREFs of WfpAleOobAcquireStreamEndpoint @ 0x1C0143060
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x1C007CB20 (WfpAleStreamLayerChanged.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 */

__int64 __fastcall WfpAleOobAcquireStreamEndpoint(__int64 a1)
{
  __int64 v1; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0LL;
  if ( (*(_DWORD *)(a1 + 104) & 1) != 0 )
  {
    RtlAcquireWriteLock(a1, &LockHandle);
    if ( (*(_DWORD *)(a1 + 104) & 1) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 320) + 104LL));
      v1 = *(_QWORD *)(a1 + 320);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v1;
}
