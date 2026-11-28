/*
 * XREFs of FlpSerializedNdisRequest @ 0x1C009921C
 * Callers:
 *     FlUnbindAdapter @ 0x1C0098FD0 (FlUnbindAdapter.c)
 *     FlSetInterface @ 0x1C009A200 (FlSetInterface.c)
 *     FlStatus @ 0x1C009B2F0 (FlStatus.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C009C450 (FlpSerializedNdisRequestUnderLock.c)
 */

__int64 __fastcall FlpSerializedNdisRequest(PVOID Context, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v7; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  RtlAcquireWriteLock((__int64)Context + 40, &LockHandle);
  v7 = FlpSerializedNdisRequestUnderLock(Context, a5, a6);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v7;
}
