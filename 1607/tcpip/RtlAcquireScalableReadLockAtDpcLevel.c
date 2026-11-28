/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0025134
 * Callers:
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     IppFindNextBestRouteAtDpc @ 0x1C0021B6C (IppFindNextBestRouteAtDpc.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0024C88 (IppProtocolGetNextExpirationTick.c)
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 *     IppFindPath @ 0x1C00BC3B4 (IppFindPath.c)
 *     IppFillPathRod @ 0x1C00BC65C (IppFillPathRod.c)
 *     TcpGenerateFastopenCookie @ 0x1C011EFE0 (TcpGenerateFastopenCookie.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C011F098 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     IppSetAllRouteState @ 0x1C0160F70 (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLockAtDpcLevel(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  KSPIN_LOCK v3; // rdi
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
