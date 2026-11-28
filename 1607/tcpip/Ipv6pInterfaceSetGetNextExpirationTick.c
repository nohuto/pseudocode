/*
 * XREFs of Ipv6pInterfaceSetGetNextExpirationTick @ 0x1C00251E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pInterfaceSetGetNextExpirationTick(volatile signed __int32 *SpinLock, int a2)
{
  int v2; // r13d
  volatile signed __int32 *v3; // r14
  int v4; // eax
  unsigned int v5; // ebx
  KSPIN_LOCK *v6; // rax
  volatile signed __int32 *v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r12
  unsigned int NextExpirationTimerWheelTick; // esi
  __int64 v11; // rcx
  __int64 v12; // r12
  unsigned int v13; // esi
  __int64 v14; // rcx
  __int64 v15; // r12
  int v16; // esi
  __int64 v17; // rcx
  unsigned int v18; // ecx
  __int64 v19; // rdx
  unsigned int v20; // ecx
  __int64 v21; // rdx
  char v22; // si
  unsigned int *v23; // r12
  __int64 v24; // r13
  unsigned int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // r12
  unsigned int v28; // esi
  __int64 v29; // rcx
  __int64 v30; // r12
  unsigned int v31; // esi
  __int64 v32; // rcx
  __int64 v33; // r12
  unsigned int v34; // esi
  __int64 v35; // rcx
  char v36; // si
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+20h] [rbp-E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+50h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v47; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v48; // [rsp+110h] [rbp+10h] BYREF
  KSPIN_LOCK **v51; // [rsp+198h] [rbp+98h]

  v2 = a2;
  v3 = SpinLock;
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(v3 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &v38);
    _InterlockedAdd(v3 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
  }
  v4 = *((_DWORD *)v3 + 10);
  if ( (v4 & 1) != 0 )
  {
    v5 = v2 + 1;
    *((_DWORD *)v3 + 10) = v4 & 0xFFFFFFFE;
    if ( v2 == -1 )
      v5 = 1;
  }
  else
  {
    v5 = 0;
    v6 = (KSPIN_LOCK *)*((_QWORD *)v3 + 2);
    v51 = (KSPIN_LOCK **)v6;
    if ( v6 != (KSPIN_LOCK *)(v3 + 4) )
    {
      while ( 1 )
      {
        v7 = (volatile signed __int32 *)(v6 - 21);
        _InterlockedAdd((volatile signed __int32 *)v6 - 6, 1u);
        _InterlockedDecrement(v3 + 2);
        v8 = (__int64)(v6 + 27);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &LockHandle);
        while ( *(_DWORD *)(v8 + 8) )
          ;
        v9 = *((_QWORD *)v7 + 89);
        NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v9);
        if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v9) )
          RtlSuspendTimerWheel(v9);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v11 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
        if ( NextExpirationTimerWheelTick && (!v5 || (int)(NextExpirationTimerWheelTick - v5) < 0) )
        {
          *(_DWORD *)(v11 + 21016) = 0;
          v5 = NextExpirationTimerWheelTick;
        }
        if ( v5 == NextExpirationTimerWheelTick )
          *(_DWORD *)(v11 + 21016) |= 8u;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v40);
        while ( *(_DWORD *)(v8 + 8) )
          ;
        v12 = *((_QWORD *)v7 + 88);
        v13 = RtlGetNextExpirationTimerWheelTick(v12);
        if ( !v13 && !(unsigned __int8)RtlIsTimerWheelSuspended(v12) )
          RtlSuspendTimerWheel(v12);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
        v14 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
        if ( v13 && (!v5 || (int)(v13 - v5) < 0) )
        {
          v5 = v13;
          *(_DWORD *)(v14 + 21016) = 0;
        }
        if ( v5 == v13 )
          *(_DWORD *)(v14 + 21016) |= 4u;
        _InterlockedIncrement(v7 + 74);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v7 + 36) )
        {
          _InterlockedDecrement(v7 + 74);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v7 + 36, &v41);
          _InterlockedIncrement(v7 + 74);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
        }
        if ( *((_DWORD *)v7 + 87) > 0x1F4u )
          *((_DWORD *)v7 + 88) |= 1u;
        if ( *(_DWORD *)(*((_QWORD *)v7 + 42) + 56LL) > *(_DWORD *)(*((_QWORD *)v7 + 42) + 60LL)
          || (v7[88] & 1) != 0
          || *((_QWORD *)v7 + 40) )
        {
          v16 = v2 + 1;
          if ( v2 == -1 )
            v16 = 1;
        }
        else
        {
          v15 = *((_QWORD *)v7 + 41);
          v16 = RtlGetNextExpirationTimerWheelTick(v15);
          if ( !v16 && !(unsigned __int8)RtlIsTimerWheelSuspended(v15) )
            RtlSuspendTimerWheel(v15);
          if ( v16 )
          {
            if ( v16 - v2 <= 0 )
            {
              v16 = v2 + 1;
              if ( v2 == -1 )
                v16 = 1;
            }
          }
        }
        _InterlockedDecrement(v7 + 74);
        v17 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
        if ( v16 && (!v5 || (int)(v16 - v5) < 0) )
        {
          v5 = v16;
          *(_DWORD *)(v17 + 21016) = 0;
        }
        if ( v5 == v16 )
          *(_DWORD *)(v17 + 21016) |= 0x10u;
        _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v8) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v8 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v42);
          _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
        }
        v18 = *((_DWORD *)v7 + 121);
        _InterlockedDecrement(v7 + 98);
        v19 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
        if ( v18 && (!v5 || (int)(v18 - v5) < 0) )
        {
          v5 = v18;
          *(_DWORD *)(v19 + 21016) = 0;
        }
        if ( v5 == v18 )
          *(_DWORD *)(v19 + 21016) |= 0x20u;
        _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v8) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v8 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v43);
          _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
        }
        v20 = *((_DWORD *)v7 + 136);
        _InterlockedDecrement(v7 + 98);
        v21 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
        if ( v20 && (!v5 || (int)(v20 - v5) < 0) )
        {
          v5 = v20;
          *(_DWORD *)(v21 + 21016) = 0;
        }
        if ( v5 == v20 )
          *(_DWORD *)(v21 + 21016) |= 0x40u;
        v22 = 8;
        v23 = (unsigned int *)(v7 + 191);
        v24 = 2LL;
        do
        {
          _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
          if ( !KeTestSpinLock((PKSPIN_LOCK)v8) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v8 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v44);
            _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
          }
          v25 = *v23;
          _InterlockedDecrement(v7 + 98);
          v26 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
          if ( v25 && (!v5 || (int)(v25 - v5) < 0) )
          {
            *(_DWORD *)(v26 + 21016) = 0;
            v5 = v25;
          }
          if ( v5 == v25 )
            *(_DWORD *)(v26 + 21016) |= 1 << v22;
          --v22;
          --v23;
          --v24;
        }
        while ( v24 );
        v3 = SpinLock;
        v27 = *((_QWORD *)v7 + 90);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v45);
        while ( *(_DWORD *)(v8 + 8) )
          ;
        v28 = RtlGetNextExpirationTimerWheelTick(v27);
        if ( !v28 && !(unsigned __int8)RtlIsTimerWheelSuspended(v27) )
          RtlSuspendTimerWheel(v27);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
        v29 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
        if ( v28 && (!v5 || (int)(v28 - v5) < 0) )
        {
          v5 = v28;
          *(_DWORD *)(v29 + 21016) = 0;
        }
        if ( v5 == v28 )
          *(_DWORD *)(v29 + 21016) |= 0x200u;
        v30 = *((_QWORD *)v7 + 91);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v46);
        while ( *(_DWORD *)(v8 + 8) )
          ;
        v31 = RtlGetNextExpirationTimerWheelTick(v30);
        if ( !v31 && !(unsigned __int8)RtlIsTimerWheelSuspended(v30) )
          RtlSuspendTimerWheel(v30);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
        v32 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
        if ( v31 && (!v5 || (int)(v31 - v5) < 0) )
        {
          v5 = v31;
          *(_DWORD *)(v32 + 21016) = 0;
        }
        if ( v5 == v31 )
          *(_DWORD *)(v32 + 21016) |= 0x400u;
        v33 = *((_QWORD *)v7 + 92);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v47);
        while ( *(_DWORD *)(v8 + 8) )
          ;
        v34 = RtlGetNextExpirationTimerWheelTick(v33);
        if ( !v34 && !(unsigned __int8)RtlIsTimerWheelSuspended(v33) )
          RtlSuspendTimerWheel(v33);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v47);
        v35 = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
        if ( v34 && (!v5 || (int)(v34 - v5) < 0) )
        {
          v5 = v34;
          *(_DWORD *)(v35 + 21016) = 0;
        }
        if ( v5 == v34 )
          *(_DWORD *)(v35 + 21016) |= 0x800u;
        _InterlockedAdd(SpinLock + 2, 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
        {
          _InterlockedDecrement(SpinLock + 2);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v48);
          _InterlockedAdd(SpinLock + 2, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v48);
        }
        v36 = v7[100] & 1;
        if ( *((int *)v7 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v7 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v7 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v7);
        if ( v36 )
          break;
        v6 = *v51;
        v51 = (KSPIN_LOCK **)v6;
        if ( v6 == (KSPIN_LOCK *)(SpinLock + 4) )
          goto LABEL_84;
        v2 = a2;
      }
      v5 = a2 + 1;
      if ( a2 == -1 )
        v5 = 1;
    }
  }
LABEL_84:
  _InterlockedDecrement(v3 + 2);
  return v5;
}
