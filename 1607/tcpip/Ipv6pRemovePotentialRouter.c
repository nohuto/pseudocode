/*
 * XREFs of Ipv6pRemovePotentialRouter @ 0x1C01815BC
 * Callers:
 *     Ipv6SetAllPotentialRouters @ 0x1C01808D0 (Ipv6SetAllPotentialRouters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppStartRouterDiscovery @ 0x1C00AE06C (IppStartRouterDiscovery.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00B0BDC (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredParameters @ 0x1C00B0E80 (Ipv6pResetAutoConfiguredParameters.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00B0EA4 (Ipv6pResetAutoConfiguredAddresses.c)
 */

__int64 __fastcall Ipv6pRemovePotentialRouter(__int64 a1, _QWORD *a2)
{
  _QWORD **v3; // r15
  int v5; // edi
  char v6; // bl
  _QWORD *v7; // rsi
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = (_QWORD **)(a1 + 464);
  v5 = -1073741275;
  v6 = 0;
  RtlAcquireWriteLock(a1 + 384, &LockHandle);
  v7 = *v3;
  if ( *v3 != v3 )
  {
    do
    {
      v8 = v7;
      v7 = (_QWORD *)*v7;
      if ( !a2 || *(_QWORD *)((char *)v8 + 38) == a2[1] && *(_QWORD *)((char *)v8 + 30) == *a2 )
      {
        v9 = *v8;
        v10 = (_QWORD *)v8[1];
        if ( *(_QWORD **)(*v8 + 8LL) != v8 || (_QWORD *)*v10 != v8 )
          __fastfail(3u);
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
        if ( v6 || *((_BYTE *)v8 + 28) )
          v6 = 1;
        ExFreePoolWithTag(v8, 0);
        v5 = 0;
      }
    }
    while ( v7 != v3 );
    if ( v5 >= 0 && v6 )
    {
      Ipv6pResetAutoConfiguredAddresses(a1, 8u);
      Ipv6pResetAutoConfiguredRoutes(a1, 8u);
      Ipv6pResetAutoConfiguredParameters(a1);
      IppStartRouterDiscovery(v11);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v5;
}
