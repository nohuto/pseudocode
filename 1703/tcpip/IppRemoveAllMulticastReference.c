/*
 * XREFs of IppRemoveAllMulticastReference @ 0x1C015D0CC
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C000AF20 (IpNlpSetSessionInfo.c)
 *     IpNlpCleanupSessionInfo @ 0x1C003DAD0 (IpNlpCleanupSessionInfo.c)
 *     IppUninitializeSessionState @ 0x1C0166D64 (IppUninitializeSessionState.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C015D7E4 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppRemoveAllMulticastReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int updated; // edi
  __int64 v8; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  updated = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 432));
  if ( a2 == 1 )
  {
    v8 = a1 + 384;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
    while ( *(_DWORD *)(v8 + 8) )
      ;
    if ( (*(_DWORD *)(a1 + 436))-- == 1 )
      updated = IppUpdateFlPacketFilter(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return updated;
}
