/*
 * XREFs of WfpAlepNotifyEndpointDeletion @ 0x1C014337C
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0066D80 (WfpAlepEndpointCleanup.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WfpAlepNotifyEndpointDeletion(__int64 a1)
{
  PVOID *v2; // rbx
  void (__fastcall *v3)(PVOID); // rax
  PVOID v4; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  PVOID *v6; // [rsp+50h] [rbp+8h] BYREF

  RtlAcquireWriteLock(a1, &LockHandle);
  _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x100000u);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v2 = *(PVOID **)(a1 + 584);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 584) = *v2;
    do
    {
      v3 = (void (__fastcall *)(PVOID))v2[2];
      v4 = v2[3];
      v6 = v2;
      v3(v4);
      ObfDereferenceObject(v2[1]);
      v2 = *(PVOID **)(a1 + 584);
      if ( v2 )
        *(_QWORD *)(a1 + 584) = *v2;
      WfpPoolFree((void **)&v6);
    }
    while ( v2 );
  }
}
