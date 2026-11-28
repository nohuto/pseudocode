/*
 * XREFs of FlpInsertInterface @ 0x1C00AE3B8
 * Callers:
 *     FlRdmaBindAdapter @ 0x1C0098650 (FlRdmaBindAdapter.c)
 *     FlpOpenAdapterComplete @ 0x1C00AC8E8 (FlpOpenAdapterComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 */

void __fastcall FlpInsertInterface(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock(a1, &LockHandle);
  v4 = (_QWORD *)(a1 + 24);
  v5 = (_QWORD *)(a2 + 16);
  v6 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(v6 + 8) != a1 + 24 )
    __fastfail(3u);
  *v5 = v6;
  v5[1] = v4;
  *(_QWORD *)(v6 + 8) = v5;
  *v4 = v5;
  ++*(_DWORD *)(a1 + 16);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
