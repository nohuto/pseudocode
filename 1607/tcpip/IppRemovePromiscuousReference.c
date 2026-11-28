/*
 * XREFs of IppRemovePromiscuousReference @ 0x1C0097EDC
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0063400 (IpNlpSetSessionInfo.c)
 *     IpNlpCleanupSessionInfo @ 0x1C0067740 (IpNlpCleanupSessionInfo.c)
 *     IppUninitializeSessionState @ 0x1C015E500 (IppUninitializeSessionState.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppUpdateFlPacketFilter @ 0x1C0159EE8 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppRemovePromiscuousReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int updated; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  updated = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 424));
  if ( a2 == 1 )
  {
    RtlAcquireWriteLock(a1 + 384, &LockHandle);
    if ( (*(_DWORD *)(a1 + 428))-- == 1 )
      updated = IppUpdateFlPacketFilter(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return updated;
}
