/*
 * XREFs of Ipv6pResetAutoConfiguredRoutes @ 0x1C00B0BDC
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0026950 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C00AD2A0 (Ipv6pRouterSolicitationTimeout.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00AF34C (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C01815BC (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C0181EA0 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C0181F50 (Ipv6pStopAdvertising.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C00AED38 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppRefreshUnicastRoute @ 0x1C00B07F8 (IppRefreshUnicastRoute.c)
 *     IppUpdateUnicastRouteLifetimes @ 0x1C00B0DEC (IppUpdateUnicastRouteLifetimes.c)
 *     IppDeleteUnicastRoute @ 0x1C00B1350 (IppDeleteUnicastRoute.c)
 */

void __fastcall Ipv6pResetAutoConfiguredRoutes(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  char v5; // r12
  __int64 v6; // r13
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rcx
  KSPIN_LOCK *v10; // rsi
  __int64 v11; // r12
  KIRQL v12; // r13
  __int64 *v13; // r8
  unsigned __int64 v14; // rbx
  unsigned int v15; // eax
  bool v16; // cf
  __int64 *v17; // rdi
  __int64 v18; // r9
  int v19; // [rsp+28h] [rbp-41h]
  unsigned int v20; // [rsp+40h] [rbp-29h] BYREF
  int v21; // [rsp+44h] [rbp-25h]
  __int64 v22; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v23[8]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v24[3]; // [rsp+58h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp+7h] BYREF
  char v26; // [rsp+D0h] [rbp+67h] BYREF
  int v27; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v28; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a1;
  v5 = 0;
  v6 = *(_QWORD *)a1 + 192LL;
  if ( (*(_BYTE *)(a1 + 400) & 2) == 0 )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)a1 + 192LL, &LockHandle);
    v27 = 1;
    memset(v24, 0, sizeof(v24));
    do
    {
      LOWORD(v19) = 0;
      v21 = PtEnumOverTable(*(_QWORD *)(v6 + 320), 0LL, 0LL, v24, 0LL, v19, &v27, &v22, v20);
      if ( !v27 )
        break;
      PtGetKey(v22, v23, &v26);
      v7 = v22;
      if ( v22 )
      {
        do
        {
          v8 = *(_QWORD *)(v7 + 8) - 8LL;
          if ( PtGetData(v7) == v8 )
            v8 = 0LL;
          if ( *(_DWORD *)(v7 + 40) == 3 && *(_QWORD *)(v7 + 48) == a1 )
          {
            if ( a2 )
            {
              IppUpdateUnicastRouteLifetimes(v9, v7, &v20, &v28);
              if ( v28 > a2 )
              {
                v15 = v20;
                v16 = a2 < v20;
                *(_DWORD *)(v7 + 100) = a2;
                if ( v16 )
                  v15 = a2;
                *(_DWORD *)(v7 + 104) = v15;
                IppRefreshUnicastRoute(v2, v7);
              }
            }
            else
            {
              IppDeleteUnicastRoute(v2, v7);
              v5 = 1;
            }
          }
          v7 = v8;
        }
        while ( v8 );
        v6 = v2 + 192;
      }
    }
    while ( v21 != -1073741197 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v5 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 20));
    v10 = (KSPIN_LOCK *)(v2 + 640);
    v11 = v2 + 648;
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 640));
    v13 = *(__int64 **)(v2 + 648);
    v14 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v13 != (__int64 *)(v2 + 648) )
    {
      do
      {
        v17 = (__int64 *)*v13;
        if ( v13[2] == a1 )
          v18 = a2;
        else
          v18 = 0xFFFFFFFFLL;
        IppRefreshSitePrefixLifetimeHelper(v14, (__int64)v10, v13, v18);
        v13 = v17;
      }
      while ( v17 != (__int64 *)v11 );
    }
    KeReleaseSpinLock(v10, v12);
    *(_DWORD *)(a1 + 516) = 0;
  }
}
