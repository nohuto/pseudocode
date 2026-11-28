/*
 * XREFs of IppRemoveAllMulticastReference @ 0x1C0159AC8
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0063400 (IpNlpSetSessionInfo.c)
 *     IpNlpCleanupSessionInfo @ 0x1C0067740 (IpNlpCleanupSessionInfo.c)
 *     IppUninitializeSessionState @ 0x1C015E500 (IppUninitializeSessionState.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppRemoveFlAllMulticastReferenceUnderLock @ 0x1C0159B44 (IppRemoveFlAllMulticastReferenceUnderLock.c)
 */

__int64 __fastcall IppRemoveAllMulticastReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 432));
  if ( a2 == 1 )
  {
    RtlAcquireWriteLock(a1 + 384, &LockHandle);
    v4 = IppRemoveFlAllMulticastReferenceUnderLock(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v4;
}
