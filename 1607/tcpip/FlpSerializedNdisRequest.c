/*
 * XREFs of FlpSerializedNdisRequest @ 0x1C00B2B00
 * Callers:
 *     FlSetInterface @ 0x1C00AA1A0 (FlSetInterface.c)
 *     FlStatus @ 0x1C00AB4B0 (FlStatus.c)
 *     FlUnbindAdapter @ 0x1C00B1BD0 (FlUnbindAdapter.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C00A988C (FlpSerializedNdisRequestUnderLock.c)
 */

__int64 __fastcall FlpSerializedNdisRequest(char *Context, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  RtlAcquireWriteLock((__int64)(Context + 40), &LockHandle);
  LODWORD(a4) = FlpSerializedNdisRequestUnderLock(Context, a2, 0LL, a4, a5, a6);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)a4;
}
