/*
 * XREFs of Ipv6pResetAutoConfiguredRoutes @ 0x1C00A5068
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008C4E0 (Ipv6pRouterSolicitationTimeout.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00A4FF8 (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C0174374 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C0174C60 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C0174D10 (Ipv6pStopAdvertising.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 *     IppDeleteUnicastRoute @ 0x1C008E254 (IppDeleteUnicastRoute.c)
 *     IppUpdateUnicastRouteLifetimes @ 0x1C00A5278 (IppUpdateUnicastRouteLifetimes.c)
 *     IppRefreshUnicastRoute @ 0x1C00A530C (IppRefreshUnicastRoute.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C00AAB78 (IppRefreshSitePrefixLifetimeHelper.c)
 */

void __fastcall Ipv6pResetAutoConfiguredRoutes(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  char v5; // r12
  __int64 v6; // r13
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rcx
  KSPIN_LOCK *v13; // rsi
  __int64 v14; // r12
  KIRQL v15; // r13
  _QWORD *v16; // r8
  unsigned __int64 v17; // rbx
  unsigned int v18; // eax
  bool v19; // cf
  _QWORD *v20; // rdi
  __int64 v21; // r9
  int v22; // [rsp+28h] [rbp-41h]
  __int64 v23; // [rsp+40h] [rbp-29h] BYREF
  __int64 v24; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v25[8]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v26[3]; // [rsp+58h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp+7h] BYREF
  char v28; // [rsp+D0h] [rbp+67h] BYREF
  int v29; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v30; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a1;
  v5 = 0;
  v6 = *(_QWORD *)a1 + 192LL;
  if ( (*(_BYTE *)(a1 + 392) & 2) == 0 )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)a1 + 192LL, &LockHandle);
    v29 = 1;
    memset(v26, 0, sizeof(v26));
    do
    {
      LOWORD(v22) = 0;
      HIDWORD(v23) = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD *, _QWORD, int, int *, __int64 *, __int64))PtEnumOverTable)(
                       *(_QWORD *)(v6 + 320),
                       0LL,
                       0LL,
                       v26,
                       0LL,
                       v22,
                       &v29,
                       &v24,
                       v23);
      if ( !v29 )
        break;
      PtGetKey(v24, v25, &v28);
      v10 = v24;
      if ( v24 )
      {
        do
        {
          v11 = *(_QWORD *)(v10 + 8) - 8LL;
          if ( PtGetData(v10, v7, v8, v9) == v11 )
            v11 = 0LL;
          if ( *(_DWORD *)(v10 + 40) == 3 && *(_QWORD *)(v10 + 48) == a1 )
          {
            if ( a2 )
            {
              IppUpdateUnicastRouteLifetimes(v12, v10, &v23, &v30);
              if ( v30 > a2 )
              {
                v18 = v23;
                v19 = a2 < (unsigned int)v23;
                *(_DWORD *)(v10 + 100) = a2;
                if ( v19 )
                  v18 = a2;
                *(_DWORD *)(v10 + 104) = v18;
                IppRefreshUnicastRoute(v2, v10);
              }
            }
            else
            {
              IppDeleteUnicastRoute(v2, v10);
              v5 = 1;
            }
          }
          v10 = v11;
        }
        while ( v11 );
        v6 = v2 + 192;
      }
    }
    while ( HIDWORD(v23) != -1073741197 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v5 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
    v13 = (KSPIN_LOCK *)(v2 + 640);
    v14 = v2 + 648;
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 640));
    v16 = *(_QWORD **)(v2 + 648);
    v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v16 != (_QWORD *)(v2 + 648) )
    {
      do
      {
        v20 = (_QWORD *)*v16;
        if ( v16[2] == a1 )
          v21 = a2;
        else
          v21 = 0xFFFFFFFFLL;
        IppRefreshSitePrefixLifetimeHelper((unsigned int)v17, v13, v16, v21);
        v16 = v20;
      }
      while ( v20 != (_QWORD *)v14 );
    }
    KeReleaseSpinLock(v13, v15);
    *(_DWORD *)(a1 + 508) = 0;
  }
}
