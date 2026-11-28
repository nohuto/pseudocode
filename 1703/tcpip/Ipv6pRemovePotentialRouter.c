/*
 * XREFs of Ipv6pRemovePotentialRouter @ 0x1C018763C
 * Callers:
 *     Ipv6SetAllPotentialRouters @ 0x1C0186150 (Ipv6SetAllPotentialRouters.c)
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C00921B4 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C0092D3C (IppStartRouterDiscovery.c)
 */

__int64 __fastcall Ipv6pRemovePotentialRouter(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  _QWORD **v5; // r14
  char v6; // di
  int v7; // esi
  _QWORD *v8; // rbx
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = a1 + 384;
  v5 = (_QWORD **)(a1 + 464);
  v6 = 0;
  v7 = -1073741275;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  v8 = *v5;
  if ( *v5 != v5 )
  {
    do
    {
      v9 = v8;
      v8 = (_QWORD *)*v8;
      if ( !a2 || *(_QWORD *)((char *)v9 + 38) == a2[1] && *(_QWORD *)((char *)v9 + 30) == *a2 )
      {
        v10 = *v9;
        v11 = (_QWORD *)v9[1];
        if ( *(_QWORD **)(*v9 + 8LL) != v9 || (_QWORD *)*v11 != v9 )
          __fastfail(3u);
        *v11 = v10;
        *(_QWORD *)(v10 + 8) = v11;
        if ( v6 || *((_BYTE *)v9 + 28) )
          v6 = 1;
        ExFreePoolWithTag(v9, 0);
        v7 = 0;
      }
    }
    while ( v8 != v5 );
    if ( v7 >= 0 && v6 )
    {
      Ipv6pResetAutoConfiguredSettings(a1, 8u);
      IppStartRouterDiscovery(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v7;
}
