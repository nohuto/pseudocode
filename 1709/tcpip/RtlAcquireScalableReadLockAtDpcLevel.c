/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x1C001F350
 * Callers:
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C001EED0 (IppProtocolGetNextExpirationTick.c)
 *     IpNlpSuspectPathReachability @ 0x1C0030870 (IpNlpSuspectPathReachability.c)
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 *     TcpGenerateFastopenCookie @ 0x1C0124AB8 (TcpGenerateFastopenCookie.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C0124B78 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     IppSetAllRouteState @ 0x1C016BC78 (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLockAtDpcLevel(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  KSPIN_LOCK v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = ((a2 & (_DWORD)SpinLock[1]) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v3));
  if ( !KeTestSpinLock(SpinLock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)SpinLock + v3));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v3));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
