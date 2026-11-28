/*
 * XREFs of IpNlpQueryPathInfomation @ 0x1C0040B70
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     IppFillPathInformation @ 0x1C0040DA0 (IppFillPathInformation.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppValidatePathUnderLock @ 0x1C00519D8 (IppValidatePathUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppCleanupNeighbor @ 0x1C00ACFC8 (IppCleanupNeighbor.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpNlpQueryPathInfomation(_QWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbp
  __int64 v4; // rdx
  __int64 v5; // rdx
  int v6; // r15d
  __int64 v7; // r14
  KIRQL v8; // r13
  unsigned int LockArray_high; // r12d
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rbx
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+38h] [rbp-40h] BYREF

  v1 = *a1;
  v3 = a1[2];
  v4 = *(_QWORD *)(*(_QWORD *)*a1 + 8LL);
  if ( *(_DWORD *)(*(_QWORD *)v4 + 20LL) != *(_DWORD *)(*a1 + 24LL) )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)v4 + 768LL, &LockHandle);
    IppValidatePathUnderLock(v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  v5 = *(_QWORD *)(v3 + 104);
  v6 = *(_DWORD *)(v1 + 28);
  if ( v5 )
  {
    if ( *(_DWORD *)v5 == 1634496585 )
    {
      IppDereferenceLocalAddress(*(_QWORD *)(v3 + 104));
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
  v7 = **(_QWORD **)(*(_QWORD *)v1 + 8LL) + 768LL;
  v8 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = (volatile signed __int32 *)(v7 + (((LockArray_high & *(_DWORD *)(v7 + 8)) + 1LL) << 6));
  _InterlockedIncrement(v10);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v7) )
  {
    _InterlockedDecrement(v10);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &v14);
    _InterlockedIncrement(v10);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v14);
  }
  v11 = *(_QWORD *)(v1 + 224);
  if ( v11 )
  {
    if ( *(_DWORD *)v11 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 32), 1LL);
    }
    else if ( *(_DWORD *)v11 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v7 + 8)) + 1LL) << 6) + v7));
  KeLowerIrql(v8);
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
  result = 0LL;
  *(_DWORD *)(v3 + 116) = v6;
  return result;
}
