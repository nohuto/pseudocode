/*
 * XREFs of IppAddressSetTimeout @ 0x1C001F9CC
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C001F400 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C001F730 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDadComplete @ 0x1C00163A4 (IppDadComplete.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C001A9FC (IppSendUnsolicitedNeighborAdvertisement.c)
 *     TtStartTimerEx @ 0x1C001B7D0 (TtStartTimerEx.c)
 *     IppSendDadSolicitation @ 0x1C0066654 (IppSendDadSolicitation.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C006C448 (IppHandleAddressLifetimeTimeout.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppInterfaceDadEnabled @ 0x1C00A1370 (IppInterfaceDadEnabled.c)
 *     IppStartUnicastAddressTimer @ 0x1C00A2178 (IppStartUnicastAddressTimer.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

void __fastcall IppAddressSetTimeout(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  unsigned int v5; // r12d
  __int64 v6; // rdi
  unsigned int v7; // r13d
  __int64 *v8; // rbx
  _BYTE *v9; // r15
  __int64 NextExpiredTimerWheelEntry; // rbx
  __int64 *v11; // rax
  __int64 v12; // rsi
  bool v13; // zf
  __int64 *v14; // rax
  __int64 v15; // rsi
  __int16 v16; // ax
  __int16 v17; // ax
  unsigned int started; // eax
  __int64 v19; // rsi
  __int64 *v20; // rdi
  __int64 v21; // rbx
  __int64 *v22; // rdx
  __int64 **v23; // rcx
  __int16 v24; // ax
  __int16 v25; // ax
  __int64 *v26; // rsi
  __int64 v27; // rdi
  __int64 v28; // rbx
  unsigned int v29; // ebx
  __int64 v30; // rax
  _QWORD *v31; // rcx
  PVOID v32; // rdi
  __int64 *PoolWithTag; // rax
  __int64 *v34; // rbx
  __int64 *v35; // rax
  unsigned int v36; // [rsp+20h] [rbp-E0h]
  __int64 *v37; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v38; // [rsp+30h] [rbp-D0h]
  char v39[8]; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P; // [rsp+40h] [rbp-C0h]
  __int64 *v41; // [rsp+48h] [rbp-B8h]
  __int64 **v42; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v44[80]; // [rsp+70h] [rbp-90h] BYREF
  char v45; // [rsp+C0h] [rbp-40h] BYREF

  P = v44;
  v3 = a1 + 384;
  v41 = (__int64 *)&v45;
  v36 = 0;
  v5 = 0;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v6 = *(_QWORD *)(a1 + 704);
  v38 = (__int64 *)&v37;
  v7 = 0;
  v37 = (__int64 *)&v37;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v6) )
    goto LABEL_4;
  if ( !(unsigned __int8)RtlUpdateCurrentTimerWheelTick(v6, a2) )
    goto LABEL_4;
  NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v6);
  if ( !NextExpiredTimerWheelEntry )
    goto LABEL_4;
  do
  {
    *(_DWORD *)(NextExpiredTimerWheelEntry + 20) = 0;
    if ( *(_DWORD *)(NextExpiredTimerWheelEntry + 16) )
    {
      RtlCleanupTimerWheelEntry(v6, NextExpiredTimerWheelEntry, v39);
    }
    else
    {
      v30 = *(_QWORD *)NextExpiredTimerWheelEntry;
      if ( *(_QWORD *)(*(_QWORD *)NextExpiredTimerWheelEntry + 8LL) != NextExpiredTimerWheelEntry
        || (v31 = *(_QWORD **)(NextExpiredTimerWheelEntry + 8), *v31 != NextExpiredTimerWheelEntry) )
      {
        __fastfail(3u);
      }
      *v31 = v30;
      *(_QWORD *)(v30 + 8) = v31;
    }
    *(_QWORD *)NextExpiredTimerWheelEntry = 0LL;
    *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = 0LL;
    *(_QWORD *)(NextExpiredTimerWheelEntry + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, NextExpiredTimerWheelEntry, 0LL, 0LL);
    v11 = v38;
    if ( (__int64 **)*v38 != &v37 )
      __fastfail(3u);
    *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = v38;
    *(_QWORD *)NextExpiredTimerWheelEntry = &v37;
    ++v7;
    *v11 = NextExpiredTimerWheelEntry;
    v38 = (__int64 *)NextExpiredTimerWheelEntry;
    NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v6);
  }
  while ( NextExpiredTimerWheelEntry );
  if ( v7 <= 0xA
    || (P = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v7, 0x676E7049u),
        v32 = P,
        PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v7, 0x676E7049u),
        (v41 = PoolWithTag, v32) && PoolWithTag) )
  {
LABEL_4:
    v8 = v37;
    if ( v37 != (__int64 *)&v37 )
    {
      do
      {
        v12 = (__int64)(v8 - 14);
        v13 = *((_BYTE *)v8 - 52) == 36;
        v42 = (__int64 **)*v8;
        if ( v13 )
        {
          v22 = (__int64 *)*v8;
          if ( *(__int64 **)(*v8 + 8) != v8 || (v23 = *(__int64 ***)(v12 + 120), *v23 != v8) )
            __fastfail(3u);
          *v23 = v22;
          v22[1] = (__int64)v23;
          *v8 = 0LL;
          v8[1] = 0LL;
          v8[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v8, 0LL, 0LL);
          v24 = *(_WORD *)(v12 + 136);
          if ( v24 )
          {
            v25 = v24 - 1;
            *(_WORD *)(v12 + 136) = v25;
            if ( v25 )
            {
              *((_QWORD *)P + v5) = v12;
              CarAcquireCacheAwareReference(*(_QWORD *)(v12 + 32), 1LL);
              IppStartUnicastAddressTimer(a1, v12, a2, *(unsigned int *)(a1 + 500));
              ++v5;
            }
            else
            {
              v41[v36] = v12;
              *(_DWORD *)(a1 + 496) = 0;
              CarAcquireCacheAwareReference(*(_QWORD *)(v12 + 32), 1LL);
              IppDadComplete(v12, a2, 3u);
              ++v36;
            }
          }
          else
          {
            IppHandleAddressLifetimeTimeout(v8 - 14, a2);
          }
        }
        v8 = (__int64 *)v42;
      }
      while ( v42 != &v37 );
      goto LABEL_23;
    }
    while ( v8 != (__int64 *)&v37 )
    {
      if ( (__int64 **)v8[1] != &v37 || (v14 = (__int64 *)*v8, *(__int64 **)(*v8 + 8) != v8) )
        __fastfail(3u);
      v37 = (__int64 *)*v8;
      v14[1] = (__int64)&v37;
      v15 = (__int64)(v8 - 14);
      *v8 = 0LL;
      v8[1] = 0LL;
      v8[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v8, 0LL, 0LL);
      v16 = *((_WORD *)v8 + 12);
      if ( v16 )
      {
        v17 = v16 - 1;
        *(_WORD *)(v15 + 136) = v17;
        if ( v17 )
        {
          *((_QWORD *)P + v5) = v15;
          CarAcquireCacheAwareReference(*(_QWORD *)(v15 + 32), 1LL);
          started = TtStartTimerEx(*(_QWORD *)(a1 + 704), (__int64)v8, a2, *(_DWORD *)(a1 + 500));
          if ( started )
            IppTimerUpdateNextExpirationTick(a2, started);
          ++v5;
        }
        else
        {
          v29 = v36;
          v41[v36] = v15;
          *(_DWORD *)(a1 + 496) = 0;
          CarAcquireCacheAwareReference(*(_QWORD *)(v15 + 32), 1LL);
          IppDadComplete(v15, a2, 3u);
          v36 = v29 + 1;
        }
      }
      else
      {
        IppHandleAddressLifetimeTimeout(v8 - 14, a2);
      }
LABEL_23:
      v8 = v37;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v9 = P;
    if ( v5 )
    {
      v19 = v5;
      v20 = (__int64 *)P;
      do
      {
        v21 = *v20;
        IppSendDadSolicitation(*v20);
        IppDereferenceLocalAddress(v21);
        ++v20;
        --v19;
      }
      while ( v19 );
    }
    if ( v36 )
    {
      v26 = v41;
      v27 = v36;
      do
      {
        v28 = *v26;
        if ( (unsigned __int8)IppInterfaceDadEnabled(a1) && (*(_BYTE *)(a1 + 403) & 2) != 0 )
          IppSendUnsolicitedNeighborAdvertisement(v28);
        IppDereferenceLocalAddress(v28);
        ++v26;
        --v27;
      }
      while ( v27 );
      v9 = P;
    }
    if ( v9 != v44 )
      ExFreePoolWithTag(v9, 0);
  }
  else
  {
    while ( 1 )
    {
      v34 = v37;
      if ( v37 == (__int64 *)&v37 )
        break;
      if ( (__int64 **)v37[1] != &v37 || (v35 = (__int64 *)*v37, *(__int64 **)(*v37 + 8) != v37) )
        __fastfail(3u);
      v37 = (__int64 *)*v37;
      v35[1] = (__int64)&v37;
      *v34 = 0LL;
      v34[1] = 0LL;
      v34[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v34, 0LL, 0LL);
      IppStartUnicastAddressTimer(a1, v34 - 14, a2, 1LL);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( v7 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20888LL) += v7;
    IppTimerProtocolTimersProcessed += v7;
  }
}
