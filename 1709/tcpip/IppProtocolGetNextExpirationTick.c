/*
 * XREFs of IppProtocolGetNextExpirationTick @ 0x1C001EED0
 * Callers:
 *     IppTimeout @ 0x1C001E400 (IppTimeout.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C001F2A8 (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C001F350 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C001F390 (IppDereferenceCompartment.c)
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x1C001F3C0 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppProtocolGetNextExpirationTick(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r14d
  unsigned int v4; // r14d
  __int64 **v5; // r12
  __int64 *i; // r13
  __int64 v7; // rdi
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int LockArray_high; // ebx
  unsigned int v13; // edx
  __int64 v14; // r8
  unsigned int v15; // ecx
  int v16; // edx
  __int64 v17; // r10
  unsigned int v18; // eax
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  __int64 v20; // r10
  __int64 v21; // rbx
  __int64 v22; // rbx
  unsigned int NextExpirationTimerWheelTick; // edi
  __int64 v24; // r10
  __int64 v25; // rdx
  int v26; // edx
  __int64 v27; // r10
  char v28; // bl
  __int64 v29; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v32; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v33; // [rsp+A8h] [rbp+50h]
  unsigned int v34; // [rsp+B0h] [rbp+58h]
  unsigned int v35; // [rsp+B8h] [rbp+60h]

  v33 = a2;
  v2 = 0;
  v35 = 0;
  if ( *(_BYTE *)a1 )
  {
    v32 = 0;
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17736));
    v34 = 0;
    if ( *(_DWORD *)(a1 + 17724) )
    {
      v4 = v34;
      do
      {
        v5 = (__int64 **)(*(_QWORD *)(a1 + 17728) + 16LL * v4);
        for ( i = *v5; i != (__int64 *)v5; i = (__int64 *)*i )
        {
          _InterlockedIncrement((volatile signed __int32 *)i - 4);
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)i + 90);
          v13 = *((_DWORD *)i + 260);
          _InterlockedDecrement((volatile signed __int32 *)&i[8 * (LockArray_high & (_DWORD)i[91]) + 98]);
          v14 = *(i - 1);
          v15 = v32;
          if ( v13 && (!v32 || (int)(v13 - v32) < 0) )
          {
            v15 = v13;
            v32 = v13;
            *(_DWORD *)(v14 + 21024) = 0;
          }
          if ( v15 == v13 )
            *(_DWORD *)(v14 + 21024) |= 1u;
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v32, *((unsigned int *)i + 22)) )
            *(_DWORD *)(v17 + 21024) = 0;
          if ( v32 == v16 )
            *(_DWORD *)(v17 + 21024) |= 2u;
          v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(a1 + 344))(i + 12, v33);
          RtlUpdateNextExpirationTick(&v32, v18);
          RtlAcquireScalableWriteLockAtDpcLevel(i + 18, &LockHandle);
          NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(i[59]);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v32, NextExpirationTickAndTryToSuspendTimerWheel) )
            *(_DWORD *)(v20 + 21024) = 0;
          if ( v32 == NextExpirationTickAndTryToSuspendTimerWheel )
            *(_DWORD *)(v20 + 21024) |= 0x1000u;
          v21 = i[83];
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v21 + 16), &v31);
          while ( *(_DWORD *)(v21 + 24) )
            ;
          v22 = *(_QWORD *)(i[83] + 32);
          NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v22);
          if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v22) )
            RtlSuspendTimerWheel(v22);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v31);
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v32, NextExpirationTimerWheelTick) )
            *(_DWORD *)(v24 + 21024) = 0;
          if ( v32 == NextExpirationTimerWheelTick )
            *(_DWORD *)(v24 + 21024) |= 0x2000u;
          if ( (int *)*(i - 1) == &Ipv4Global )
          {
            RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)i + 202);
            v25 = *((unsigned int *)i + 414);
            _InterlockedDecrement((volatile signed __int32 *)i + 406);
          }
          else
          {
            v25 = 0LL;
          }
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v32, v25) )
            *(_DWORD *)(v27 + 21024) = 0;
          if ( v32 == v26 )
            *(_DWORD *)(v27 + 21024) |= 0x4000u;
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17736));
          v28 = *((_BYTE *)i + 16);
          IppDereferenceCompartment(i - 6);
          if ( (v28 & 1) != 0 )
          {
            v29 = 1LL;
            if ( v33 != -1 )
              v29 = v33 + 1;
            RtlUpdateNextExpirationTick(&v32, v29);
            break;
          }
        }
        ++v4;
      }
      while ( v4 < *(_DWORD *)(a1 + 17724) );
      v2 = v35;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
    if ( v32 )
      v2 = v32;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20400));
    v7 = *(_QWORD *)(a1 + 20488);
    v8 = RtlGetNextExpirationTimerWheelTick(v7);
    if ( !v8 && !(unsigned __int8)RtlIsTimerWheelSuspended(v7) )
      RtlSuspendTimerWheel(v7);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20400));
    if ( v8 && (!v2 || (int)(v8 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 21024) = 0;
      v2 = v8;
    }
    if ( v2 == v8 )
      *(_DWORD *)(a1 + 21024) |= 0x8000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17920));
    v9 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 17912));
    if ( !v9 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 17912)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 17912));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 17920));
    if ( v9 && (!v2 || (int)(v9 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 21024) = 0;
      v2 = v9;
    }
    if ( v2 == v9 )
      *(_DWORD *)(a1 + 21024) |= 0x10000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20664));
    v10 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 20656));
    if ( !v10 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20656)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20656));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20664));
    if ( v10 && (!v2 || (int)(v10 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 21024) = 0;
      v2 = v10;
    }
    if ( v2 == v10 )
      *(_DWORD *)(a1 + 21024) |= 0x20000u;
  }
  return v2;
}
