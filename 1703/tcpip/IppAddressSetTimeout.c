/*
 * XREFs of IppAddressSetTimeout @ 0x1C0049888
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0049380 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C0049610 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C004F4F0 (IppHandleAddressLifetimeTimeout.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppInterfaceDadEnabled @ 0x1C008C860 (IppInterfaceDadEnabled.c)
 *     IppStartUnicastAddressTimer @ 0x1C008F9C0 (IppStartUnicastAddressTimer.c)
 *     IppDadComplete @ 0x1C0090298 (IppDadComplete.c)
 *     TtStopTimer @ 0x1C0093A58 (TtStopTimer.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C00A44C0 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C00A45A4 (IppSendDadSolicitation.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

void __fastcall IppAddressSetTimeout(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r14d
  __int64 v3; // rbx
  unsigned int v6; // r12d
  __int64 *v7; // r13
  __int64 v8; // rdi
  __int64 *v9; // rdx
  __int64 ***NextExpiredTimerWheelEntry; // rbx
  _QWORD *v11; // rax
  __int64 *v12; // rdi
  bool v13; // zf
  __int64 *v14; // rdi
  __int64 v15; // r15
  __int64 v16; // rbx
  __int64 *v17; // rax
  __int64 *v18; // rdi
  __int16 v19; // ax
  __int16 v20; // ax
  __int64 *v21; // r8
  __int64 **v22; // rcx
  __int16 v23; // ax
  __int16 v24; // ax
  __int64 v25; // rdi
  __int64 v26; // rbx
  PVOID v27; // rdi
  __int64 *PoolWithTag; // rax
  __int64 *v29; // rbx
  __int64 *v30; // rax
  unsigned int v31; // [rsp+20h] [rbp-E0h]
  __int64 *v32; // [rsp+28h] [rbp-D8h] BYREF
  __int64 **v33; // [rsp+30h] [rbp-D0h]
  unsigned int v34; // [rsp+38h] [rbp-C8h]
  PVOID P; // [rsp+40h] [rbp-C0h]
  __int64 **v36; // [rsp+48h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v38[80]; // [rsp+70h] [rbp-90h] BYREF
  char v39; // [rsp+C0h] [rbp-40h] BYREF

  v2 = 0;
  v3 = a1 + 384;
  v31 = 0;
  P = v38;
  v6 = 0;
  v7 = (__int64 *)&v39;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v8 = *(_QWORD *)(a1 + 704);
  v33 = &v32;
  v34 = 0;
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
    TtStopTimer(v8, NextExpiredTimerWheelEntry);
    v11 = v33;
    if ( *v33 != (__int64 *)&v32 )
      __fastfail(3u);
    NextExpiredTimerWheelEntry[1] = v33;
    *NextExpiredTimerWheelEntry = &v32;
    ++v2;
    *v11 = NextExpiredTimerWheelEntry;
    v33 = (__int64 **)NextExpiredTimerWheelEntry;
    v34 = v2;
    NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v8);
  }
  while ( NextExpiredTimerWheelEntry );
  if ( v2 <= 0xA
    || (P = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v2, 0x676E7049u),
        v27 = P,
        PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v2, 0x676E7049u),
        (v7 = PoolWithTag, v27) && PoolWithTag) )
  {
LABEL_4:
    v9 = v32;
    if ( v32 != (__int64 *)&v32 )
    {
      do
      {
        v12 = v9 - 14;
        v13 = *((_BYTE *)v9 - 52) == 36;
        v36 = (__int64 **)*v9;
        if ( v13 )
        {
          v21 = (__int64 *)*v9;
          v22 = (__int64 **)v12[15];
          if ( *(__int64 **)(*v9 + 8) != v9 || *v22 != v9 )
            __fastfail(3u);
          *v22 = v21;
          v21[1] = (__int64)v22;
          *v9 = 0LL;
          v9[1] = 0LL;
          v9[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v9, 0LL, 0LL);
          v23 = *((_WORD *)v12 + 68);
          if ( v23 )
          {
            v24 = v23 - 1;
            *((_WORD *)v12 + 68) = v24;
            if ( v24 )
            {
              *((_QWORD *)P + v31) = v12;
              CarAcquireCacheAwareReference(v12[4], 1LL);
              IppStartUnicastAddressTimer(a1, v12, a2, *(unsigned int *)(a1 + 500));
              ++v31;
            }
            else
            {
              v7[v6] = (__int64)v12;
              *(_DWORD *)(a1 + 496) = 0;
              CarAcquireCacheAwareReference(v12[4], 1LL);
              IppDadComplete(v12, a2, 3LL);
              ++v6;
            }
          }
          else
          {
            IppHandleAddressLifetimeTimeout(v12, a2);
          }
        }
        v9 = (__int64 *)v36;
      }
      while ( v36 != &v32 );
      goto LABEL_21;
    }
    while ( v9 != (__int64 *)&v32 )
    {
      v17 = (__int64 *)*v9;
      if ( (__int64 **)v9[1] != &v32 || (__int64 *)v17[1] != v9 )
        __fastfail(3u);
      v32 = (__int64 *)*v9;
      v17[1] = (__int64)&v32;
      v18 = v9 - 14;
      *v9 = 0LL;
      v9[1] = 0LL;
      v9[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v9, 0LL, 0LL);
      v19 = *((_WORD *)v18 + 68);
      if ( v19 )
      {
        v20 = v19 - 1;
        *((_WORD *)v18 + 68) = v20;
        if ( v20 )
        {
          *((_QWORD *)P + v31) = v18;
          CarAcquireCacheAwareReference(v18[4], 1LL);
          IppStartUnicastAddressTimer(a1, v18, a2, *(unsigned int *)(a1 + 500));
          ++v31;
        }
        else
        {
          v7[v6] = (__int64)v18;
          *(_DWORD *)(a1 + 496) = 0;
          CarAcquireCacheAwareReference(v18[4], 1LL);
          IppDadComplete(v18, a2, 3LL);
          ++v6;
        }
      }
      else
      {
        IppHandleAddressLifetimeTimeout(v18, a2);
      }
LABEL_21:
      v9 = v32;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v31 )
    {
      v14 = (__int64 *)P;
      v15 = v31;
      do
      {
        v16 = *v14;
        IppSendDadSolicitation(*v14);
        IppDereferenceLocalAddress(v16);
        ++v14;
        --v15;
      }
      while ( v15 );
      v2 = v34;
    }
    if ( v6 )
    {
      v25 = v6;
      do
      {
        v26 = *v7;
        if ( (unsigned __int8)IppInterfaceDadEnabled(a1) && (*(_BYTE *)(a1 + 403) & 2) != 0 )
          IppSendUnsolicitedNeighborAdvertisement(v26);
        IppDereferenceLocalAddress(v26);
        ++v7;
        --v25;
      }
      while ( v25 );
      v2 = v34;
    }
    if ( P != v38 )
      ExFreePoolWithTag(P, 0);
  }
  else
  {
    while ( 1 )
    {
      v29 = v32;
      if ( v32 == (__int64 *)&v32 )
        break;
      v30 = (__int64 *)*v32;
      if ( (__int64 **)v32[1] != &v32 || (__int64 *)v30[1] != v32 )
        __fastfail(3u);
      v32 = (__int64 *)*v32;
      v30[1] = (__int64)&v32;
      *v29 = 0LL;
      v29[1] = 0LL;
      v29[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v29, 0LL, 0LL);
      IppStartUnicastAddressTimer(a1, v29 - 14, a2, 1LL);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( v2 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20904LL) += v2;
    IppTimerProtocolTimersProcessed += v2;
  }
}
