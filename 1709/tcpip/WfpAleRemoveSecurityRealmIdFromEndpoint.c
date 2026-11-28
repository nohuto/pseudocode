/*
 * XREFs of WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x1C018C060
 * Callers:
 *     IPSecAleConnectCalloutClassify @ 0x1C022BBA0 (IPSecAleConnectCalloutClassify.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C022C450 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 */

void __fastcall WfpAleRemoveSecurityRealmIdFromEndpoint(__int64 a1)
{
  int v2; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
    v2 = (*(_DWORD *)(a1 + 168) >> 14) & 1;
  else
    v2 = 0;
  if ( v2 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
    while ( *(_DWORD *)(a1 + 8) )
      ;
    WfpNamedPoolFree(0x52537049u, (PVOID *)(a1 + 240));
    *(_QWORD *)(a1 + 240) = 0LL;
    *(_DWORD *)(a1 + 232) = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 168), 0xFFFFBFFF);
  }
}
