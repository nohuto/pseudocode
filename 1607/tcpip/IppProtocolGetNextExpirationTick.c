/*
 * XREFs of IppProtocolGetNextExpirationTick @ 0x1C0024C88
 * Callers:
 *     IppTimeout @ 0x1C00236F0 (IppTimeout.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C002509C (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0025134 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x1C0025198 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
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
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17720));
    v34 = 0;
    if ( *(_DWORD *)(a1 + 17708) )
    {
      v4 = v34;
      do
      {
        v5 = (__int64 **)(*(_QWORD *)(a1 + 17712) + 16LL * v4);
        for ( i = *v5; i != (__int64 *)v5; i = (__int64 *)*i )
        {
          _InterlockedAdd((volatile signed __int32 *)i - 4, 1u);
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 17728));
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
            *(_DWORD *)(v14 + 21016) = 0;
          }
          if ( v15 == v13 )
            *(_DWORD *)(v14 + 21016) |= 1u;
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v32, *((unsigned int *)i + 22)) )
            *(_DWORD *)(v17 + 21016) = 0;
          if ( v32 == v16 )
            *(_DWORD *)(v17 + 21016) |= 2u;
          v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(a1 + 344))(i + 12, v33);
          RtlUpdateNextExpirationTick(&v32, v18);
          RtlAcquireScalableWriteLockAtDpcLevel(i + 18, &LockHandle);
          NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(i[59]);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v32, NextExpirationTickAndTryToSuspendTimerWheel) )
            *(_DWORD *)(v20 + 21016) = 0;
          if ( v32 == NextExpirationTickAndTryToSuspendTimerWheel )
            *(_DWORD *)(v20 + 21016) |= 0x1000u;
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
            *(_DWORD *)(v24 + 21016) = 0;
          if ( v32 == NextExpirationTimerWheelTick )
            *(_DWORD *)(v24 + 21016) |= 0x2000u;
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
            *(_DWORD *)(v27 + 21016) = 0;
          if ( v32 == v26 )
            *(_DWORD *)(v27 + 21016) |= 0x4000u;
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17720));
          v28 = *((_BYTE *)i + 16);
          IppDereferenceCompartment(i - 6);
          if ( (v28 & 1) != 0 )
          {
            v29 = v33 + 1;
            if ( v33 == -1 )
              v29 = 1LL;
            RtlUpdateNextExpirationTick(&v32, v29);
            break;
          }
        }
        ++v4;
      }
      while ( v4 < *(_DWORD *)(a1 + 17708) );
      v2 = v35;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17728));
    if ( v32 )
      v2 = v32;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20392));
    v7 = *(_QWORD *)(a1 + 20480);
    v8 = RtlGetNextExpirationTimerWheelTick(v7);
    if ( !v8 && !(unsigned __int8)RtlIsTimerWheelSuspended(v7) )
      RtlSuspendTimerWheel(v7);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20392));
    if ( v8 && (!v2 || (int)(v8 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 21016) = 0;
      v2 = v8;
    }
    if ( v2 == v8 )
      *(_DWORD *)(a1 + 21016) |= 0x8000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17904));
    v9 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 17896));
    if ( !v9 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 17896)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 17896));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 17904));
    if ( v9 && (!v2 || (int)(v9 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 21016) = 0;
      v2 = v9;
    }
    if ( v2 == v9 )
      *(_DWORD *)(a1 + 21016) |= 0x10000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20656));
    v10 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 20648));
    if ( !v10 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20648)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20648));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20656));
    if ( v10 && (!v2 || (int)(v10 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 21016) = 0;
      v2 = v10;
    }
    if ( v2 == v10 )
      *(_DWORD *)(a1 + 21016) |= 0x20000u;
  }
  return v2;
}
