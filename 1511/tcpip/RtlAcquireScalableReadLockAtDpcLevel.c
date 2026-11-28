/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x1C002D290
 * Callers:
 *     WfpAleAcquireEndpoint @ 0x1C0003EBC (WfpAleAcquireEndpoint.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C002CD90 (IppProtocolGetNextExpirationTick.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     TcpMatchReceive @ 0x1C003F5D0 (TcpMatchReceive.c)
 *     IppFindNextBestRouteAtDpc @ 0x1C007B784 (IppFindNextBestRouteAtDpc.c)
 *     RtlAcquireScalableReadLock @ 0x1C008C6B4 (RtlAcquireScalableReadLock.c)
 *     IppFillPathRod @ 0x1C00B4A34 (IppFillPathRod.c)
 *     IppFindPath @ 0x1C00B4E6C (IppFindPath.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C01198FC (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     IppSetAllRouteState @ 0x1C0156590 (IppSetAllRouteState.c)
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
