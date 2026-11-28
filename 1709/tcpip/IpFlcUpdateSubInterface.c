/*
 * XREFs of IpFlcUpdateSubInterface @ 0x1C00099C0
 * Callers:
 *     <none>
 * Callees:
 *     IppSetSubInterfaceMtuUnderLock @ 0x1C00083CC (IppSetSubInterfaceMtuUnderLock.c)
 *     IppRecomputeMetric @ 0x1C0009B2C (IppRecomputeMetric.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C0009C60 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppNotifyInterfaceChange @ 0x1C0009E0C (IppNotifyInterfaceChange.c)
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00A258C (IppResetAutoConfiguredSettings.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1C0168018 (IppUpdateInterfaceMtuUnderLock.c)
 */

__int64 __fastcall IpFlcUpdateSubInterface(__int64 a1)
{
  __int64 v1; // r15
  bool v2; // si
  __int64 v4; // rbx
  __int64 v6; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v8; // [rsp+48h] [rbp-18h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+30h]

  v1 = *(_QWORD *)a1;
  v2 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 384), &LockHandle);
    while ( *(_DWORD *)(v4 + 392) )
      ;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 288), &v8);
    while ( *(_DWORD *)(v4 + 296) )
      ;
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 17620LL) )
      v2 = (unsigned __int8)IppSetSubInterfaceLinkStatusUnderLock(
                              v1,
                              **(unsigned int **)(a1 + 16),
                              *(unsigned int *)(*(_QWORD *)(a1 + 16) + 4LL)) != 0;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v8);
    if ( v2 )
    {
      if ( **(_DWORD **)(a1 + 16) == 1 )
        v6 = 8LL;
      else
        v6 = 0LL;
      IppResetAutoConfiguredSettings(v4, v6);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 288), &LockHandle);
    while ( *(_DWORD *)(v4 + 296) )
      ;
    IppSetSubInterfaceMtuUnderLock(v1, *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL));
    IppUpdateInterfaceMtuUnderLock(v4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 384), &LockHandle);
    while ( *(_DWORD *)(v4 + 392) )
      ;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 288), &v8);
    while ( *(_DWORD *)(v4 + 296) )
      ;
    if ( (*(_BYTE *)(v4 + 401) & 0x20) != 0 )
      IppRecomputeMetric(v4);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v8);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    RtlAcquireReadLock((PKSPIN_LOCK)(v4 + 384));
    IppNotifyInterfaceChange(v4, 0, 0, 0, 22);
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 392));
    KeLowerIrql(NewIrql);
  }
  return 0LL;
}
