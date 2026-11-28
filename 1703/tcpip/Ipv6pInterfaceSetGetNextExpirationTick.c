/*
 * XREFs of Ipv6pInterfaceSetGetNextExpirationTick @ 0x1C0049E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pInterfaceSetGetNextExpirationTick(volatile signed __int32 *SpinLock, int a2)
{
  volatile signed __int32 *v3; // r15
  int v4; // r14d
  int v5; // eax
  PKSPIN_LOCK v6; // rcx
  unsigned int v7; // ebx
  PKSPIN_LOCK i; // rax
  char v9; // si
  volatile signed __int32 *v11; // rdi
  __int64 v12; // r13
  __int64 v13; // r12
  unsigned int NextExpirationTimerWheelTick; // esi
  __int64 v15; // rcx
  __int64 v16; // r12
  unsigned int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // r12
  int v20; // esi
  __int64 v21; // rcx
  unsigned int v22; // ecx
  __int64 v23; // rdx
  unsigned int v24; // ecx
  __int64 v25; // rdx
  char v26; // si
  unsigned int *v27; // r12
  __int64 v28; // r15
  unsigned int v29; // ecx
  __int64 v30; // rdx
  __int64 v31; // r12
  unsigned int v32; // esi
  __int64 v33; // rcx
  __int64 v34; // r12
  unsigned int v35; // esi
  __int64 v36; // rcx
  __int64 v37; // r12
  unsigned int v38; // esi
  __int64 v39; // rcx
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+20h] [rbp-E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+50h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+68h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v46; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v47; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v48; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v49; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+110h] [rbp+10h] BYREF
  PKSPIN_LOCK *v53; // [rsp+198h] [rbp+98h]

  v3 = SpinLock;
  v4 = 1;
  _InterlockedAdd(SpinLock + 2, 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(v3 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &v40);
    _InterlockedAdd(v3 + 2, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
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
    for ( i = (PKSPIN_LOCK)*((_QWORD *)v3 + 2); ; i = *v53 )
    {
      v53 = (PKSPIN_LOCK *)i;
      if ( i == v6 )
        break;
      v11 = (volatile signed __int32 *)(i - 21);
      _InterlockedAdd((volatile signed __int32 *)i - 6, 1u);
      _InterlockedDecrement(v3 + 2);
      v12 = (__int64)(i + 27);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12, &LockHandle);
      while ( *(_DWORD *)(v12 + 8) )
        ;
      v13 = *((_QWORD *)v11 + 89);
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v13);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v13) )
        RtlSuspendTimerWheel(v13);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v15 = *(_QWORD *)(*(_QWORD *)v11 + 40LL);
      if ( NextExpirationTimerWheelTick && (!v7 || (int)(NextExpirationTimerWheelTick - v7) < 0) )
      {
        *(_DWORD *)(v15 + 21040) = 0;
        v7 = NextExpirationTimerWheelTick;
      }
      if ( v7 == NextExpirationTimerWheelTick )
        *(_DWORD *)(v15 + 21040) |= 8u;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12, &v42);
      while ( *(_DWORD *)(v12 + 8) )
        ;
      v16 = *((_QWORD *)v11 + 88);
      v17 = RtlGetNextExpirationTimerWheelTick(v16);
      if ( !v17 && !(unsigned __int8)RtlIsTimerWheelSuspended(v16) )
        RtlSuspendTimerWheel(v16);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
      v18 = *(_QWORD *)(*(_QWORD *)v11 + 40LL);
      if ( v17 && (!v7 || (int)(v17 - v7) < 0) )
      {
        v7 = v17;
        *(_DWORD *)(v18 + 21040) = 0;
      }
      if ( v7 == v17 )
        *(_DWORD *)(v18 + 21040) |= 4u;
      _InterlockedAdd(v11 + 74, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v11 + 36) )
      {
        _InterlockedDecrement(v11 + 74);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v11 + 36, &v43);
        _InterlockedAdd(v11 + 74, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
      }
      if ( *((_DWORD *)v11 + 87) > 0x1F4u )
        *((_DWORD *)v11 + 88) |= 1u;
      if ( *(_DWORD *)(*((_QWORD *)v11 + 42) + 56LL) > *(_DWORD *)(*((_QWORD *)v11 + 42) + 60LL)
        || (v11[88] & 1) != 0
        || *((_QWORD *)v11 + 40) )
      {
        v20 = a2 + 1;
        if ( a2 == -1 )
          v20 = 1;
      }
      else
      {
        v19 = *((_QWORD *)v11 + 41);
        v20 = RtlGetNextExpirationTimerWheelTick(v19);
        if ( !v20 && !(unsigned __int8)RtlIsTimerWheelSuspended(v19) )
          RtlSuspendTimerWheel(v19);
        if ( v20 )
        {
          if ( v20 - a2 <= 0 )
          {
            v20 = a2 + 1;
            if ( a2 == -1 )
              v20 = 1;
          }
        }
      }
      _InterlockedDecrement(v11 + 74);
      v21 = *(_QWORD *)(*(_QWORD *)v11 + 40LL);
      if ( v20 && (!v7 || (int)(v20 - v7) < 0) )
      {
        v7 = v20;
        *(_DWORD *)(v21 + 21040) = 0;
      }
      if ( v7 == v20 )
        *(_DWORD *)(v21 + 21040) |= 0x10u;
      _InterlockedAdd((volatile signed __int32 *)(v12 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v12) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v12 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12, &v44);
        _InterlockedAdd((volatile signed __int32 *)(v12 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
      }
      v22 = *((_DWORD *)v11 + 121);
      _InterlockedDecrement(v11 + 98);
      v23 = *(_QWORD *)(*(_QWORD *)v11 + 40LL);
      if ( v22 && (!v7 || (int)(v22 - v7) < 0) )
      {
        v7 = v22;
        *(_DWORD *)(v23 + 21040) = 0;
      }
      if ( v7 == v22 )
        *(_DWORD *)(v23 + 21040) |= 0x20u;
      _InterlockedAdd((volatile signed __int32 *)(v12 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v12) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v12 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12, &v45);
        _InterlockedAdd((volatile signed __int32 *)(v12 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
      }
      v24 = *((_DWORD *)v11 + 136);
      _InterlockedDecrement(v11 + 98);
      v25 = *(_QWORD *)(*(_QWORD *)v11 + 40LL);
      if ( v24 && (!v7 || (int)(v24 - v7) < 0) )
      {
        v7 = v24;
        *(_DWORD *)(v25 + 21040) = 0;
      }
      if ( v7 == v24 )
        *(_DWORD *)(v25 + 21040) |= 0x40u;
      v26 = 8;
      v27 = (unsigned int *)(v11 + 191);
      v28 = 2LL;
      do
      {
        _InterlockedAdd((volatile signed __int32 *)(v12 + 8), 1u);
        if ( !KeTestSpinLock((PKSPIN_LOCK)v12) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v12 + 8));
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12, &v46);
          _InterlockedAdd((volatile signed __int32 *)(v12 + 8), 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v46);
        }
        v29 = *v27;
        _InterlockedDecrement(v11 + 98);
        v30 = *(_QWORD *)(*(_QWORD *)v11 + 40LL);
        if ( v29 && (!v7 || (int)(v29 - v7) < 0) )
        {
          *(_DWORD *)(v30 + 21040) = 0;
          v7 = v29;
        }
        if ( v7 == v29 )
          *(_DWORD *)(v30 + 21040) |= 1 << v26;
        --v26;
        --v27;
        --v28;
      }
      while ( v28 );
      v3 = SpinLock;
      v31 = *((_QWORD *)v11 + 90);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12, &v47);
      while ( *(_DWORD *)(v12 + 8) )
        ;
      v32 = RtlGetNextExpirationTimerWheelTick(v31);
      if ( !v32 && !(unsigned __int8)RtlIsTimerWheelSuspended(v31) )
        RtlSuspendTimerWheel(v31);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v47);
      v33 = *(_QWORD *)(*(_QWORD *)v11 + 40LL);
      if ( v32 && (!v7 || (int)(v32 - v7) < 0) )
      {
        *(_DWORD *)(v33 + 21040) = 0;
        v7 = v32;
      }
      if ( v7 == v32 )
        *(_DWORD *)(v33 + 21040) |= 0x200u;
      v34 = *((_QWORD *)v11 + 91);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12, &v48);
      while ( *(_DWORD *)(v12 + 8) )
        ;
      v35 = RtlGetNextExpirationTimerWheelTick(v34);
      if ( !v35 && !(unsigned __int8)RtlIsTimerWheelSuspended(v34) )
        RtlSuspendTimerWheel(v34);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v48);
      v36 = *(_QWORD *)(*(_QWORD *)v11 + 40LL);
      if ( v35 && (!v7 || (int)(v35 - v7) < 0) )
      {
        *(_DWORD *)(v36 + 21040) = 0;
        v7 = v35;
      }
      if ( v7 == v35 )
        *(_DWORD *)(v36 + 21040) |= 0x400u;
      v37 = *((_QWORD *)v11 + 92);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12, &v49);
      while ( *(_DWORD *)(v12 + 8) )
        ;
      v38 = RtlGetNextExpirationTimerWheelTick(v37);
      if ( !v38 && !(unsigned __int8)RtlIsTimerWheelSuspended(v37) )
        RtlSuspendTimerWheel(v37);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v49);
      v39 = *(_QWORD *)(*(_QWORD *)v11 + 40LL);
      if ( v38 && (!v7 || (int)(v38 - v7) < 0) )
      {
        *(_DWORD *)(v39 + 21040) = 0;
        v7 = v38;
      }
      if ( v7 == v38 )
        *(_DWORD *)(v39 + 21040) |= 0x800u;
      _InterlockedAdd(SpinLock + 2, 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
      {
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v50);
        _InterlockedAdd(SpinLock + 2, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
      }
      v9 = v11[100] & 1;
      if ( *((int *)v11 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v11 + 36, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(*((PIO_WORKITEM *)v11 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v11);
      if ( v9 )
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
