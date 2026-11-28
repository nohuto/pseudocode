/*
 * XREFs of IppProtocolGetNextExpirationTick @ 0x1C002CD90
 * Callers:
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C002D230 (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C002D290 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 */

__int64 __fastcall IppProtocolGetNextExpirationTick(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r14d
  unsigned int v4; // r13d
  unsigned int v5; // r14d
  _QWORD *v6; // r12
  _QWORD *i; // rax
  __int64 v8; // rdi
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  _QWORD *v13; // r15
  __int64 v14; // rdi
  unsigned int LockArray_high; // ebx
  __int64 v16; // rdx
  int v17; // edx
  __int64 v18; // r10
  int v19; // edx
  __int64 v20; // r10
  unsigned int v21; // eax
  int v22; // edx
  _DWORD *v23; // rcx
  __int64 v24; // rbx
  unsigned int NextExpirationTimerWheelTick; // edi
  __int64 v26; // r10
  __int64 v27; // rbx
  __int64 v28; // rbx
  unsigned int v29; // edi
  __int64 v30; // r10
  __int64 v31; // rdx
  int v32; // edx
  __int64 v33; // r10
  char v34; // bl
  __int64 v35; // rdx
  _QWORD *v36; // [rsp+20h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v39; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v40; // [rsp+B8h] [rbp+50h]
  unsigned int v41; // [rsp+C0h] [rbp+58h]

  v40 = a2;
  v2 = 0;
  v41 = 0;
  if ( *(_BYTE *)a1 )
  {
    v39 = 0;
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17920));
    v4 = 0;
    if ( *(_DWORD *)(a1 + 17908) )
    {
      v5 = v40;
      do
      {
        v6 = (_QWORD *)(*(_QWORD *)(a1 + 17912) + 16LL * v4);
        for ( i = (_QWORD *)*v6; ; i = (_QWORD *)*v36 )
        {
          v36 = i;
          if ( i == v6 )
            break;
          v13 = i - 3;
          _InterlockedAdd((volatile signed __int32 *)i - 2, 1u);
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 17928));
          v14 = (__int64)(i + 93);
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)v14);
          v16 = *((unsigned int *)v13 + 272);
          _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v14 + 8)) + 1LL) << 6) + v14));
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v39, v16) )
            *(_DWORD *)(v18 + 20984) = 0;
          if ( v39 == v17 )
            *(_DWORD *)(v18 + 20984) |= 1u;
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v39, *((unsigned int *)v13 + 27)) )
            *(_DWORD *)(v20 + 20984) = 0;
          if ( v39 == v19 )
            *(_DWORD *)(v20 + 20984) |= 2u;
          v21 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(a1 + 344))(v13 + 16, v5);
          RtlUpdateNextExpirationTick(&v39, v21);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v13 + 24, &LockHandle);
          v22 = 0;
          if ( *((int *)v13 + 50) >= 0 )
          {
            v23 = v13 + 32;
            do
            {
              while ( *v23 )
                ;
              ++v22;
              v23 += 16;
            }
            while ( v22 <= *((_DWORD *)v13 + 50) );
          }
          v24 = v13[65];
          NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v24);
          if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v24) )
            RtlSuspendTimerWheel(v24);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v39, NextExpirationTimerWheelTick) )
            *(_DWORD *)(v26 + 20984) = 0;
          if ( v39 == NextExpirationTimerWheelTick )
            *(_DWORD *)(v26 + 20984) |= 0x1000u;
          v27 = v13[89];
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v27 + 16), &v38);
          while ( *(_DWORD *)(v27 + 24) )
            ;
          v28 = *(_QWORD *)(v13[89] + 32LL);
          v29 = RtlGetNextExpirationTimerWheelTick(v28);
          if ( !v29 && !(unsigned __int8)RtlIsTimerWheelSuspended(v28) )
            RtlSuspendTimerWheel(v28);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v39, v29) )
            *(_DWORD *)(v30 + 20984) = 0;
          if ( v39 == v29 )
            *(_DWORD *)(v30 + 20984) |= 0x2000u;
          if ( (int *)v13[15] == &Ipv4Global )
          {
            RtlAcquireReadLockAtDpcLevel(v13 + 208);
            v31 = *((unsigned int *)v13 + 426);
            _InterlockedDecrement((volatile signed __int32 *)v13 + 418);
          }
          else
          {
            v31 = 0LL;
          }
          if ( (unsigned __int8)RtlUpdateNextExpirationTick(&v39, v31) )
            *(_DWORD *)(v33 + 20984) = 0;
          if ( v39 == v32 )
            *(_DWORD *)(v33 + 20984) |= 0x4000u;
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17920));
          v34 = v13[5] & 1;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 4, 0xFFFFFFFF) == 1 )
            IppCleanupCompartment(v13);
          if ( v34 )
          {
            v35 = v5 + 1;
            if ( v5 == -1 )
              v35 = 1LL;
            RtlUpdateNextExpirationTick(&v39, v35);
            break;
          }
        }
        ++v4;
      }
      while ( v4 < *(_DWORD *)(a1 + 17908) );
      v2 = v41;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17928));
    if ( v39 )
      v2 = v39;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20376));
    v8 = *(_QWORD *)(a1 + 20464);
    v9 = RtlGetNextExpirationTimerWheelTick(v8);
    if ( !v9 && !(unsigned __int8)RtlIsTimerWheelSuspended(v8) )
      RtlSuspendTimerWheel(v8);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20376));
    if ( v9 && (!v2 || (int)(v9 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 20984) = 0;
      v2 = v9;
    }
    if ( v2 == v9 )
      *(_DWORD *)(a1 + 20984) |= 0x8000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17752));
    v10 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 17744));
    if ( !v10 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 17744)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 17744));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 17752));
    if ( v10 && (!v2 || (int)(v10 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 20984) = 0;
      v2 = v10;
    }
    if ( v2 == v10 )
      *(_DWORD *)(a1 + 20984) |= 0x10000u;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20624));
    v11 = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 20616));
    if ( !v11 && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20616)) )
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20616));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 20624));
    if ( v11 && (!v2 || (int)(v11 - v2) < 0) )
    {
      *(_DWORD *)(a1 + 20984) = 0;
      v2 = v11;
    }
    if ( v2 == v11 )
      *(_DWORD *)(a1 + 20984) |= 0x20000u;
  }
  return v2;
}
