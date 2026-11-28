/*
 * XREFs of IpNlpGetNextHopFromPath @ 0x1C0083320
 * Callers:
 *     IppInspectAcquireNexthopInterface @ 0x1C0003EBC (IppInspectAcquireNexthopInterface.c)
 * Callees:
 *     IppValidatePath @ 0x1C016C3F8 (IppValidatePath.c)
 */

__int64 __fastcall IpNlpGetNextHopFromPath(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // rdx
  __int64 v6; // rdi
  KIRQL v7; // r15
  unsigned int LockArray_high; // r14d
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v12; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v5 = *(_QWORD **)(*(_QWORD *)a1 + 8LL);
  if ( *(_DWORD *)(*v5 + 20LL) != *(_DWORD *)(a1 + 24) )
    IppValidatePath(a1, v5, *v5, a4);
  v6 = **(_QWORD **)(*(_QWORD *)a1 + 8LL) + 768LL;
  v7 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = ((LockArray_high & *(_DWORD *)(v6 + 8)) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v9 + v6));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v6) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v9 + v6));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v6, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v9 + v6));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v10 = *(_QWORD *)(a1 + 224);
  if ( v10 )
  {
    if ( *(_DWORD *)v10 == 1634496585 )
    {
      v12 = *(_QWORD *)(v10 + 32);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v12
                                        + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 24), 2uLL);
    }
    else if ( *(_DWORD *)v10 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v6 + 8)) + 1LL) << 6) + v6));
  KeLowerIrql(v7);
  return v10;
}
