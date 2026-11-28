/*
 * XREFs of WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C01784A0
 * Callers:
 *     IPSecAleConnectCalloutClassify @ 0x1C0202BA0 (IPSecAleConnectCalloutClassify.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0203350 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 */

void __fastcall WfpAleRemoveSecurityRealmIdFromEndpoint(__int64 a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( (*(_DWORD *)(a1 + 168) & 0x4000) != 0 )
    {
      RtlAcquireWriteLock(a1, &LockHandle);
      WfpNamedPoolFree(0x52537049u, (PVOID *)(a1 + 240));
      *(_QWORD *)(a1 + 240) = 0LL;
      *(_DWORD *)(a1 + 232) = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 168), 0xFFFFBFFF);
    }
  }
}
