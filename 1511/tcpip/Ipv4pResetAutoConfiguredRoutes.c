/*
 * XREFs of Ipv4pResetAutoConfiguredRoutes @ 0x1C00A8698
 * Callers:
 *     IppResetAutoConfiguredSettings @ 0x1C00A4FF8 (IppResetAutoConfiguredSettings.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C016F508 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4RouterSolicitationTimeout @ 0x1C016FA4C (Icmpv4RouterSolicitationTimeout.c)
 *     Ipv4pStartAdvertising @ 0x1C01703C0 (Ipv4pStartAdvertising.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 *     IppDeleteUnicastRoute @ 0x1C008E254 (IppDeleteUnicastRoute.c)
 *     IppUpdateUnicastRouteLifetimes @ 0x1C00A5278 (IppUpdateUnicastRouteLifetimes.c)
 *     IppRefreshUnicastRoute @ 0x1C00A530C (IppRefreshUnicastRoute.c)
 */

void __fastcall Ipv4pResetAutoConfiguredRoutes(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  char v5; // r12
  __int64 v6; // r13
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // r14
  __int64 v12; // rcx
  unsigned int v13; // eax
  bool v14; // cf
  int v15; // [rsp+28h] [rbp-41h]
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  __int64 v17; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v18[8]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v19[3]; // [rsp+58h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp+7h] BYREF
  char v21; // [rsp+D0h] [rbp+67h] BYREF
  int v22; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int v23; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a1;
  v5 = 0;
  v6 = *(_QWORD *)a1 + 192LL;
  if ( (*(_BYTE *)(a1 + 392) & 2) == 0 )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)a1 + 192LL, &LockHandle);
    v22 = 1;
    memset(v19, 0, sizeof(v19));
    do
    {
      LOWORD(v15) = 0;
      HIDWORD(v16) = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD *, _QWORD, int, int *, __int64 *, __int64))PtEnumOverTable)(
                       *(_QWORD *)(v6 + 320),
                       0LL,
                       0LL,
                       v19,
                       0LL,
                       v15,
                       &v22,
                       &v17,
                       v16);
      if ( !v22 )
        break;
      PtGetKey(v17, v18, &v21);
      v10 = v17;
      if ( v17 )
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
              IppUpdateUnicastRouteLifetimes(v12, v10, &v16, &v23);
              if ( v23 > a2 )
              {
                v13 = v16;
                v14 = a2 < (unsigned int)v16;
                *(_DWORD *)(v10 + 100) = a2;
                if ( v14 )
                  v13 = a2;
                *(_DWORD *)(v10 + 104) = v13;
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
    while ( HIDWORD(v16) != -1073741197 );
    if ( v5 )
      _InterlockedIncrement((volatile signed __int32 *)(v2 + 4));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_DWORD *)(a1 + 508) = 0;
  }
}
