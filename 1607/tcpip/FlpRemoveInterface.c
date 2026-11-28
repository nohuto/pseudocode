/*
 * XREFs of FlpRemoveInterface @ 0x1C00B1E1C
 * Callers:
 *     FlUnbindAdapter @ 0x1C00B1BD0 (FlUnbindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1C018E6A0 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 */

void __fastcall FlpRemoveInterface(__int64 a1, __int64 a2)
{
  __int64 **v4; // rax
  __int64 *v5; // rbx
  __int64 *v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock(a1, &LockHandle);
  v4 = *(__int64 ***)(a2 + 24);
  v5 = (__int64 *)(a2 + 16);
  v6 = (__int64 *)*v5;
  if ( *(__int64 **)(*v5 + 8) != v5 || *v4 != v5 )
    __fastfail(3u);
  *v4 = v6;
  v6[1] = (__int64)v4;
  --*(_DWORD *)(a1 + 16);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
