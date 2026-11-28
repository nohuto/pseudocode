/*
 * XREFs of IppAddressSetTimeout @ 0x1C0063668
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0063170 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C0063400 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppDadComplete @ 0x1C0086BEC (IppDadComplete.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0086DBC (IppHandleAddressLifetimeTimeout.c)
 *     IppInterfaceDadEnabled @ 0x1C0089C50 (IppInterfaceDadEnabled.c)
 *     IppStartUnicastAddressTimer @ 0x1C0089D60 (IppStartUnicastAddressTimer.c)
 *     TtStopTimer @ 0x1C008B8A0 (TtStopTimer.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C008E7D4 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C008E8B4 (IppSendDadSolicitation.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

void __fastcall IppAddressSetTimeout(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r14d
  __int64 v4; // rbx
  __int64 v5; // r15
  unsigned int v7; // r13d
  __int64 v8; // rsi
  __int64 *v9; // rsi
  __int64 *v10; // rax
  __int64 ***NextExpiredTimerWheelEntry; // rbx
  __int64 ***v12; // rax
  __int64 *v13; // rbx
  bool v14; // zf
  __int64 *v15; // rsi
  __int64 v16; // r12
  __int64 v17; // rbx
  __int64 *v18; // rcx
  __int64 *v19; // rbx
  __int16 v20; // ax
  __int16 v21; // ax
  __int64 *v22; // rdx
  __int64 *v23; // rcx
  __int64 **v24; // rax
  __int16 v25; // ax
  __int16 v26; // ax
  __int64 *v27; // rbx
  __int64 v28; // rsi
  __int64 *PoolWithTag; // rax
  __int64 *v30; // rbx
  __int64 *v31; // rax
  __int64 *v32; // [rsp+20h] [rbp-E0h] BYREF
  __int64 **v33; // [rsp+28h] [rbp-D8h]
  PVOID P; // [rsp+30h] [rbp-D0h]
  unsigned int v35; // [rsp+38h] [rbp-C8h]
  __int64 *v36; // [rsp+40h] [rbp-C0h]
  __int64 **v37; // [rsp+48h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v39[80]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v40[80]; // [rsp+C0h] [rbp-40h] BYREF

  v2 = 0;
  v36 = (__int64 *)v39;
  v4 = a1 + 376;
  v5 = 0LL;
  P = v40;
  v7 = 0;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  v8 = *(_QWORD *)(a1 + 696);
  v33 = &v32;
  v35 = 0;
  v32 = (__int64 *)&v32;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v8) )
    goto LABEL_4;
  if ( !(unsigned __int8)RtlUpdateCurrentTimerWheelTick(v8, a2) )
    goto LABEL_4;
  NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v8);
  if ( !NextExpiredTimerWheelEntry )
    goto LABEL_4;
  do
  {
    TtStopTimer(v8);
    v12 = (__int64 ***)v33;
    *NextExpiredTimerWheelEntry = &v32;
    NextExpiredTimerWheelEntry[1] = (__int64 **)v12;
    if ( *v12 != &v32 )
      __fastfail(3u);
    *v12 = (__int64 **)NextExpiredTimerWheelEntry;
    v35 = ++v2;
    v33 = (__int64 **)NextExpiredTimerWheelEntry;
    NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v8);
  }
  while ( NextExpiredTimerWheelEntry );
  if ( v2 > 0xA )
  {
    P = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v2, 0x676E7049u);
    PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v2, 0x676E7049u);
    v36 = PoolWithTag;
    v9 = PoolWithTag;
    if ( !P || !PoolWithTag )
    {
      while ( 1 )
      {
        v30 = v32;
        if ( v32 == (__int64 *)&v32 )
          break;
        v31 = (__int64 *)*v32;
        if ( (__int64 **)v32[1] != &v32 || (__int64 *)v31[1] != v32 )
          __fastfail(3u);
        v32 = (__int64 *)*v32;
        v31[1] = (__int64)&v32;
        *v30 = 0LL;
        v30[1] = 0LL;
        v30[2] = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v30, 0LL, 0LL);
        IppStartUnicastAddressTimer(a1, v30 - 14, a2, 1LL);
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_11;
    }
  }
  else
  {
LABEL_4:
    v9 = (__int64 *)v39;
  }
  v10 = v32;
  if ( v32 != (__int64 *)&v32 )
  {
    do
    {
      v13 = v10 - 14;
      v14 = *((_BYTE *)v10 - 52) == 36;
      v37 = (__int64 **)*v10;
      if ( v14 )
      {
        v22 = v10;
        v23 = (__int64 *)*v10;
        v24 = (__int64 **)v13[15];
        if ( (__int64 *)v23[1] != v13 + 14 || *v24 != v22 )
          __fastfail(3u);
        *v24 = v23;
        v23[1] = (__int64)v24;
        *v22 = 0LL;
        v13[15] = 0LL;
        v13[16] = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v22, 0LL, 0LL);
        v25 = *((_WORD *)v13 + 68);
        if ( v25 )
        {
          v26 = v25 - 1;
          *((_WORD *)v13 + 68) = v26;
          if ( v26 )
          {
            *((_QWORD *)P + v7) = v13;
            CarAcquireCacheAwareReference(v13[4], 1LL);
            IppStartUnicastAddressTimer(a1, v13, a2, *(unsigned int *)(a1 + 492));
            ++v7;
          }
          else
          {
            v9[v5] = (__int64)v13;
            *(_DWORD *)(a1 + 488) = 0;
            CarAcquireCacheAwareReference(v13[4], 1LL);
            IppDadComplete(v13, a2);
            v5 = (unsigned int)(v5 + 1);
          }
        }
        else
        {
          IppHandleAddressLifetimeTimeout(v13, a2);
        }
      }
      v10 = (__int64 *)v37;
    }
    while ( v37 != &v32 );
    goto LABEL_22;
  }
  while ( v10 != (__int64 *)&v32 )
  {
    v18 = (__int64 *)*v10;
    if ( (__int64 **)v10[1] != &v32 || (__int64 *)v18[1] != v10 )
      __fastfail(3u);
    v32 = (__int64 *)*v10;
    v19 = v10 - 14;
    v18[1] = (__int64)&v32;
    *v10 = 0LL;
    v10[1] = 0LL;
    v10[2] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v10, 0LL, 0LL);
    v20 = *((_WORD *)v19 + 68);
    if ( v20 )
    {
      v21 = v20 - 1;
      *((_WORD *)v19 + 68) = v21;
      if ( v21 )
      {
        *((_QWORD *)P + v7) = v19;
        CarAcquireCacheAwareReference(v19[4], 1LL);
        IppStartUnicastAddressTimer(a1, v19, a2, *(unsigned int *)(a1 + 492));
        ++v7;
      }
      else
      {
        v9[v5] = (__int64)v19;
        *(_DWORD *)(a1 + 488) = 0;
        CarAcquireCacheAwareReference(v19[4], 1LL);
        IppDadComplete(v19, a2);
        v5 = (unsigned int)(v5 + 1);
      }
    }
    else
    {
      IppHandleAddressLifetimeTimeout(v19, a2);
    }
LABEL_22:
    v10 = v32;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v7 )
  {
    v15 = (__int64 *)P;
    v16 = v7;
    do
    {
      v17 = *v15;
      IppSendDadSolicitation(*v15);
      IppDereferenceLocalAddress(v17);
      ++v15;
      --v16;
    }
    while ( v16 );
  }
  if ( (_DWORD)v5 )
  {
    v27 = v36;
    do
    {
      v28 = *v27;
      if ( (unsigned __int8)IppInterfaceDadEnabled(a1) && (*(_BYTE *)(a1 + 395) & 2) != 0 )
        IppSendUnsolicitedNeighborAdvertisement(v28);
      IppDereferenceLocalAddress(v28);
      ++v27;
      --v5;
    }
    while ( v5 );
    v2 = v35;
  }
  if ( P != v40 )
    ExFreePoolWithTag(P, 0);
LABEL_11:
  if ( v2 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 20848LL) += v2;
    IppTimerProtocolTimersProcessed += v2;
  }
}
