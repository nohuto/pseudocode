/*
 * XREFs of WfpDestroyNexthopIfMap @ 0x1C01A12CC
 * Callers:
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01A1650 (WfpUnregisterIfAddrChangeCallbacks.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpAcquireSmallWriteLock @ 0x1C00A5A90 (WfpAcquireSmallWriteLock.c)
 */

void __fastcall WfpDestroyNexthopIfMap(__int64 a1)
{
  PVOID *v1; // rcx
  __int64 v2; // rax
  _DWORD *v3; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  PVOID *v5; // [rsp+50h] [rbp+8h] BYREF

  WfpAcquireSmallWriteLock(a1, &LockHandle);
  while ( 1 )
  {
    v1 = (PVOID *)gWfpNexthopIfMap;
    if ( (__int64 *)gWfpNexthopIfMap == &gWfpNexthopIfMap )
      break;
    v2 = *(_QWORD *)gWfpNexthopIfMap;
    if ( *(__int64 **)(gWfpNexthopIfMap + 8) != &gWfpNexthopIfMap || *(_QWORD *)(v2 + 8) != gWfpNexthopIfMap )
      __fastfail(3u);
    gWfpNexthopIfMap = *(_QWORD *)gWfpNexthopIfMap;
    *(_QWORD *)(v2 + 8) = &gWfpNexthopIfMap;
    v5 = v1;
    IppDereferenceInterface(v1[5]);
    WfpPoolFree((void **)&v5);
  }
  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
      *v3 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
