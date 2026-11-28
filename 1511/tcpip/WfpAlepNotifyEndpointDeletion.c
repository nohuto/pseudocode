/*
 * XREFs of WfpAlepNotifyEndpointDeletion @ 0x1C0001C14
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0001DE0 (WfpAlepEndpointCleanup.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WfpAlepNotifyEndpointDeletion(__int64 a1)
{
  __int64 v2; // rbx
  void (__fastcall *v3)(__int64); // rax
  __int64 v4; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  RtlAcquireWriteLock(a1, &LockHandle);
  _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x100000u);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v2 = *(_QWORD *)(a1 + 584);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 584) = *(_QWORD *)v2;
    do
    {
      v3 = *(void (__fastcall **)(__int64))(v2 + 16);
      v4 = *(_QWORD *)(v2 + 24);
      v6 = v2;
      v3(v4);
      ObfDereferenceObject(*(PVOID *)(v2 + 8));
      v2 = *(_QWORD *)(a1 + 584);
      if ( v2 )
        *(_QWORD *)(a1 + 584) = *(_QWORD *)v2;
      WfpPoolFree(&v6);
    }
    while ( v2 );
  }
}
