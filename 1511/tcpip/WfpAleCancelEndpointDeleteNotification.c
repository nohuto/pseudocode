/*
 * XREFs of WfpAleCancelEndpointDeleteNotification @ 0x1C0083BC0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C0083C80 (WfpAleAcquireEndpointContextFromHandle.c)
 */

__int64 __fastcall WfpAleCancelEndpointDeleteNotification(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  unsigned int v4; // esi
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  void *v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v14 = 0LL;
  v13 = 0LL;
  v4 = 0;
  v5 = WfpAleAcquireEndpointContextFromHandle(a1, &v14);
  if ( v5 )
  {
    return (unsigned int)WfpReportSysErrorAsNtStatus(v6, (int)"WfpAleAcquireEndpointContextFromHandle", v5);
  }
  else
  {
    v7 = v14;
    RtlAcquireWriteLock(v14, &LockHandle);
    if ( (*(_DWORD *)(v7 + 36) & 0x100000) != 0 )
    {
      v4 = WfpReportSysErrorAsNtStatus(v8, (int)"WfpAleCancelEndpointDeleteNotification", 259);
    }
    else
    {
      v9 = (_QWORD *)(v7 + 584);
      v10 = *(_QWORD **)(v7 + 584);
      while ( v10 )
      {
        v3 = v10;
        v13 = v10;
        if ( v10[4] == a2 )
        {
          *v9 = *v10;
          break;
        }
        v3 = 0LL;
        v9 = v10;
        v10 = (_QWORD *)*v10;
        v13 = 0LL;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v3 )
    {
      ObfDereferenceObject((PVOID)v3[1]);
      WfpPoolFree(&v13);
    }
    WfpAleDecrementWaitRef(v7 + 104);
  }
  return v4;
}
