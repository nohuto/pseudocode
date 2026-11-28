/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x1C00492A8
 * Callers:
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0048DB4 (IppProtocolGetNextExpirationTick.c)
 *     IppGetRouteKey @ 0x1C004B814 (IppGetRouteKey.c)
 *     IpNlpSuspectPathReachability @ 0x1C004B910 (IpNlpSuspectPathReachability.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C004BAC0 (IppFindAlternateRoutesForPathAtDpc.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     TcpGenerateFastopenCookie @ 0x1C011D5F0 (TcpGenerateFastopenCookie.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C011D6B0 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     IppSetAllRouteState @ 0x1C01633DC (IppSetAllRouteState.c)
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
