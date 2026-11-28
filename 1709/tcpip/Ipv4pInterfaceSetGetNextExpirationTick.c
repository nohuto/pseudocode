/*
 * XREFs of Ipv4pInterfaceSetGetNextExpirationTick @ 0x1C0020540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv4pInterfaceSetGetNextExpirationTick(volatile signed __int32 *SpinLock, int a2)
{
  volatile signed __int32 *v3; // r14
  int v4; // r15d
  int v5; // eax
  PKSPIN_LOCK v6; // rcx
  unsigned int v7; // ebx
  PKSPIN_LOCK i; // rax
  __int64 v9; // r12
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // r12
  unsigned int v13; // esi
  __int64 v14; // rcx
  char v15; // si
  volatile signed __int32 *v17; // rdi
  __int64 v18; // r13
  __int64 v19; // r12
  unsigned int NextExpirationTimerWheelTick; // esi
  __int64 v21; // rcx
  __int64 v22; // r12
  int v23; // esi
  __int64 v24; // rcx
  unsigned int v25; // ecx
  __int64 v26; // rdx
  unsigned int v27; // ecx
  __int64 v28; // rdx
  char v29; // si
  unsigned int *v30; // r12
  __int64 v31; // r14
  unsigned int v32; // ecx
  __int64 v33; // rdx
  __int64 v34; // r12
  unsigned int v35; // esi
  __int64 v36; // rcx
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+20h] [rbp-E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+38h] [rbp-C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+50h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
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
      v17 = (volatile signed __int32 *)(i - 21);
      _InterlockedAdd((volatile signed __int32 *)i - 6, 1u);
      _InterlockedDecrement(v3 + 2);
      v18 = (__int64)(i + 27);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &v38);
      while ( *(_DWORD *)(v18 + 8) )
        ;
      v19 = *((_QWORD *)v17 + 88);
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v19);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v19) )
        RtlSuspendTimerWheel(v19);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
      v21 = *(_QWORD *)(*(_QWORD *)v17 + 40LL);
      if ( NextExpirationTimerWheelTick && (!v7 || (int)(NextExpirationTimerWheelTick - v7) < 0) )
      {
        v7 = NextExpirationTimerWheelTick;
        *(_DWORD *)(v21 + 21024) = 0;
      }
      if ( v7 == NextExpirationTimerWheelTick )
        *(_DWORD *)(v21 + 21024) |= 4u;
      _InterlockedAdd(v17 + 74, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v17 + 36) )
      {
        _InterlockedDecrement(v17 + 74);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17 + 36, &v39);
        _InterlockedAdd(v17 + 74, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
      }
      if ( *((_DWORD *)v17 + 87) > 0x1F4u )
        *((_DWORD *)v17 + 88) |= 1u;
      if ( *(_DWORD *)(*((_QWORD *)v17 + 42) + 56LL) > *(_DWORD *)(*((_QWORD *)v17 + 42) + 60LL)
        || (v17[88] & 1) != 0
        || *((_QWORD *)v17 + 40) )
      {
        v23 = a2 + 1;
        if ( a2 == -1 )
          v23 = 1;
      }
      else
      {
        v22 = *((_QWORD *)v17 + 41);
        v23 = RtlGetNextExpirationTimerWheelTick(v22);
        if ( !v23 && !(unsigned __int8)RtlIsTimerWheelSuspended(v22) )
          RtlSuspendTimerWheel(v22);
        if ( v23 )
        {
          if ( v23 - a2 <= 0 )
          {
            v23 = a2 + 1;
            if ( a2 == -1 )
              v23 = 1;
          }
        }
      }
      _InterlockedDecrement(v17 + 74);
      v24 = *(_QWORD *)(*(_QWORD *)v17 + 40LL);
      if ( v23 && (!v7 || (int)(v23 - v7) < 0) )
      {
        v7 = v23;
        *(_DWORD *)(v24 + 21024) = 0;
      }
      if ( v7 == v23 )
        *(_DWORD *)(v24 + 21024) |= 0x10u;
      _InterlockedAdd((volatile signed __int32 *)(v18 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &v40);
        _InterlockedAdd((volatile signed __int32 *)(v18 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
      }
      v25 = *((_DWORD *)v17 + 121);
      _InterlockedDecrement(v17 + 98);
      v26 = *(_QWORD *)(*(_QWORD *)v17 + 40LL);
      if ( v25 && (!v7 || (int)(v25 - v7) < 0) )
      {
        v7 = v25;
        *(_DWORD *)(v26 + 21024) = 0;
      }
      if ( v7 == v25 )
        *(_DWORD *)(v26 + 21024) |= 0x20u;
      _InterlockedAdd((volatile signed __int32 *)(v18 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v18 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &v41);
        _InterlockedAdd((volatile signed __int32 *)(v18 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
      }
      v27 = *((_DWORD *)v17 + 136);
      _InterlockedDecrement(v17 + 98);
      v28 = *(_QWORD *)(*(_QWORD *)v17 + 40LL);
      if ( v27 && (!v7 || (int)(v27 - v7) < 0) )
      {
        v7 = v27;
        *(_DWORD *)(v28 + 21024) = 0;
      }
      if ( v7 == v27 )
        *(_DWORD *)(v28 + 21024) |= 0x40u;
      v29 = 8;
      v30 = (unsigned int *)(v17 + 191);
      v31 = 2LL;
      do
      {
        _InterlockedAdd((volatile signed __int32 *)(v18 + 8), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v18 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &v42);
          _InterlockedAdd((volatile signed __int32 *)(v18 + 8), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
        }
        v32 = *v30;
        _InterlockedDecrement(v17 + 98);
        v33 = *(_QWORD *)(*(_QWORD *)v17 + 40LL);
        if ( v32 && (!v7 || (int)(v32 - v7) < 0) )
        {
          v7 = v32;
          *(_DWORD *)(v33 + 21024) = 0;
        }
        if ( v7 == v32 )
          *(_DWORD *)(v33 + 21024) |= 1 << v29;
        --v29;
        --v30;
        --v31;
      }
      while ( v31 );
      v3 = SpinLock;
      v34 = *((_QWORD *)v17 + 90);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &v43);
      while ( *(_DWORD *)(v18 + 8) )
        ;
      v35 = RtlGetNextExpirationTimerWheelTick(v34);
      if ( !v35 && !(unsigned __int8)RtlIsTimerWheelSuspended(v34) )
        RtlSuspendTimerWheel(v34);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
      v36 = *(_QWORD *)(*(_QWORD *)v17 + 40LL);
      if ( v35 && (!v7 || (int)(v35 - v7) < 0) )
      {
        v7 = v35;
        *(_DWORD *)(v36 + 21024) = 0;
      }
      if ( v7 == v35 )
        *(_DWORD *)(v36 + 21024) |= 0x200u;
      v9 = *((_QWORD *)v17 + 91);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &LockHandle);
      while ( *(_DWORD *)(v18 + 8) )
        ;
      v10 = RtlGetNextExpirationTimerWheelTick(v9);
      if ( !v10 && !(unsigned __int8)RtlIsTimerWheelSuspended(v9) )
        RtlSuspendTimerWheel(v9);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v11 = *(_QWORD *)(*(_QWORD *)v17 + 40LL);
      if ( v10 && (!v7 || (int)(v10 - v7) < 0) )
      {
        v7 = v10;
        *(_DWORD *)(v11 + 21024) = 0;
      }
      if ( v7 == v10 )
        *(_DWORD *)(v11 + 21024) |= 0x400u;
      v12 = *((_QWORD *)v17 + 92);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &v45);
      while ( *(_DWORD *)(v18 + 8) )
        ;
      v13 = RtlGetNextExpirationTimerWheelTick(v12);
      if ( !v13 && !(unsigned __int8)RtlIsTimerWheelSuspended(v12) )
        RtlSuspendTimerWheel(v12);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
      v14 = *(_QWORD *)(*(_QWORD *)v17 + 40LL);
      if ( v13 && (!v7 || (int)(v13 - v7) < 0) )
      {
        v7 = v13;
        *(_DWORD *)(v14 + 21024) = 0;
      }
      if ( v7 == v13 )
        *(_DWORD *)(v14 + 21024) |= 0x800u;
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v46);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
      }
      v15 = v17[100] & 1;
      if ( *((int *)v17 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v17 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v17 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v17);
      if ( v15 )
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
