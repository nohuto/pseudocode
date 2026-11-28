/*
 * XREFs of WfpAleRequestEndpointDeleteNotification @ 0x1C0143130
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C0148060 (WfpAleAcquireEndpointContextFromHandle.c)
 */

__int64 __fastcall WfpAleRequestEndpointDeleteNotification(
        PVOID Object,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  void *v6; // r14
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rsi
  _QWORD *v14; // rbx
  __int64 v15; // rcx
  void *v17; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF

  v6 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  v9 = WfpAleAcquireEndpointContextFromHandle(a2, &v18);
  if ( v9 )
  {
    v11 = WfpReportSysErrorAsNtStatus(v10, (int)"WfpAleAcquireEndpointContextFromHandle", v9);
    v12 = v18;
    v13 = v11;
    goto LABEL_5;
  }
  v13 = WfpPoolAllocNonPaged(0x28uLL, 0x4E446C41u, &v17);
  if ( !v13 )
  {
    v14 = v17;
    memset(v17, 0, 0x28uLL);
    ObfReferenceObject(Object);
    v14[1] = Object;
    v14[2] = a3;
    v14[3] = a4;
    v12 = v18;
    v15 = v18;
    v14[4] = _InterlockedIncrement64(&deleteNotificationIdSeed);
    RtlAcquireWriteLock(v15, &LockHandle);
    v6 = v17;
    *(_QWORD *)v17 = *(_QWORD *)(v12 + 584);
    *(_QWORD *)(v12 + 584) = v6;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *a5 = v14[4];
LABEL_5:
    if ( !v13 )
      goto LABEL_10;
    goto LABEL_8;
  }
  v6 = v17;
  v12 = v18;
LABEL_8:
  if ( v6 )
    WfpPoolFree(&v17);
LABEL_10:
  if ( v12 )
    WfpAleDecrementWaitRef(v12 + 104);
  return (unsigned int)v13;
}
