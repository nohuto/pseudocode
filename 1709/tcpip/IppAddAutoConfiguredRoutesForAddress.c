/*
 * XREFs of IppAddAutoConfiguredRoutesForAddress @ 0x1C0068A00
 * Callers:
 *     IppDadComplete @ 0x1C00163A4 (IppDadComplete.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00190C0 (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     IppAddressTrace @ 0x1C0019B08 (IppAddressTrace.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C00667B4 (IppUpdateOnLinkRouteForAddress.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C0066A1C (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppGetHostRouteRW @ 0x1C0068920 (IppGetHostRouteRW.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C006BA84 (IppUpdateUnicastRouteUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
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
  if ( v5 != 1 || (*(_BYTE *)(a1 + 56) & 8) == 0 || (v7 = IppUpdateOnLinkRouteForAddress(v6, a1, 6), v7 >= 0) )
  {
    memset(v14, 255, sizeof(v14));
    v14[4] = 2;
    IppGetHostRouteRW(a1, (__int64)v14);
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
        IppUpdateOnLinkRouteForAddress(v6, a1, 3);
      }
      else
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x676E7049u);
        if ( PoolWithTag )
        {
          PoolWithTag[1] = IppPersistentRoutesWorker;
          PoolWithTag[2] = PoolWithTag + 3;
          *((_DWORD *)PoolWithTag + 8) = 2;
          CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1LL);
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
