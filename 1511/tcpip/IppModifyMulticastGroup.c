/*
 * XREFs of IppModifyMulticastGroup @ 0x1C0087950
 * Callers:
 *     IppModifyMulticastSessionState @ 0x1C0086FA4 (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C0087868 (IppCreateMulticastSessionStateComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C00879E8 (IppModifyMulticastGroupUnderLock.c)
 */

__int64 __fastcall IppModifyMulticastGroup(__int64 a1, int a2, int a3, int a4, int a5, int a6, __int64 a7, __int64 a8)
{
  int v8; // ebp
  unsigned int v12; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v8 = a1;
  RtlAcquireWriteLock(*(_QWORD *)(a1 + 8) + 376LL, &LockHandle);
  v12 = IppModifyMulticastGroupUnderLock(v8, a2, a3, a4, a5, a6, a7, a8);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v12;
}
