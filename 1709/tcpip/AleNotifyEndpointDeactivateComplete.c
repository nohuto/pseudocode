/*
 * XREFs of AleNotifyEndpointDeactivateComplete @ 0x1C014CA20
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpAleDisableWaitRef @ 0x1C0090E74 (WfpAleDisableWaitRef.c)
 *     InetInspectDereferenceEndpoint @ 0x1C011CFC0 (InetInspectDereferenceEndpoint.c)
 */

unsigned __int64 __fastcall AleNotifyEndpointDeactivateComplete(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  __int64 v6; // rbx
  unsigned __int64 result; // rax
  __int64 v8; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+50h] [rbp+8h] BYREF

  v6 = *(_QWORD *)(a1 + 80);
  FeReleaseCalloutContextList(a6);
  v10 = (void *)v6;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 4), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v8 = *(_QWORD *)(v6 + 8);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
    while ( *(_DWORD *)(v8 + 8) )
      ;
    WfpAleDisableWaitRef(v8 + 104);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    InetInspectDereferenceEndpoint(*(_QWORD *)(v6 + 16), *(_DWORD *)(v6 + 24));
    return WfpPoolFree(&v10);
  }
  return result;
}
