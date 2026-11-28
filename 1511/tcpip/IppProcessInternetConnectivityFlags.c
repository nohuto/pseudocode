/*
 * XREFs of IppProcessInternetConnectivityFlags @ 0x1C00295CC
 * Callers:
 *     IppFillSortingElement @ 0x1C002B87C (IppFillSortingElement.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x1C00297C4 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall IppProcessInternetConnectivityFlags(__int64 a1, __int64 a2, _BYTE *a3)
{
  _DWORD *v6; // r14
  __int64 v7; // rdi
  KIRQL v8; // al
  unsigned int LockArray_high; // r12d
  KIRQL v10; // r13
  __int64 v11; // rbx
  int RouteKeyUnderLock; // ebx
  __int64 v13; // r8
  char v14; // dl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-E8h] BYREF
  _DWORD v16[14]; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD v17[20]; // [rsp+70h] [rbp-98h] BYREF

  memset(v16, 0, 48);
  memset(v17, 0, 72);
  v6 = v16;
  if ( *(int **)(**(_QWORD **)(a2 + 8) + 120LL) != &Ipv4Global )
    v6 = v17;
  v7 = **(_QWORD **)(a1 + 48) + 192LL;
  v8 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = v8;
  v11 = ((LockArray_high & *(_DWORD *)(v7 + 8)) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v11 + v7));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v7) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v11 + v7));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + v7));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  RouteKeyUnderLock = IppGetRouteKeyUnderLock(a1, v6);
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v7 + 8)) + 1LL) << 6) + v7));
  KeLowerIrql(v10);
  if ( RouteKeyUnderLock < 0 )
  {
    *a3 |= 1u;
  }
  else
  {
    v13 = *(_QWORD *)(a2 + 8);
    v14 = v17[5];
    if ( *(int **)(*(_QWORD *)v13 + 120LL) == &Ipv4Global )
      v14 = v16[2];
    if ( !v14 && *(_DWORD *)(v13 + 404) == 1 && *(char *)(v13 + 395) >= 0 )
      a3[1] |= 1u;
  }
}
