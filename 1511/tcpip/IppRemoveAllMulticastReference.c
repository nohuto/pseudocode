/*
 * XREFs of IppRemoveAllMulticastReference @ 0x1C014FC08
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0031AF0 (IpNlpSetSessionInfo.c)
 *     IpNlpCleanupSessionInfo @ 0x1C0060860 (IpNlpCleanupSessionInfo.c)
 *     IppUninitializeSessionState @ 0x1C0154618 (IppUninitializeSessionState.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppRemoveFlAllMulticastReferenceUnderLock @ 0x1C014FC84 (IppRemoveFlAllMulticastReferenceUnderLock.c)
 */

__int64 __fastcall IppRemoveAllMulticastReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 424));
  if ( a2 == 1 )
  {
    RtlAcquireWriteLock(a1 + 376, &LockHandle);
    v4 = IppRemoveFlAllMulticastReferenceUnderLock(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v4;
}
