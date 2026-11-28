/*
 * XREFs of IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C004ACC8
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0049380 (Ipv4pInterfaceSetTimeout.c)
 *     IppMulticastWorkerRoutine @ 0x1C00A4A20 (IppMulticastWorkerRoutine.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C00AC6F8 (IppMulticastDiscoveryTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     IppMillisecondsToTicks @ 0x1C004CB28 (IppMillisecondsToTicks.c)
 *     IppResetMulticastTimer @ 0x1C004CB84 (IppResetMulticastTimer.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0078DFC (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppAddressTrace @ 0x1C0088674 (IppAddressTrace.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C008FE30 (IppSendMulticastDiscoveryRecords.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00931D0 (IppDeleteAdaptiveTableEntry.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C00A5C1C (IppQueueMulticastDiscoveryRecord.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     IppLeaveGroupAtFl @ 0x1C00BA794 (IppLeaveGroupAtFl.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryTimeoutEvents(_QWORD *a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // r13
  _QWORD *v7; // r15
  unsigned int v10; // r14d
  int v11; // edx
  __int64 **v12; // rax
  __int64 *v13; // rcx
  __int64 ***v14; // rcx
  __int64 *v15; // rax
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 **v17; // rbx
  unsigned int v18; // edi
  _BYTE *PoolWithTag; // r12
  __int64 *v20; // rsi
  __int64 *v21; // rax
  __int64 *v22; // rdi
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // edx
  __int64 v26; // r15
  int v27; // ecx
  bool v28; // al
  _QWORD *v29; // r13
  unsigned int *v30; // rsi
  char v31; // r14
  __int64 v32; // r8
  _DWORD *v33; // rsi
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // r14
  __int64 v37; // r9
  __int64 **v39; // rax
  bool v40; // zf
  int v41; // eax
  const void **v42; // rdx
  _BYTE *v43; // rcx
  unsigned __int32 v44; // ecx
  int v45; // ett
  int v46; // eax
  __int64 v47; // rcx
  __int64 ***v48; // rax
  _QWORD *v49; // r12
  unsigned __int32 v50; // ecx
  int v51; // ett
  int v52; // eax
  __int64 *v53; // rdi
  int v54; // r15d
  __int64 *v55; // rax
  __int64 *v56; // rsi
  __int64 v57; // rcx
  char v58; // [rsp+30h] [rbp-D0h]
  __int64 *v59; // [rsp+38h] [rbp-C8h] BYREF
  __int64 **v60; // [rsp+40h] [rbp-C0h]
  int v61; // [rsp+48h] [rbp-B8h]
  unsigned int v62; // [rsp+4Ch] [rbp-B4h]
  char v63[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v64; // [rsp+52h] [rbp-AEh]
  int v65; // [rsp+54h] [rbp-ACh]
  __int64 v66; // [rsp+58h] [rbp-A8h]
  _DWORD v67[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v68; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v69; // [rsp+78h] [rbp-88h]
  _QWORD *v70; // [rsp+80h] [rbp-80h]
  _QWORD v71[2]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE *v72; // [rsp+98h] [rbp-68h]
  __int64 v73; // [rsp+A0h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v75; // [rsp+C0h] [rbp-40h] BYREF
  int v76; // [rsp+C8h] [rbp-38h]
  int v77; // [rsp+CCh] [rbp-34h]
  char v78[16]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE P[864]; // [rsp+E0h] [rbp-20h] BYREF

  v4 = *a1;
  v5 = a1 + 48;
  v73 = a2;
  v6 = a2;
  v70 = a1;
  v7 = a1;
  v65 = 0;
  v66 = *(_QWORD *)(v4 + 40);
  v10 = 0;
  v64 = *(_WORD *)(*(_QWORD *)(v66 + 16) + 6LL);
  v71[1] = v71;
  v69 = &v68;
  v71[0] = 0LL;
  v68 = 0LL;
  KeAcquireInStackQueuedSpinLock(a1 + 48, &LockHandle);
  while ( *((_DWORD *)v5 + 2) )
    ;
  if ( (v7[50] & 1) != 0 )
    goto LABEL_51;
  v11 = *((_DWORD *)v7 + 188);
  v61 = v11;
  v62 = 0;
  if ( a4 )
  {
    v12 = (__int64 **)(v6
                     + 8
                     * ((unsigned __int16)(*(_WORD *)(v6 + 24) + 1)
                      + 2LL * (unsigned __int16)(*(_WORD *)(v6 + 24) + 1)
                      + 7));
    v60 = &v59;
    v59 = (__int64 *)&v59;
    v13 = *v12;
    if ( (__int64 **)(*v12)[1] != v12 )
      __fastfail(3u);
    v59 = *v12;
    v60 = v12;
    v13[1] = (__int64)&v59;
    *v12 = (__int64 *)&v59;
    v14 = (__int64 ***)v12[1];
    if ( v60 != v12 || *v14 != v12 )
      __fastfail(3u);
    *v14 = &v59;
    v60 = (__int64 **)v14;
    v12[1] = (__int64 *)v12;
    *v12 = (__int64 *)v12;
    v15 = v59;
    if ( v59 != (__int64 *)&v59 )
    {
      do
      {
        v15 = (__int64 *)*v15;
        ++v10;
      }
      while ( v15 != (__int64 *)&v59 );
      v62 = v10;
    }
  }
  else
  {
    v60 = &v59;
    v59 = (__int64 *)&v59;
    if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v6) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v6, a3) )
    {
      while ( 1 )
      {
        NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v6);
        v17 = (__int64 **)NextExpiredTimerWheelEntry;
        if ( !NextExpiredTimerWheelEntry )
          break;
        *(_DWORD *)(NextExpiredTimerWheelEntry + 20) = 0;
        if ( *(_DWORD *)(NextExpiredTimerWheelEntry + 16) )
        {
          RtlCleanupTimerWheelEntry(v6, NextExpiredTimerWheelEntry, v63);
        }
        else
        {
          v47 = *(_QWORD *)NextExpiredTimerWheelEntry;
          v48 = *(__int64 ****)(NextExpiredTimerWheelEntry + 8);
          if ( (__int64 **)(*v17)[1] != v17 || *v48 != v17 )
            __fastfail(3u);
          *v48 = (__int64 **)v47;
          *(_QWORD *)(v47 + 8) = v48;
        }
        *v17 = 0LL;
        v17[1] = 0LL;
        v17[2] = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v17, 0LL, 0LL);
        v39 = v60;
        if ( *v60 != (__int64 *)&v59 )
          __fastfail(3u);
        v17[1] = (__int64 *)v60;
        *v17 = (__int64 *)&v59;
        ++v10;
        *v39 = (__int64 *)v17;
        v60 = v17;
        v62 = v10;
      }
    }
    v11 = v61;
  }
  if ( !v10 )
    goto LABEL_51;
  if ( v11 != 3 )
  {
    v18 = v10;
    if ( v10 <= 4 )
      goto LABEL_18;
    if ( v10 <= 0x12F684B )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 216LL * v10, 0x676E7049u);
      if ( PoolWithTag )
        goto LABEL_19;
      v49 = v7;
      while ( v59 != (__int64 *)&v59 )
      {
        do
        {
          v50 = 1664525 * IppRandomValue + 1013904223;
          v51 = IppRandomValue;
        }
        while ( v51 != _InterlockedCompareExchange(&IppRandomValue, v50, IppRandomValue) );
        v52 = IppMillisecondsToTicks((1000 * (unsigned __int64)v50) >> 32);
        v53 = v59;
        v54 = v52;
        v55 = (__int64 *)*v59;
        if ( v6 == v49[91] )
        {
          if ( (__int64 **)v59[1] != &v59 || (__int64 *)v55[1] != v59 )
            __fastfail(3u);
          v59 = (__int64 *)*v59;
          v55[1] = (__int64)&v59;
          v56 = v53 - 20;
          *v53 = 0LL;
          v53[1] = 0LL;
          v53[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v53, 0LL, 0LL);
          v57 = *(_QWORD *)(*(v53 - 19) + 728);
        }
        else if ( v6 == v49[92] )
        {
          if ( (__int64 **)v59[1] != &v59 || (__int64 *)v55[1] != v59 )
            __fastfail(3u);
          v59 = (__int64 *)*v59;
          v55[1] = (__int64)&v59;
          v56 = v53 - 23;
          *v53 = 0LL;
          v53[1] = 0LL;
          v53[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v53, 0LL, 0LL);
          v57 = *(_QWORD *)(*(v53 - 22) + 736);
        }
        else
        {
          if ( (__int64 **)v59[1] != &v59 || (__int64 *)v55[1] != v59 )
            __fastfail(3u);
          v59 = (__int64 *)*v59;
          v55[1] = (__int64)&v59;
          v56 = v53 - 17;
          *v53 = 0LL;
          v53[1] = 0LL;
          v53[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v53, 0LL, 0LL);
          v57 = *(_QWORD *)(*(v53 - 16) + 720);
        }
        IppResetMulticastTimer(v57, (_DWORD)v53, (_DWORD)v56, v54, v54, 0);
        IppDereferenceLocalMulticastAddressUnderLock(v56);
      }
    }
LABEL_51:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v10;
  }
  v18 = 1;
LABEL_18:
  PoolWithTag = P;
LABEL_19:
  memset(PoolWithTag, 0, 216LL * v18);
  while ( 1 )
  {
    v20 = v59;
    if ( v59 == (__int64 *)&v59 )
      break;
    v21 = (__int64 *)*v59;
    v58 = 1;
    if ( v6 == v7[90] )
    {
      if ( (__int64 **)v59[1] != &v59 || (__int64 *)v21[1] != v59 )
        __fastfail(3u);
      v59 = v21;
      v21[1] = (__int64)&v59;
      v22 = v20 - 17;
      *v20 = 0LL;
      v20[1] = 0LL;
      v20[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v20, 0LL, 0LL);
      if ( *(_DWORD *)(v66 + 17600) == 2 )
      {
        v24 = v61;
        if ( v61 == 3LL )
        {
          --*((_DWORD *)v22 + 32);
          v25 = *((_DWORD *)v22 + 31);
          v23 = *((unsigned int *)v22 + 32);
          if ( v25 )
          {
            v26 = 1LL;
            v27 = -(*((_DWORD *)v22 + 30) != 0);
            *((_DWORD *)v22 + 31) = v25 - 1;
            v67[0] = 3 - v27;
          }
          else
          {
            v67[0] = 5;
            v67[1] = 6;
            v26 = 2LL;
          }
          v28 = (_DWORD)v23 != 0;
LABEL_29:
          if ( !v28 )
          {
LABEL_30:
            v29 = v70;
            v30 = v67;
            v31 = v58;
            do
            {
              if ( v24 == 3 )
              {
                LOBYTE(v23) = v31;
                IppQueueMulticastDiscoveryRecord(v22, *v30, v23, v71);
              }
              else
              {
                v41 = *v30;
                v75 = 0LL;
                v77 = 0;
                v42 = (const void **)v22[2];
                v76 = v41;
                memmove(v78, *v42, v64);
                v72 = &PoolWithTag[216 * v65];
                if ( (*(int (__fastcall **)(_QWORD *, _QWORD, __int64 *, _BYTE *))(v66 + 272))(
                       v29,
                       *(unsigned __int16 *)(v66 + 58),
                       &v75,
                       v72) >= 0 )
                {
                  v43 = v72;
                  *v69 = (__int64)v72;
                  ++v65;
                  v69 = (__int64 *)(v43 + 208);
                }
              }
              v24 = v61;
              ++v30;
              --v26;
            }
            while ( v26 );
            v10 = v62;
            v6 = v73;
            v7 = v70;
            goto LABEL_35;
          }
        }
        else
        {
          if ( *((_DWORD *)v22 + 30) || (v67[0] = 8, (__int64 *)v22[13] != v22 + 13) )
            v67[0] = 7;
          if ( *((_BYTE *)v22 + 124) )
            *((_BYTE *)v22 + 124) = 0;
          else
            --*((_DWORD *)v22 + 32);
          v40 = *((_DWORD *)v22 + 32) == 0;
          *((_DWORD *)v22 + 33) = 1;
          v26 = 1LL;
          if ( v40 )
          {
            v28 = 0;
            goto LABEL_29;
          }
        }
        do
        {
          v44 = 1664525 * IppRandomValue + 1013904223;
          v45 = IppRandomValue;
        }
        while ( v45 != _InterlockedCompareExchange(&IppRandomValue, v44, IppRandomValue) );
        v46 = IppMillisecondsToTicks((1000 * (unsigned __int64)v44) >> 32);
        IppResetMulticastTimer(*(_QWORD *)(v22[1] + 720), (_DWORD)v20, (_DWORD)v20 - 136, v46, v46, 0);
LABEL_68:
        v24 = v61;
        goto LABEL_30;
      }
    }
    else if ( v6 == v7[91] )
    {
      if ( (__int64 **)v59[1] != &v59 || (__int64 *)v21[1] != v59 )
        __fastfail(3u);
      v59 = v21;
      v21[1] = (__int64)&v59;
      v22 = v20 - 20;
      *v20 = 0LL;
      v20[1] = 0LL;
      v20[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v20, 0LL, 0LL);
      if ( *(_DWORD *)(v66 + 17600) == 2 )
      {
        v40 = *((_DWORD *)v22 + 30) == 0;
        v58 = 1;
        v26 = 1LL;
        v67[0] = !v40 + 1;
        goto LABEL_68;
      }
    }
    else
    {
      if ( (__int64 **)v59[1] != &v59 || (__int64 *)v21[1] != v59 )
        __fastfail(3u);
      v59 = v21;
      v21[1] = (__int64)&v59;
      v22 = v20 - 23;
      *v20 = 0LL;
      v20[1] = 0LL;
      v20[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v20, 0LL, 0LL);
      if ( *(_DWORD *)(v66 + 17600) == 2 )
      {
        v26 = 1LL;
        if ( *((_DWORD *)v22 + 33) )
        {
          v67[0] = 1;
          v58 = 0;
        }
        else
        {
          v58 = 1;
          v67[0] = (*((_DWORD *)v22 + 30) != 0) + 1;
        }
        goto LABEL_68;
      }
    }
LABEL_35:
    v32 = v22[4];
    v33 = (_DWORD *)v22[1];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v32
                                      + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v32 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      if ( (__int64 *)v22[9] != v22 + 9 )
      {
        IppDeleteAdaptiveTableEntry(v33 + 168);
        IppLeaveGroupAtFl(v22);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v33 + 40LL),
        *(_QWORD *)v22[2],
        v33[2]);
      IppCleanupLocalAddress(v22);
    }
  }
  if ( v61 == 3 )
    IppSendMulticastDiscoveryRecords(v7, v71, PoolWithTag, &v68);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v35 = v68;
  if ( v68 )
  {
    v36 = v66;
    do
    {
      v68 = *(_QWORD *)(v35 + 208);
      v37 = *(unsigned __int16 *)(v35 + 56);
      *(_QWORD *)(v35 + 208) = 0LL;
      IppSendDatagramsCommon(v34, 0, v36, *(_QWORD *)((v37 << 6) + v36 + 560), v35);
      v34 = *(_QWORD *)(v35 + 128);
      if ( v34 )
      {
        IppDereferenceLocalAddress(v34);
        *(_QWORD *)(v35 + 128) = 0LL;
      }
      v35 = v68;
    }
    while ( v68 );
    v10 = v62;
  }
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
