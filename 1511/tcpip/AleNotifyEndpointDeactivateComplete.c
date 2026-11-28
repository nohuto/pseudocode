/*
 * XREFs of AleNotifyEndpointDeactivateComplete @ 0x1C013B820
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     WfpAleDisableWaitRef @ 0x1C007663C (WfpAleDisableWaitRef.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0113E70 (InetInspectDereferenceEndpoint.c)
 */

unsigned __int64 __fastcall AleNotifyEndpointDeactivateComplete(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  __int64 v6; // rdi
  unsigned __int64 result; // rax
  __int64 v8; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+50h] [rbp+8h] BYREF

  v6 = *(_QWORD *)(a1 + 80);
  FeReleaseCalloutContextList(a6);
  v10 = (void *)v6;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 4), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v8 = *(_QWORD *)(v6 + 8);
    RtlAcquireWriteLock(v8, &LockHandle);
    WfpAleDisableWaitRef(v8 + 104);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    InetInspectDereferenceEndpoint(*(_QWORD *)(v6 + 16), *(_DWORD *)(v6 + 24));
    return WfpPoolFree(&v10);
  }
  return result;
}
