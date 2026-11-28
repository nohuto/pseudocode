/*
 * XREFs of IpFlcUpdateSubInterface @ 0x1C00AC190
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x1C009F8C8 (IppSetSubInterfaceMtuUnderLock.c)
 *     IppNotifyInterfaceChange @ 0x1C00A9428 (IppNotifyInterfaceChange.c)
 *     IppRecomputeMetric @ 0x1C00AA074 (IppRecomputeMetric.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C00AC318 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00AF34C (IppResetAutoConfiguredSettings.c)
 *     RtlReleaseReadLock @ 0x1C0118010 (RtlReleaseReadLock.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1C015A028 (IppUpdateInterfaceMtuUnderLock.c)
 */

__int64 __fastcall IpFlcUpdateSubInterface(__int64 a1)
{
  __int64 v1; // r14
  bool v2; // si
  volatile signed __int32 *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rdx
  struct _KLOCK_QUEUE_HANDLE v8; // [rsp+20h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-18h] BYREF
  KIRQL v10; // [rsp+70h] [rbp+20h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = 0;
  v4 = *(volatile signed __int32 **)(*(_QWORD *)a1 + 8LL);
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    RtlAcquireWriteLock((__int64)(v4 + 96), &v8);
    RtlAcquireWriteLockAtDpcLevel((__int64)(v4 + 72), &LockHandle);
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 17604LL) )
      v2 = (unsigned __int8)IppSetSubInterfaceLinkStatusUnderLock(
                              v1,
                              **(unsigned int **)(a1 + 16),
                              *(unsigned int *)(*(_QWORD *)(a1 + 16) + 4LL)) != 0;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v2 )
    {
      if ( **(_DWORD **)(a1 + 16) == 1 )
        v5 = 8LL;
      else
        v5 = 0LL;
      IppResetAutoConfiguredSettings(v4, v5);
    }
    KeReleaseInStackQueuedSpinLock(&v8);
  }
  if ( (*(_BYTE *)(a1 + 8) & 2) != 0 )
  {
    RtlAcquireWriteLock((__int64)(v4 + 72), &v8);
    IppSetSubInterfaceMtuUnderLock(v1, *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL));
    IppUpdateInterfaceMtuUnderLock(v4);
    KeReleaseInStackQueuedSpinLock(&v8);
  }
  if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    RtlAcquireWriteLock((__int64)(v4 + 96), &v8);
    RtlAcquireWriteLockAtDpcLevel((__int64)(v4 + 72), &LockHandle);
    if ( (*((_BYTE *)v4 + 401) & 0x20) != 0 )
      IppRecomputeMetric((__int64)v4);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeReleaseInStackQueuedSpinLock(&v8);
  }
  if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    RtlAcquireReadLock(v4 + 96, &v10);
    IppNotifyInterfaceChange(v4, 0, 0, 0LL);
    LOBYTE(v6) = v10;
    RtlReleaseReadLock(v4 + 96, v6);
  }
  return 0LL;
}
