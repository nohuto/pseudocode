/*
 * XREFs of IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0063DDC
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0063170 (Ipv4pInterfaceSetTimeout.c)
 *     IppMulticastWorkerRoutine @ 0x1C00A3A50 (IppMulticastWorkerRoutine.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C00AA548 (IppMulticastDiscoveryTimeout.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x1C002A52C (IppResetMulticastTimer.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006445C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppMillisecondsToTicks @ 0x1C0066D3C (IppMillisecondsToTicks.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00A2184 (IppSendMulticastDiscoveryRecords.c)
 *     TtTriggerFastTimers @ 0x1C00A2A54 (TtTriggerFastTimers.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C00A42F0 (IppQueueMulticastDiscoveryRecord.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryTimeoutEvents(_QWORD *a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // r12
  _QWORD *v7; // rsi
  unsigned int v10; // r15d
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 **v12; // rbx
  int v13; // r10d
  unsigned int v15; // ebx
  _BYTE *PoolWithTag; // r13
  __int64 *v17; // rbx
  __int64 *v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rsi
  bool v24; // zf
  _QWORD *v25; // r12
  unsigned int *v26; // r14
  char v27; // r15
  int v28; // eax
  const void **v29; // rdx
  _BYTE *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // r15
  __int64 v34; // r9
  __int64 ***v35; // rax
  int v36; // eax
  int v37; // ecx
  unsigned __int32 v38; // ecx
  int v39; // ett
  unsigned int v40; // eax
  __int64 v41; // rcx
  __int64 ***v42; // rax
  __int64 v43; // rdx
  unsigned __int32 v44; // ecx
  int v45; // ett
  unsigned int v46; // r14d
  __int64 *v47; // rsi
  __int64 *v48; // rax
  __int64 *v49; // rsi
  __int64 v50; // rbx
  __int64 v51; // rcx
  __int64 *v52; // rsi
  __int64 v53; // rax
  char v54; // [rsp+30h] [rbp-D0h]
  int v55; // [rsp+34h] [rbp-CCh]
  __int64 *v56; // [rsp+38h] [rbp-C8h] BYREF
  __int64 **v57; // [rsp+40h] [rbp-C0h]
  _DWORD v58[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v59; // [rsp+50h] [rbp-B0h]
  int v60; // [rsp+54h] [rbp-ACh]
  char v61[8]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v62; // [rsp+60h] [rbp-A0h]
  _QWORD *v63; // [rsp+68h] [rbp-98h]
  __int64 v64; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v65; // [rsp+78h] [rbp-88h]
  size_t Size; // [rsp+80h] [rbp-80h]
  _QWORD v67[2]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE *v68; // [rsp+98h] [rbp-68h]
  __int64 v69; // [rsp+A0h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v71; // [rsp+C0h] [rbp-40h] BYREF
  int v72; // [rsp+C8h] [rbp-38h]
  int v73; // [rsp+CCh] [rbp-34h]
  char v74[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE P[832]; // [rsp+E0h] [rbp-20h] BYREF

  v4 = *a1;
  v5 = a1 + 47;
  v69 = a2;
  v6 = a2;
  v63 = a1;
  v7 = a1;
  v60 = 0;
  v62 = *(_QWORD *)(v4 + 120);
  v10 = 0;
  LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(v62 + 16) + 6LL);
  v67[1] = v67;
  v65 = &v64;
  v67[0] = 0LL;
  v64 = 0LL;
  KeAcquireInStackQueuedSpinLock(a1 + 47, &LockHandle);
  while ( *((_DWORD *)v5 + 2) )
    ;
  if ( (v7[49] & 1) != 0 )
    goto LABEL_10;
  v55 = *((_DWORD *)v7 + 186);
  if ( a4 )
  {
    v10 = TtTriggerFastTimers(v6, &v56);
    v59 = v10;
  }
  else
  {
    v59 = 0;
    v57 = &v56;
    v56 = (__int64 *)&v56;
    if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v6) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v6, a3) )
    {
      while ( 1 )
      {
        NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v6);
        v12 = (__int64 **)NextExpiredTimerWheelEntry;
        if ( !NextExpiredTimerWheelEntry )
          break;
        *(_DWORD *)(NextExpiredTimerWheelEntry + 20) = 0;
        if ( *(_DWORD *)(NextExpiredTimerWheelEntry + 16) )
        {
          RtlCleanupTimerWheelEntry(v6, NextExpiredTimerWheelEntry, v61);
        }
        else
        {
          v41 = *(_QWORD *)NextExpiredTimerWheelEntry;
          v42 = *(__int64 ****)(NextExpiredTimerWheelEntry + 8);
          if ( (__int64 **)(*v12)[1] != v12 || *v42 != v12 )
            __fastfail(3u);
          *v42 = (__int64 **)v41;
          *(_QWORD *)(v41 + 8) = v42;
        }
        *v12 = 0LL;
        v12[1] = 0LL;
        v12[2] = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v12, 0LL, 0LL);
        v35 = (__int64 ***)v57;
        *v12 = (__int64 *)&v56;
        v12[1] = (__int64 *)v35;
        if ( *v35 != &v56 )
          __fastfail(3u);
        ++v10;
        *v35 = v12;
        v59 = v10;
        v57 = v12;
      }
    }
    v13 = v55;
  }
  if ( !v10 )
    goto LABEL_10;
  if ( v13 == 3 )
  {
    v15 = 1;
  }
  else
  {
    v15 = v10;
    if ( v10 > 4 )
    {
      if ( v10 <= 0x13B13B1 )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 208LL * v10, 0x676E7049u);
        if ( PoolWithTag )
          goto LABEL_15;
        while ( v56 != (__int64 *)&v56 )
        {
          do
          {
            v44 = 1664525 * IppRandomValue + 1013904223;
            v45 = IppRandomValue;
          }
          while ( v45 != _InterlockedCompareExchange(&IppRandomValue, v44, IppRandomValue) );
          v46 = IppMillisecondsToTicks((1000 * (unsigned __int64)v44) >> 32, v43);
          if ( v6 == v7[90] )
          {
            v47 = v56;
            v48 = (__int64 *)*v56;
            if ( (__int64 **)v56[1] != &v56 || (__int64 *)v48[1] != v56 )
              __fastfail(3u);
            v56 = (__int64 *)*v56;
            v48[1] = (__int64)&v56;
            v49 = v47 - 20;
            v50 = (__int64)(v49 + 20);
            v49[20] = 0LL;
            v49[21] = 0LL;
            v49[22] = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v49 + 20, 0LL, 0LL);
            v51 = *(_QWORD *)(v49[1] + 720);
          }
          else
          {
            v24 = v6 == v7[91];
            v52 = v56;
            v53 = *v56;
            if ( v24 )
            {
              if ( (__int64 **)v56[1] != &v56 || *(__int64 **)(v53 + 8) != v56 )
                __fastfail(3u);
              v56 = (__int64 *)*v56;
              *(_QWORD *)(v53 + 8) = &v56;
              v49 = v52 - 23;
              v50 = (__int64)(v49 + 23);
              v49[23] = 0LL;
              v49[24] = 0LL;
              v49[25] = 0LL;
              RtlInitializeTimerWheelEntry(0LL, v49 + 23, 0LL, 0LL);
              v51 = *(_QWORD *)(v49[1] + 728);
            }
            else
            {
              if ( (__int64 **)v56[1] != &v56 || *(__int64 **)(v53 + 8) != v56 )
                __fastfail(3u);
              v56 = (__int64 *)*v56;
              *(_QWORD *)(v53 + 8) = &v56;
              v49 = v52 - 17;
              v50 = (__int64)(v49 + 17);
              v49[17] = 0LL;
              v49[18] = 0LL;
              v49[19] = 0LL;
              RtlInitializeTimerWheelEntry(0LL, v49 + 17, 0LL, 0LL);
              v51 = *(_QWORD *)(v49[1] + 712);
            }
          }
          IppResetMulticastTimer(v51, v50, (__int64)v49, v46, v46, 0);
          IppDereferenceLocalMulticastAddressUnderLock(v49);
          v7 = v63;
        }
      }
LABEL_10:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return v10;
    }
  }
  PoolWithTag = P;
LABEL_15:
  memset(PoolWithTag, 0, 208LL * v15);
  while ( 1 )
  {
    v17 = v56;
    if ( v56 == (__int64 *)&v56 )
      break;
    v18 = (__int64 *)*v56;
    v54 = 1;
    if ( v6 == v7[89] )
    {
      if ( (__int64 **)v56[1] != &v56 || (__int64 *)v18[1] != v56 )
        __fastfail(3u);
      v56 = v18;
      v18[1] = (__int64)&v56;
      v19 = (__int64)(v17 - 17);
      *(_QWORD *)(v19 + 136) = 0LL;
      *(_QWORD *)(v19 + 144) = 0LL;
      *(_QWORD *)(v19 + 152) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v19 + 136, 0LL, 0LL);
      if ( *(_DWORD *)(v62 + 17460) == 2 )
      {
        v22 = v55;
        if ( v55 == 3LL )
        {
          --*(_DWORD *)(v19 + 128);
          v36 = *(_DWORD *)(v19 + 124);
          v37 = *(_DWORD *)(v19 + 128);
          if ( v36 )
          {
            v24 = *(_DWORD *)(v19 + 120) == 0;
            v23 = 1LL;
            v58[0] = 3;
            if ( !v24 )
              v58[0] = 4;
            *(_DWORD *)(v19 + 124) = v36 - 1;
          }
          else
          {
            v58[0] = 5;
            v58[1] = 6;
            v23 = 2LL;
          }
          if ( v37 )
            goto LABEL_54;
        }
        else
        {
          if ( *(_DWORD *)(v19 + 120) || (v58[0] = 8, *(_QWORD *)(v19 + 104) != v19 + 104) )
            v58[0] = 7;
          v23 = 1LL;
          if ( *(_BYTE *)(v19 + 124) )
            *(_BYTE *)(v19 + 124) = 0;
          else
            --*(_DWORD *)(v19 + 128);
          v24 = *(_DWORD *)(v19 + 128) == 0;
          *(_DWORD *)(v19 + 132) = 1;
          if ( v24 )
            goto LABEL_27;
          do
          {
LABEL_54:
            v38 = 1664525 * IppRandomValue + 1013904223;
            v39 = IppRandomValue;
          }
          while ( v39 != _InterlockedCompareExchange(&IppRandomValue, v38, IppRandomValue) );
          v40 = IppMillisecondsToTicks((1000 * (unsigned __int64)v38) >> 32, v20);
          IppResetMulticastTimer(*(_QWORD *)(*(_QWORD *)(v19 + 8) + 712LL), v19 + 136, v19, v40, v40, 0);
        }
LABEL_56:
        v22 = v55;
        goto LABEL_27;
      }
    }
    else if ( v6 == v7[90] )
    {
      if ( (__int64 **)v56[1] != &v56 || (__int64 *)v18[1] != v56 )
        __fastfail(3u);
      v56 = v18;
      v18[1] = (__int64)&v56;
      v19 = (__int64)(v17 - 20);
      *(_QWORD *)(v19 + 160) = 0LL;
      *(_QWORD *)(v19 + 168) = 0LL;
      *(_QWORD *)(v19 + 176) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v19 + 160, 0LL, 0LL);
      if ( *(_DWORD *)(v62 + 17460) == 2 )
      {
        v23 = 1LL;
        goto LABEL_93;
      }
    }
    else
    {
      if ( (__int64 **)v56[1] != &v56 || (__int64 *)v18[1] != v56 )
        __fastfail(3u);
      v56 = v18;
      v18[1] = (__int64)&v56;
      v19 = (__int64)(v17 - 23);
      *(_QWORD *)(v19 + 184) = 0LL;
      *(_QWORD *)(v19 + 192) = 0LL;
      *(_QWORD *)(v19 + 200) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v19 + 184, 0LL, 0LL);
      if ( *(_DWORD *)(v62 + 17460) == 2 )
      {
        v23 = 1LL;
        if ( *(_DWORD *)(v19 + 132) )
        {
          v58[0] = 1;
          v54 = 0;
          goto LABEL_56;
        }
LABEL_93:
        v24 = *(_DWORD *)(v19 + 120) == 0;
        v22 = v55;
        v54 = 1;
        if ( v24 )
          v58[0] = 1;
        else
          v58[0] = 2;
LABEL_27:
        v25 = v63;
        v26 = v58;
        v27 = v54;
        do
        {
          if ( v22 == 3 )
          {
            LOBYTE(v21) = v27;
            IppQueueMulticastDiscoveryRecord(v19, *v26, v21, v67);
          }
          else
          {
            v28 = *v26;
            v71 = 0LL;
            v73 = 0;
            v29 = *(const void ***)(v19 + 16);
            v72 = v28;
            memmove(v74, *v29, (unsigned int)Size);
            v68 = &PoolWithTag[208 * v60];
            if ( (*(int (__fastcall **)(_QWORD *, _QWORD, __int64 *, _BYTE *))(v62 + 272))(
                   v25,
                   *(unsigned __int16 *)(v62 + 360),
                   &v71,
                   v68) >= 0 )
            {
              v30 = v68;
              ++v60;
              *v65 = (__int64)v68;
              v65 = (__int64 *)(v30 + 200);
            }
          }
          v22 = v55;
          ++v26;
          --v23;
        }
        while ( v23 );
        v10 = v59;
        v6 = v69;
        v7 = v63;
      }
    }
    IppDereferenceLocalMulticastAddressUnderLock(v19);
  }
  if ( v55 == 3 )
    IppSendMulticastDiscoveryRecords(v7, v67, PoolWithTag, &v64);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v32 = v64;
  if ( v64 )
  {
    v33 = v62;
    do
    {
      v64 = *(_QWORD *)(v32 + 200);
      v34 = *(unsigned __int16 *)(v32 + 56);
      *(_QWORD *)(v32 + 200) = 0LL;
      IppSendDatagramsCommon(v31, 0, v33, *(_QWORD *)((v34 << 6) + v33 + 552), v32);
      v31 = *(_QWORD *)(v32 + 120);
      if ( v31 )
      {
        IppDereferenceLocalAddress(v31);
        *(_QWORD *)(v32 + 120) = 0LL;
      }
      v32 = v64;
    }
    while ( v64 );
    v10 = v59;
  }
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
