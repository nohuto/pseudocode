/*
 * XREFs of IppAddAutoConfiguredRoutesForAddress @ 0x1C0088D44
 * Callers:
 *     IppDadComplete @ 0x1C0086BEC (IppDadComplete.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0087124 (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C0086050 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppAddressTrace @ 0x1C0087F14 (IppAddressTrace.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C0088EF4 (IppUpdateUnicastRouteUnderLock.c)
 *     IppGetHostRouteRW @ 0x1C0088FB4 (IppGetHostRouteRW.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C008B178 (IppUpdateOnLinkRouteForAddress.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

__int64 __fastcall IppAddAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  int *v2; // r14
  int v5; // r15d
  __int64 v6; // rsi
  int v7; // edi
  int updated; // eax
  _QWORD *PoolWithTag; // r11
  __int64 *v10; // r10
  __int64 v11; // r11
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-58h] BYREF
  _QWORD v14[3]; // [rsp+78h] [rbp-40h] BYREF
  int v15; // [rsp+90h] [rbp-28h]

  v2 = *(int **)(a1 + 8);
  v5 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 120LL);
  if ( !a2 )
    RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v2 + 192LL, &LockHandle);
  if ( v5 != 1 || (*(_BYTE *)(a1 + 56) & 8) == 0 || (v7 = IppUpdateOnLinkRouteForAddress(v6, a1, 6LL), v7 >= 0) )
  {
    v14[2] = 0xFFFFFFFF00000002uLL;
    v14[0] = -1LL;
    v14[1] = -1LL;
    v15 = -1;
    IppGetHostRouteRW(a1, v14);
    updated = IppUpdateUnicastRouteUnderLock(
                2,
                (_DWORD)v2,
                0,
                **(_QWORD **)(a1 + 16),
                8 * *(_BYTE *)(*(_QWORD *)(v6 + 16) + 6LL),
                0LL,
                0,
                0,
                (__int64)v14,
                0LL,
                a1);
    v7 = updated;
    if ( v5 == 1 )
    {
      if ( updated < 0 )
      {
        IppUpdateOnLinkRouteForAddress(v6, a1, 3LL);
      }
      else
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x676E7049u);
        if ( PoolWithTag )
        {
          PoolWithTag[1] = IppPersistentRoutesWorker;
          PoolWithTag[2] = PoolWithTag + 3;
          *((_DWORD *)PoolWithTag + 8) = 2;
          CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
          *v10 = a1;
          NetioInsertWorkQueue(v2 + 60, v11);
          IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(a1);
        }
        else
        {
          IppAddressTrace(
            3u,
            (__int64)"Error allocating workitem for address",
            (int *)v6,
            **(_QWORD **)(a1 + 16),
            v2[2]);
        }
      }
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return (unsigned int)v7;
}
