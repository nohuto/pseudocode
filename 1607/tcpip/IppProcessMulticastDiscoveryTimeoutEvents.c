/*
 * XREFs of IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0021E58
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0024130 (Ipv4pInterfaceSetTimeout.c)
 *     IppMulticastWorkerRoutine @ 0x1C0090BB0 (IppMulticastWorkerRoutine.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C0094BDC (IppMulticastDiscoveryTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppMillisecondsToTicks @ 0x1C0020380 (IppMillisecondsToTicks.c)
 *     IppResetMulticastTimer @ 0x1C00203CC (IppResetMulticastTimer.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C00222C0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     TtFireTimerEx @ 0x1C0022368 (TtFireTimerEx.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     TtTriggerFastTimers @ 0x1C008EF68 (TtTriggerFastTimers.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C008F0B4 (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00AAF14 (IppSendMulticastDiscoveryRecords.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryTimeoutEvents(KSPIN_LOCK *a1, __int64 a2, unsigned int a3, char a4)
{
  KSPIN_LOCK v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // r13
  unsigned int v10; // r15d
  unsigned int v11; // eax
  int v12; // r10d
  unsigned int v13; // ebx
  _BYTE *PoolWithTag; // r12
  __int64 v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // rdi
  bool v21; // zf
  unsigned int *v22; // rsi
  int v23; // eax
  const void **v24; // rdx
  _BYTE *v25; // r13
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // r15
  __int64 v29; // r9
  int v31; // eax
  int v32; // ecx
  unsigned __int32 v33; // ecx
  int v34; // ett
  unsigned int v35; // eax
  unsigned __int32 v36; // ecx
  int v37; // ett
  unsigned int v38; // eax
  __int64 v39; // rdi
  unsigned int v40; // esi
  __int64 v41; // rax
  _QWORD *v42; // rdi
  __int64 v43; // rbx
  __int64 v44; // rcx
  char v45; // [rsp+30h] [rbp-D0h]
  int v46; // [rsp+34h] [rbp-CCh]
  _QWORD v47[2]; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v48[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v49; // [rsp+50h] [rbp-B0h]
  unsigned int v50; // [rsp+54h] [rbp-ACh]
  __int64 v51; // [rsp+58h] [rbp-A8h]
  __int64 v52; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v53; // [rsp+68h] [rbp-98h]
  size_t Size; // [rsp+70h] [rbp-90h]
  _QWORD v55[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v56; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-58h] BYREF
  int v59; // [rsp+B0h] [rbp-50h]
  int v60; // [rsp+B4h] [rbp-4Ch]
  _BYTE v61[24]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE P[832]; // [rsp+D0h] [rbp-30h] BYREF

  v4 = *a1;
  v5 = (__int64 *)(a1 + 48);
  v56 = a2;
  v6 = a2;
  v49 = 0;
  v51 = *(_QWORD *)(v4 + 40);
  v10 = 0;
  LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(v51 + 16) + 6LL);
  v55[1] = v55;
  v53 = &v52;
  v55[0] = 0LL;
  v52 = 0LL;
  KeAcquireInStackQueuedSpinLock(a1 + 48, &LockHandle);
  while ( *((_DWORD *)v5 + 2) )
    ;
  if ( (a1[50] & 1) != 0 )
    goto LABEL_41;
  v46 = *((_DWORD *)a1 + 188);
  if ( a4 )
  {
    v11 = TtTriggerFastTimers(v6, v47);
  }
  else
  {
    v11 = TtFireTimerEx(v6, a3, v47);
    v12 = v46;
  }
  v50 = v11;
  v10 = v11;
  if ( !v11 )
    goto LABEL_41;
  if ( v12 == 3 )
  {
    v13 = 1;
    goto LABEL_9;
  }
  v13 = v11;
  if ( v11 > 4 )
  {
    if ( v11 <= 0x13B13B1 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 208LL * v11, 0x676E7049u);
      if ( PoolWithTag )
        goto LABEL_10;
      while ( (_QWORD *)v47[0] != v47 )
      {
        do
        {
          v36 = 1664525 * IppRandomValue + 1013904223;
          v37 = IppRandomValue;
        }
        while ( v37 != _InterlockedCompareExchange(&IppRandomValue, v36, IppRandomValue) );
        v38 = IppMillisecondsToTicks((1000 * (unsigned __int64)v36) >> 32);
        v39 = v47[0];
        v40 = v38;
        v41 = *(_QWORD *)v47[0];
        if ( v6 == a1[91] )
        {
          if ( *(_QWORD **)(v47[0] + 8LL) != v47 || *(_QWORD *)(v41 + 8) != v47[0] )
            __fastfail(3u);
          v47[0] = *(_QWORD *)v47[0];
          *(_QWORD *)(v41 + 8) = v47;
          v42 = (_QWORD *)(v39 - 160);
          v43 = (__int64)(v42 + 20);
          v42[20] = 0LL;
          v42[21] = 0LL;
          v42[22] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v42 + 20, 0LL, 0LL);
          v44 = *(_QWORD *)(v42[1] + 728LL);
        }
        else if ( v6 == a1[92] )
        {
          if ( *(_QWORD **)(v47[0] + 8LL) != v47 || *(_QWORD *)(v41 + 8) != v47[0] )
            __fastfail(3u);
          v47[0] = *(_QWORD *)v47[0];
          *(_QWORD *)(v41 + 8) = v47;
          v42 = (_QWORD *)(v39 - 184);
          v43 = (__int64)(v42 + 23);
          v42[23] = 0LL;
          v42[24] = 0LL;
          v42[25] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v42 + 23, 0LL, 0LL);
          v44 = *(_QWORD *)(v42[1] + 736LL);
        }
        else
        {
          if ( *(_QWORD **)(v47[0] + 8LL) != v47 || *(_QWORD *)(v41 + 8) != v47[0] )
            __fastfail(3u);
          v47[0] = *(_QWORD *)v47[0];
          *(_QWORD *)(v41 + 8) = v47;
          v42 = (_QWORD *)(v39 - 136);
          v43 = (__int64)(v42 + 17);
          v42[17] = 0LL;
          v42[18] = 0LL;
          v42[19] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v42 + 17, 0LL, 0LL);
          v44 = *(_QWORD *)(v42[1] + 720LL);
        }
        IppResetMulticastTimer(v44, v43, (__int64)v42, v40, v40, (char)PoolWithTag);
        IppDereferenceLocalMulticastAddressUnderLock(v42);
      }
    }
LABEL_41:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v10;
  }
LABEL_9:
  PoolWithTag = P;
LABEL_10:
  memset(PoolWithTag, 0, 208LL * v13);
  v15 = v46;
  while ( 1 )
  {
    v16 = v47[0];
    if ( (_QWORD *)v47[0] == v47 )
      break;
    v17 = *(_QWORD *)v47[0];
    v45 = 1;
    if ( v6 == a1[90] )
    {
      if ( *(_QWORD **)(v47[0] + 8LL) != v47 || *(_QWORD *)(v17 + 8) != v47[0] )
        __fastfail(3u);
      v47[0] = *(_QWORD *)v47[0];
      *(_QWORD *)(v17 + 8) = v47;
      v18 = v16 - 136;
      *(_QWORD *)(v18 + 136) = 0LL;
      *(_QWORD *)(v18 + 144) = 0LL;
      *(_QWORD *)(v18 + 152) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v18 + 136, 0LL, 0LL);
      if ( *(_DWORD *)(v51 + 17584) == 2 )
      {
        if ( v15 == 3 )
        {
          --*(_DWORD *)(v18 + 128);
          v31 = *(_DWORD *)(v18 + 124);
          v32 = *(_DWORD *)(v18 + 128);
          if ( v31 )
          {
            v21 = *(_DWORD *)(v18 + 120) == 0;
            v20 = 1LL;
            v48[0] = 3;
            if ( !v21 )
              v48[0] = 4;
            *(_DWORD *)(v18 + 124) = v31 - 1;
          }
          else
          {
            v48[0] = 5;
            v48[1] = 6;
            v20 = 2LL;
          }
          if ( !v32 )
            goto LABEL_22;
        }
        else
        {
          if ( *(_DWORD *)(v18 + 120) || (v48[0] = 8, *(_QWORD *)(v18 + 104) != v18 + 104) )
            v48[0] = 7;
          v20 = 1LL;
          if ( *(_BYTE *)(v18 + 124) )
            *(_BYTE *)(v18 + 124) = 0;
          else
            --*(_DWORD *)(v18 + 128);
          v21 = *(_DWORD *)(v18 + 128) == 0;
          *(_DWORD *)(v18 + 132) = 1;
          if ( v21 )
            goto LABEL_22;
        }
        do
        {
          v33 = 1664525 * IppRandomValue + 1013904223;
          v34 = IppRandomValue;
        }
        while ( v34 != _InterlockedCompareExchange(&IppRandomValue, v33, IppRandomValue) );
        v35 = IppMillisecondsToTicks((1000 * (unsigned __int64)v33) >> 32);
        IppResetMulticastTimer(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 720LL), v18 + 136, v18, v35, v35, 0);
        goto LABEL_22;
      }
    }
    else if ( v6 == a1[91] )
    {
      if ( *(_QWORD **)(v47[0] + 8LL) != v47 || *(_QWORD *)(v17 + 8) != v47[0] )
        __fastfail(3u);
      v47[0] = *(_QWORD *)v47[0];
      *(_QWORD *)(v17 + 8) = v47;
      v18 = v16 - 160;
      *(_QWORD *)(v18 + 160) = 0LL;
      *(_QWORD *)(v18 + 168) = 0LL;
      *(_QWORD *)(v18 + 176) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v18 + 160, 0LL, 0LL);
      if ( *(_DWORD *)(v51 + 17584) == 2 )
      {
        v20 = 1LL;
        goto LABEL_80;
      }
    }
    else
    {
      if ( *(_QWORD **)(v47[0] + 8LL) != v47 || *(_QWORD *)(v17 + 8) != v47[0] )
        __fastfail(3u);
      v47[0] = *(_QWORD *)v47[0];
      *(_QWORD *)(v17 + 8) = v47;
      v18 = v16 - 184;
      *(_QWORD *)(v18 + 184) = 0LL;
      *(_QWORD *)(v18 + 192) = 0LL;
      *(_QWORD *)(v18 + 200) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v18 + 184, 0LL, 0LL);
      if ( *(_DWORD *)(v51 + 17584) == 2 )
      {
        v20 = 1LL;
        if ( *(_DWORD *)(v18 + 132) )
        {
          v48[0] = 1;
          v45 = 0;
          goto LABEL_22;
        }
LABEL_80:
        v45 = 1;
        if ( *(_DWORD *)(v18 + 120) )
          v48[0] = 2;
        else
          v48[0] = 1;
LABEL_22:
        v22 = v48;
        do
        {
          if ( v46 == 3 )
          {
            LOBYTE(v19) = v45;
            IppQueueMulticastDiscoveryRecord(v18, *v22, v19, v55);
          }
          else
          {
            v23 = *v22;
            v58 = 0LL;
            v60 = 0;
            v24 = *(const void ***)(v18 + 16);
            v59 = v23;
            memmove(v61, *v24, (unsigned int)Size);
            v25 = &PoolWithTag[208 * v49];
            if ( (*(int (__fastcall **)(KSPIN_LOCK *, _QWORD, __int64 *, _BYTE *))(v51 + 272))(
                   a1,
                   *(unsigned __int16 *)(v51 + 58),
                   &v58,
                   v25) >= 0 )
            {
              ++v49;
              *v53 = (__int64)v25;
              v53 = (__int64 *)(v25 + 200);
            }
          }
          ++v22;
          --v20;
        }
        while ( v20 );
        v10 = v50;
        v6 = v56;
        v15 = v46;
      }
    }
    IppDereferenceLocalMulticastAddressUnderLock(v18);
  }
  if ( v46 == 3 )
    IppSendMulticastDiscoveryRecords(a1, v55, PoolWithTag, &v52);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v27 = v52;
  if ( v52 )
  {
    v28 = v51;
    do
    {
      v52 = *(_QWORD *)(v27 + 200);
      v29 = *(unsigned __int16 *)(v27 + 56);
      *(_QWORD *)(v27 + 200) = 0LL;
      IppSendDatagramsCommon(v26, 0, v28, *(_QWORD *)((v29 << 6) + v28 + 544), v27);
      v26 = *(_QWORD *)(v27 + 120);
      if ( v26 )
      {
        IppDereferenceLocalAddress(v26);
        *(_QWORD *)(v27 + 120) = 0LL;
      }
      v27 = v52;
    }
    while ( v52 );
    v10 = v50;
  }
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
