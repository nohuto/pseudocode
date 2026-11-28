/*
 * XREFs of IPSecDestroyFlowHandleList @ 0x1C022985C
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C0228AA8 (IPSecAddOutboundSa.c)
 *     IPSecDestroySa @ 0x1C02298D0 (IPSecDestroySa.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 */

void __fastcall IPSecDestroyFlowHandleList(__int64 a1)
{
  __int64 **v2; // rbx
  __int64 *v3; // rax
  __int64 *v4; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v6; // [rsp+50h] [rbp+8h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v2 = (__int64 **)(a1 + 904);
  while ( *v2 != (__int64 *)v2 )
  {
    v3 = *v2;
    if ( (__int64 **)(*v2)[1] != v2 || (v4 = (__int64 *)*v3, *(__int64 **)(*v3 + 8) != v3) )
      __fastfail(3u);
    *v2 = v4;
    v4[1] = (__int64)v2;
    v6 = v3;
    WfpNamedPoolFree(0x6C667049u, (PVOID *)&v6);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
