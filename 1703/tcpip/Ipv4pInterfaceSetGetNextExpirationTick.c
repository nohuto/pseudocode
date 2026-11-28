/*
 * XREFs of Ipv4pInterfaceSetGetNextExpirationTick @ 0x1C004A3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv4pInterfaceSetGetNextExpirationTick(volatile signed __int32 *SpinLock, int a2)
{
  volatile signed __int32 *v3; // r15
  int v4; // r14d
  int v5; // eax
  PKSPIN_LOCK v6; // rcx
  unsigned int v7; // ebx
  PKSPIN_LOCK i; // rax
  unsigned int v9; // ecx
  __int64 v10; // rdx
  char v11; // si
  unsigned int *v12; // r12
  __int64 v13; // r15
  unsigned int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // r12
  unsigned int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // r12
  unsigned int v20; // esi
  __int64 v21; // rcx
  __int64 v22; // r12
  unsigned int v23; // esi
  __int64 v24; // rcx
  char v25; // si
  volatile signed __int32 *v27; // rdi
  __int64 v28; // r13
  __int64 v29; // r12
  unsigned int NextExpirationTimerWheelTick; // esi
  __int64 v31; // rcx
  __int64 v32; // r12
  int v33; // esi
  __int64 v34; // rcx
  unsigned int v35; // ecx
  __int64 v36; // rdx
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+20h] [rbp-E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+38h] [rbp-C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+50h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+F8h] [rbp-8h] BYREF
  PKSPIN_LOCK *v49; // [rsp+178h] [rbp+78h]

  v3 = SpinLock;
  v4 = 1;
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(v3 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &v37);
    _InterlockedAdd(v3 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
  }
  v5 = *((_DWORD *)v3 + 10);
  if ( (v5 & 1) != 0 )
  {
    *((_DWORD *)v3 + 10) = v5 & 0xFFFFFFFE;
    if ( a2 != -1 )
      v4 = a2 + 1;
    v7 = v4;
  }
  else
  {
    v6 = (PKSPIN_LOCK)(v3 + 4);
    v7 = 0;
    for ( i = (PKSPIN_LOCK)*((_QWORD *)v3 + 2); ; i = *v49 )
    {
      v49 = (PKSPIN_LOCK *)i;
      if ( i == v6 )
        break;
      v27 = (volatile signed __int32 *)(i - 21);
      _InterlockedAdd((volatile signed __int32 *)i - 6, 1u);
      _InterlockedDecrement(v3 + 2);
      v28 = (__int64)(i + 27);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &v38);
      while ( *(_DWORD *)(v28 + 8) )
        ;
      v29 = *((_QWORD *)v27 + 88);
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v29);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v29) )
        RtlSuspendTimerWheel(v29);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
      v31 = *(_QWORD *)(*(_QWORD *)v27 + 40LL);
      if ( NextExpirationTimerWheelTick && (!v7 || (int)(NextExpirationTimerWheelTick - v7) < 0) )
      {
        v7 = NextExpirationTimerWheelTick;
        *(_DWORD *)(v31 + 21040) = 0;
      }
      if ( v7 == NextExpirationTimerWheelTick )
        *(_DWORD *)(v31 + 21040) |= 4u;
      _InterlockedAdd(v27 + 74, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v27 + 36) )
      {
        _InterlockedDecrement(v27 + 74);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v27 + 36, &v39);
        _InterlockedAdd(v27 + 74, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
      }
      if ( *((_DWORD *)v27 + 87) > 0x1F4u )
        *((_DWORD *)v27 + 88) |= 1u;
      if ( *(_DWORD *)(*((_QWORD *)v27 + 42) + 56LL) > *(_DWORD *)(*((_QWORD *)v27 + 42) + 60LL)
        || (v27[88] & 1) != 0
        || *((_QWORD *)v27 + 40) )
      {
        v33 = a2 + 1;
        if ( a2 == -1 )
          v33 = 1;
      }
      else
      {
        v32 = *((_QWORD *)v27 + 41);
        v33 = RtlGetNextExpirationTimerWheelTick(v32);
        if ( !v33 && !(unsigned __int8)RtlIsTimerWheelSuspended(v32) )
          RtlSuspendTimerWheel(v32);
        if ( v33 )
        {
          if ( v33 - a2 <= 0 )
          {
            v33 = a2 + 1;
            if ( a2 == -1 )
              v33 = 1;
          }
        }
      }
      _InterlockedDecrement(v27 + 74);
      v34 = *(_QWORD *)(*(_QWORD *)v27 + 40LL);
      if ( v33 && (!v7 || (int)(v33 - v7) < 0) )
      {
        v7 = v33;
        *(_DWORD *)(v34 + 21040) = 0;
      }
      if ( v7 == v33 )
        *(_DWORD *)(v34 + 21040) |= 0x10u;
      _InterlockedAdd((volatile signed __int32 *)(v28 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v28) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &v40);
        _InterlockedAdd((volatile signed __int32 *)(v28 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
      }
      v35 = *((_DWORD *)v27 + 121);
      _InterlockedDecrement(v27 + 98);
      v36 = *(_QWORD *)(*(_QWORD *)v27 + 40LL);
      if ( v35 && (!v7 || (int)(v35 - v7) < 0) )
      {
        v7 = v35;
        *(_DWORD *)(v36 + 21040) = 0;
      }
      if ( v7 == v35 )
        *(_DWORD *)(v36 + 21040) |= 0x20u;
      _InterlockedAdd((volatile signed __int32 *)(v28 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v28) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &v41);
        _InterlockedAdd((volatile signed __int32 *)(v28 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
      }
      v9 = *((_DWORD *)v27 + 136);
      _InterlockedDecrement(v27 + 98);
      v10 = *(_QWORD *)(*(_QWORD *)v27 + 40LL);
      if ( v9 && (!v7 || (int)(v9 - v7) < 0) )
      {
        v7 = v9;
        *(_DWORD *)(v10 + 21040) = 0;
      }
      if ( v7 == v9 )
        *(_DWORD *)(v10 + 21040) |= 0x40u;
      v11 = 8;
      v12 = (unsigned int *)(v27 + 191);
      v13 = 2LL;
      do
      {
        _InterlockedAdd((volatile signed __int32 *)(v28 + 8), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v28) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &v42);
          _InterlockedAdd((volatile signed __int32 *)(v28 + 8), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
        }
        v14 = *v12;
        _InterlockedDecrement(v27 + 98);
        v15 = *(_QWORD *)(*(_QWORD *)v27 + 40LL);
        if ( v14 && (!v7 || (int)(v14 - v7) < 0) )
        {
          *(_DWORD *)(v15 + 21040) = 0;
          v7 = v14;
        }
        if ( v7 == v14 )
          *(_DWORD *)(v15 + 21040) |= 1 << v11;
        --v11;
        --v12;
        --v13;
      }
      while ( v13 );
      v3 = SpinLock;
      v16 = *((_QWORD *)v27 + 90);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &LockHandle);
      while ( *(_DWORD *)(v28 + 8) )
        ;
      v17 = RtlGetNextExpirationTimerWheelTick(v16);
      if ( !v17 && !(unsigned __int8)RtlIsTimerWheelSuspended(v16) )
        RtlSuspendTimerWheel(v16);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v18 = *(_QWORD *)(*(_QWORD *)v27 + 40LL);
      if ( v17 && (!v7 || (int)(v17 - v7) < 0) )
      {
        *(_DWORD *)(v18 + 21040) = 0;
        v7 = v17;
      }
      if ( v7 == v17 )
        *(_DWORD *)(v18 + 21040) |= 0x200u;
      v19 = *((_QWORD *)v27 + 91);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &v44);
      while ( *(_DWORD *)(v28 + 8) )
        ;
      v20 = RtlGetNextExpirationTimerWheelTick(v19);
      if ( !v20 && !(unsigned __int8)RtlIsTimerWheelSuspended(v19) )
        RtlSuspendTimerWheel(v19);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
      v21 = *(_QWORD *)(*(_QWORD *)v27 + 40LL);
      if ( v20 && (!v7 || (int)(v20 - v7) < 0) )
      {
        *(_DWORD *)(v21 + 21040) = 0;
        v7 = v20;
      }
      if ( v7 == v20 )
        *(_DWORD *)(v21 + 21040) |= 0x400u;
      v22 = *((_QWORD *)v27 + 92);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &v45);
      while ( *(_DWORD *)(v28 + 8) )
        ;
      v23 = RtlGetNextExpirationTimerWheelTick(v22);
      if ( !v23 && !(unsigned __int8)RtlIsTimerWheelSuspended(v22) )
        RtlSuspendTimerWheel(v22);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
      v24 = *(_QWORD *)(*(_QWORD *)v27 + 40LL);
      if ( v23 && (!v7 || (int)(v23 - v7) < 0) )
      {
        *(_DWORD *)(v24 + 21040) = 0;
        v7 = v23;
      }
      if ( v7 == v23 )
        *(_DWORD *)(v24 + 21040) |= 0x800u;
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v46);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
      }
      v25 = v27[100] & 1;
      if ( *((int *)v27 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v27 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v27 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v27);
      if ( v25 )
      {
        v7 = a2 + 1;
        if ( a2 == -1 )
          v7 = 1;
        break;
      }
      v6 = (PKSPIN_LOCK)(SpinLock + 4);
    }
  }
  _InterlockedDecrement(v3 + 2);
  return v7;
}
