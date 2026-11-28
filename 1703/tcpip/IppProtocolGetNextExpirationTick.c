/*
 * XREFs of IppProtocolGetNextExpirationTick @ 0x1C0048DB4
 * Callers:
 *     IppTimeout @ 0x1C0048270 (IppTimeout.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C0049200 (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C00492A8 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C0049308 (IppDereferenceCompartment.c)
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x1C0049338 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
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
  __int64 v19; // r8
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  __int64 v21; // r8
  __int64 v22; // r10
  __int64 v23; // rbx
  __int64 v24; // rbx
  unsigned int NextExpirationTimerWheelTick; // edi
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // r10
  __int64 v29; // rdx
  int v30; // edx
  __int64 v31; // r10
  char v32; // bl
  __int64 v33; // r8
  __int64 v34; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v36; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v37; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v38; // [rsp+A8h] [rbp+50h]
  unsigned int v39; // [rsp+B0h] [rbp+58h]
  unsigned int v40; // [rsp+B8h] [rbp+60h]

  v38 = a2;
  v2 = 0;
  v40 = 0;
  if ( *(_BYTE *)a1 )
  {
    v37 = 0;
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17744));
    v39 = 0;
    if ( *(_DWORD *)(a1 + 17732) )
    {
      v4 = v39;
      do
      {
        v5 = (__int64 **)(*(_QWORD *)(a1 + 17736) + 16LL * v4);
        for ( i = *v5; i != (__int64 *)v5; i = (__int64 *)*i )
        {
          _InterlockedIncrement((volatile signed __int32 *)i - 4);
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)i + 90);
          v13 = *((_DWORD *)i + 260);
          _InterlockedDecrement((volatile signed __int32 *)&i[8 * (LockArray_high & (_DWORD)i[91]) + 98]);
          v14 = *(i - 1);
          v15 = v37;
          if ( v13 && (!v37 || (int)(v13 - v37) < 0) )
          {
            v15 = v13;
            v37 = v13;
            *(_DWORD *)(v14 + 21040) = 0;
          }
          if ( v15 == v13 )
            *(_DWORD *)(v14 + 21040) |= 1u;
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v37, *((unsigned int *)i + 22), v14) )
            *(_DWORD *)(v17 + 21040) = 0;
          if ( v37 == v16 )
            *(_DWORD *)(v17 + 21040) |= 2u;
          v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(a1 + 344))(i + 12, v38);
          RtlUpdateNextExpirationTick(&v37, v18, v19);
          RtlAcquireScalableWriteLockAtDpcLevel(i + 18, &LockHandle);
          NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(i[59]);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v37, NextExpirationTickAndTryToSuspendTimerWheel, v21) )
            *(_DWORD *)(v22 + 21040) = 0;
          if ( v37 == NextExpirationTickAndTryToSuspendTimerWheel )
            *(_DWORD *)(v22 + 21040) |= 0x1000u;
          v23 = i[83];
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v23 + 16), &v36);
          while ( *(_DWORD *)(v23 + 24) )
            ;
          v24 = *(_QWORD *)(i[83] + 32);
          NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v24);
          if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v24) )
            RtlSuspendTimerWheel(v24);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v36);
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v37, NextExpirationTimerWheelTick, v26) )
            *(_DWORD *)(v28 + 21040) = 0;
          if ( v37 == NextExpirationTimerWheelTick )
            *(_DWORD *)(v28 + 21040) |= 0x2000u;
          if ( (int *)*(i - 1) == &Ipv4Global )
          {
            RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)i + 202);
            v29 = *((unsigned int *)i + 414);
            _InterlockedDecrement((volatile signed __int32 *)i + 406);
          }
          else
          {
            v29 = 0LL;
          }
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v37, v29, v27) )
            *(_DWORD *)(v31 + 21040) = 0;
          if ( v37 == v30 )
            *(_DWORD *)(v31 + 21040) |= 0x4000u;
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17744));
          v32 = *((_BYTE *)i + 16);
          IppDereferenceCompartment(i - 6);
          if ( (v32 & 1) != 0 )
          {
            v34 = 1LL;
            if ( v38 != -1 )
              v34 = v38 + 1;
            RtlUpdateNextExpirationTick(&v37, v34, v33);
            break;
          }
        }
        ++v4;
      }
      while ( v4 < *(_DWORD *)(a1 + 17732) );
      v2 = v40;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
    if ( v37 )
      v2 = v37;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20416));
    v7 = *(_QWORD *)(a1 + 20504);
    v8 = RtlGetNextExpirationTimerWheelTick(v7);
    if ( !v8 && !(unsigned __int8)RtlIsTimerWheelSuspended(v7) )
      RtlSuspendTimerWheel(v7);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20416));
    if ( v8 && (!v2 || (int)(v8 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 21040) = 0;
      v2 = v8;
    }
    if ( v2 == v8 )
      *(_DWORD *)(a1 + 21040) |= 0x8000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17928));
    v9 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 17920));
    if ( !v9 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 17920)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 17920));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 17928));
    if ( v9 && (!v2 || (int)(v9 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 21040) = 0;
      v2 = v9;
    }
    if ( v2 == v9 )
      *(_DWORD *)(a1 + 21040) |= 0x10000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20680));
    v10 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 20672));
    if ( !v10 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20672)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20672));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20680));
    if ( v10 && (!v2 || (int)(v10 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 21040) = 0;
      v2 = v10;
    }
    if ( v2 == v10 )
      *(_DWORD *)(a1 + 21040) |= 0x20000u;
  }
  return v2;
}
