/*
 * XREFs of IppAddAutoConfiguredRoutesForAddress @ 0x1C008B4D0
 * Callers:
 *     IppFindOrCreateLocalAddress @ 0x1C0088148 (IppFindOrCreateLocalAddress.c)
 *     IppDadComplete @ 0x1C0090298 (IppDadComplete.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppAddressTrace @ 0x1C0088674 (IppAddressTrace.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C008B67C (IppUpdateUnicastRouteUnderLock.c)
 *     IppGetHostRouteRW @ 0x1C008B744 (IppGetHostRouteRW.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C0093214 (IppUpdateOnLinkRouteForAddress.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00AA110 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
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
  _DWORD v14[8]; // [rsp+78h] [rbp-40h] BYREF

  v2 = *(int **)(a1 + 8);
  v5 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  if ( !a2 )
    RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v2 + 192LL, &LockHandle);
  if ( v5 != 1 || (*(_BYTE *)(a1 + 56) & 8) == 0 || (v7 = IppUpdateOnLinkRouteForAddress(v6, a1, 6LL), v7 >= 0) )
  {
    memset(v14, 255, sizeof(v14));
    v14[4] = 2;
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
