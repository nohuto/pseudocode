/*
 * XREFs of IpNlpQueryPathInfomation @ 0x1C0059A20
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupNeighbor @ 0x1C00010B0 (IppCleanupNeighbor.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFillPathInformation @ 0x1C0059C80 (IppFillPathInformation.c)
 *     IppValidatePathUnderLock @ 0x1C005D1D8 (IppValidatePathUnderLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpNlpQueryPathInfomation(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbp
  __int64 v4; // rdx
  __int64 v5; // r9
  __int64 v6; // rsi
  KIRQL v7; // al
  unsigned int LockArray_high; // r12d
  KIRQL v9; // r13
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+38h] [rbp-50h] BYREF
  int v18; // [rsp+90h] [rbp+8h]

  v1 = *a1;
  v3 = a1[2];
  v4 = *(_QWORD *)(*(_QWORD *)*a1 + 8LL);
  if ( *(_DWORD *)(*(_QWORD *)v4 + 20LL) != *(_DWORD *)(*a1 + 24LL) )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)v4 + 768LL, &LockHandle);
    IppValidatePathUnderLock(v1, v15);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v5 = *(_QWORD *)(v3 + 104);
  v18 = *(_DWORD *)(v1 + 28);
  if ( v5 )
  {
    if ( *(_DWORD *)v5 == 1634496585 )
    {
      if ( *(_DWORD *)(v5 + 24) == 3 )
      {
        IppDereferenceLocalMulticastAddress(v5);
      }
      else
      {
        v14 = *(_QWORD *)(v5 + 32);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v14
                                          + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          IppCleanupLocalAddress(v5);
        }
      }
    }
    else if ( *(_DWORD *)v5 == 1701736521 )
    {
      if ( *(_DWORD *)(v5 + 4) == 2 && (*(_BYTE *)(v5 + 69) & 9) == 8 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 8) + 308LL));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 336LL) + 56LL));
      }
      if ( *(int *)(v5 + 4) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v5);
    }
  }
  v6 = **(_QWORD **)(*(_QWORD *)v1 + 8LL) + 768LL;
  v7 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = v7;
  v10 = ((LockArray_high & *(_DWORD *)(v6 + 8)) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v10 + v6));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v6) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + v6));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &v17);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + v6));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v17);
  }
  v11 = *(_QWORD *)(v1 + 224);
  if ( v11 )
  {
    if ( *(_DWORD *)v11 == 1634496585 )
    {
      v13 = *(_QWORD *)(v11 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v13
                                        + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v11 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v6 + 8)) + 1LL) << 6) + v6));
  KeLowerIrql(v9);
  if ( v11 && *(_DWORD *)v11 == 1701736521 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v11 + 16) + 88LL) == 1 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(**(_QWORD **)(v11 + 8) + 40LL) + 288LL))(
        v1,
        *(_QWORD *)(*(_QWORD *)v1 + 8LL));
    }
    else
    {
      IppDereferenceNeighbor(v11);
      v11 = 0LL;
    }
  }
  *(_QWORD *)(v3 + 104) = v11;
  IppFillPathInformation(v1, a1[1], v3, a1 + 3);
  *(_DWORD *)(v3 + 116) = v18;
  return 0LL;
}
