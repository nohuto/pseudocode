/*
 * XREFs of WfpAleRequestEndpointDeleteNotification @ 0x1C0003D90
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleAcquireEndpoint @ 0x1C0003EBC (WfpAleAcquireEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall WfpAleRequestEndpointDeleteNotification(
        PVOID Object,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  void *v6; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  PKSPIN_LOCK v11; // rbx
  __int64 v12; // rsi
  _QWORD *v13; // rbp
  void *v15; // [rsp+20h] [rbp-48h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+28h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v6 = 0LL;
  SpinLock = 0LL;
  v15 = 0LL;
  v9 = WfpAleAcquireEndpoint(a2, &SpinLock);
  v11 = 0LL;
  if ( !v9 )
    v11 = SpinLock;
  if ( (_DWORD)v9 )
  {
    v12 = WfpReportSysErrorAsNtStatus(v10, "WfpAleAcquireEndpointContextFromHandle", (unsigned int)v9);
    goto LABEL_8;
  }
  v12 = WfpPoolAllocNonPaged(0x28uLL, 0x4E446C41u);
  if ( !v12 )
  {
    v13 = v15;
    memset(v15, 0, 0x28uLL);
    ObfReferenceObject(Object);
    *((_QWORD *)v15 + 1) = Object;
    v13[2] = a3;
    v13[3] = a4;
    v13[4] = _InterlockedIncrement64(&deleteNotificationIdSeed);
    KeAcquireInStackQueuedSpinLock(v11, &LockHandle);
    while ( *((_DWORD *)v11 + 2) )
      ;
    v6 = v15;
    *(_QWORD *)v15 = v11[73];
    v11[73] = (KSPIN_LOCK)v6;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *a5 = v13[4];
LABEL_8:
    if ( !v12 )
      goto LABEL_9;
    goto LABEL_14;
  }
  v6 = v15;
LABEL_14:
  if ( v6 )
    WfpPoolFree(&v15);
LABEL_9:
  if ( v11 )
    WfpAleDecrementWaitRef(v11 + 13);
  return (unsigned int)v12;
}
