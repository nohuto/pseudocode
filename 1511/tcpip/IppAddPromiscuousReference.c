/*
 * XREFs of IppAddPromiscuousReference @ 0x1C00AD1C4
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0031AF0 (IpNlpSetSessionInfo.c)
 *     IpNlpInheritSessionInfo @ 0x1C0064B60 (IpNlpInheritSessionInfo.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppUpdateFlPacketFilter @ 0x1C0150020 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppAddPromiscuousReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int updated; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  updated = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 416));
  if ( a2 == 1 )
  {
    RtlAcquireWriteLock(a1 + 376, &LockHandle);
    if ( ++*(_DWORD *)(a1 + 420) == 1 )
      updated = IppUpdateFlPacketFilter(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return updated;
}
