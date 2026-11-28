/*
 * XREFs of IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C001CDE8
 * Callers:
 *     IppMulticastWorkerRoutine @ 0x1C001CD00 (IppMulticastWorkerRoutine.c)
 *     Ipv4pInterfaceSetTimeout @ 0x1C001F400 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C001F730 (Ipv6pInterfaceSetTimeout.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C017E48C (IppMulticastDiscoveryTimeout.c)
 * Callees:
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     TtStopTimer @ 0x1C000FE20 (TtStopTimer.c)
 *     IppResetMulticastTimer @ 0x1C001603C (IppResetMulticastTimer.c)
 *     IppMillisecondsToTicks @ 0x1C0017100 (IppMillisecondsToTicks.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0017A3C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppAddressTrace @ 0x1C0019B08 (IppAddressTrace.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C001CB28 (IppSendMulticastDiscoveryRecords.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C001D55C (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00645A4 (IppDeleteAdaptiveTableEntry.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     IppLeaveGroupAtFl @ 0x1C009B7A0 (IppLeaveGroupAtFl.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryTimeoutEvents(KSPIN_LOCK *a1, __int64 a2, unsigned int a3, char a4)
{
  KSPIN_LOCK *v4; // r15
  __int64 v5; // rsi
  unsigned int v6; // r12d
  KSPIN_LOCK *v7; // rbx
  __int64 v10; // r13
  int v11; // edx
  __int64 **v12; // rax
  __int64 *v13; // rcx
  __int64 ***v14; // rcx
  __int64 *v15; // rax
  unsigned int v16; // edi
  _BYTE *v17; // r14
  __int64 *v18; // rdx
  char v19; // r14
  __int64 *v20; // rax
  __int64 v21; // rdi
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // edx
  unsigned int v25; // r13d
  int v26; // ecx
  bool v27; // al
  char *v28; // r12
  unsigned int *v29; // rsi
  __int64 v30; // r15
  KSPIN_LOCK *v31; // r13
  __int64 v32; // r8
  int *v33; // r14
  _BYTE *v34; // r14
  __int64 v35; // rcx
  __int64 v36; // rbx
  __int64 v37; // r9
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 **v40; // rbx
  __int64 **v41; // rax
  bool v42; // zf
  int v43; // eax
  const void **v44; // rdx
  char *v45; // r14
  __int64 *v46; // rax
  unsigned __int32 v47; // ecx
  int v48; // ett
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rsi
  __int64 v51; // r15
  __int64 *v52; // r14
  unsigned __int64 v53; // r9
  unsigned __int64 v54; // rcx
  int v55; // edx
  unsigned int v56; // r15d
  int v57; // eax
  __int64 v58; // rsi
  char v59; // al
  __int64 v60; // rax
  __int64 ***v61; // rcx
  unsigned __int32 v62; // ecx
  int v63; // ett
  unsigned int v64; // r14d
  __int64 *v65; // rdi
  __int64 *v66; // rax
  __int64 v67; // rsi
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rax
  unsigned int v71; // eax
  __int64 v72; // rax
  __int64 **v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rax
  char v76; // [rsp+30h] [rbp-D0h]
  int v77; // [rsp+34h] [rbp-CCh]
  __int64 *v78; // [rsp+38h] [rbp-C8h] BYREF
  __int64 **v79; // [rsp+40h] [rbp-C0h]
  unsigned int v80; // [rsp+48h] [rbp-B8h]
  _DWORD v81[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v82[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v83; // [rsp+5Ah] [rbp-A6h]
  int v84; // [rsp+5Ch] [rbp-A4h]
  unsigned __int64 v85; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h]
  __int64 v87; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v88; // [rsp+78h] [rbp-88h]
  __int64 v89; // [rsp+80h] [rbp-80h]
  __int64 v90; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK *v91; // [rsp+90h] [rbp-70h]
  __int64 v92; // [rsp+98h] [rbp-68h]
  _QWORD v93[2]; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v95; // [rsp+C8h] [rbp-38h] BYREF
  int v96; // [rsp+D0h] [rbp-30h]
  int v97; // [rsp+D4h] [rbp-2Ch]
  char v98[24]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v99[864]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = a1;
  v91 = a1;
  v90 = a2;
  v5 = a2;
  v84 = 0;
  v6 = 0;
  v7 = a1 + 48;
  v10 = *(_QWORD *)(*a1 + 40);
  v92 = v10;
  v83 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  v93[1] = v93;
  v93[0] = 0LL;
  v87 = 0LL;
  v88 = &v87;
  KeAcquireInStackQueuedSpinLock(a1 + 48, &LockHandle);
  while ( *((_DWORD *)v7 + 2) )
    ;
  if ( (v4[50] & 1) != 0 )
    goto LABEL_43;
  v11 = *((_DWORD *)v4 + 188);
  v77 = v11;
  v80 = 0;
  if ( a4 )
  {
    v12 = (__int64 **)(v5
                     + 8
                     * ((unsigned __int16)(*(_WORD *)(v5 + 24) + 1)
                      + 2LL * (unsigned __int16)(*(_WORD *)(v5 + 24) + 1)
                      + 7));
    v79 = &v78;
    v78 = (__int64 *)&v78;
    v13 = *v12;
    if ( (__int64 **)(*v12)[1] != v12 )
      __fastfail(3u);
    v78 = *v12;
    v79 = v12;
    v13[1] = (__int64)&v78;
    *v12 = (__int64 *)&v78;
    if ( v79 != v12 || (v14 = (__int64 ***)v12[1], *v14 != v12) )
      __fastfail(3u);
    *v14 = &v78;
    v79 = (__int64 **)v14;
    v12[1] = (__int64 *)v12;
    *v12 = (__int64 *)v12;
    v15 = v78;
    if ( v78 != (__int64 *)&v78 )
    {
      do
      {
        v15 = (__int64 *)*v15;
        ++v6;
      }
      while ( v15 != (__int64 *)&v78 );
      v80 = v6;
    }
  }
  else
  {
    v79 = &v78;
    v78 = (__int64 *)&v78;
    if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v5) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v5, a3) )
    {
      while ( 1 )
      {
        NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v5);
        v40 = (__int64 **)NextExpiredTimerWheelEntry;
        if ( !NextExpiredTimerWheelEntry )
          break;
        *(_DWORD *)(NextExpiredTimerWheelEntry + 20) = 0;
        if ( *(_DWORD *)(NextExpiredTimerWheelEntry + 16) )
        {
          RtlCleanupTimerWheelEntry(v5, NextExpiredTimerWheelEntry, v82);
        }
        else
        {
          v60 = *(_QWORD *)NextExpiredTimerWheelEntry;
          if ( (__int64 **)(*v40)[1] != v40 || (v61 = (__int64 ***)v40[1], *v61 != v40) )
            __fastfail(3u);
          *v61 = (__int64 **)v60;
          *(_QWORD *)(v60 + 8) = v61;
        }
        *v40 = 0LL;
        v40[1] = 0LL;
        v40[2] = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v40, 0LL, 0LL);
        v41 = v79;
        if ( *v79 != (__int64 *)&v78 )
          __fastfail(3u);
        v40[1] = (__int64 *)v79;
        *v40 = (__int64 *)&v78;
        ++v6;
        *v41 = (__int64 *)v40;
        v79 = v40;
        v80 = v6;
      }
    }
    v11 = v77;
  }
  if ( !v6 )
    goto LABEL_43;
  if ( v11 == 3 )
  {
    v16 = 1;
    goto LABEL_12;
  }
  v16 = v6;
  if ( v6 > 4 )
  {
    if ( v6 <= 0x12F684B )
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)512, 216LL * v6, 0x676E7049u);
      v17 = P;
      if ( P )
        goto LABEL_13;
      while ( v78 != (__int64 *)&v78 )
      {
        do
        {
          v62 = 1664525 * IppRandomValue + 1013904223;
          v63 = IppRandomValue;
        }
        while ( v63 != _InterlockedCompareExchange(&IppRandomValue, v62, IppRandomValue) );
        v64 = IppMillisecondsToTicks((1000 * (unsigned __int64)v62) >> 32);
        v65 = v78;
        if ( v5 == v4[91] )
        {
          if ( (__int64 **)v78[1] != &v78 || (v66 = (__int64 *)*v78, *(__int64 **)(*v78 + 8) != v78) )
            __fastfail(3u);
          v78 = (__int64 *)*v78;
          v66[1] = (__int64)&v78;
          v67 = (__int64)(v65 - 20);
          *v65 = 0LL;
          v65[1] = 0LL;
          v65[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v65, 0LL, 0LL);
          v68 = *(_QWORD *)(*(v65 - 19) + 728);
        }
        else if ( v5 == v4[92] )
        {
          if ( (__int64 **)v78[1] != &v78 || (v69 = *v78, *(__int64 **)(*v78 + 8) != v78) )
            __fastfail(3u);
          v78 = (__int64 *)*v78;
          *(_QWORD *)(v69 + 8) = &v78;
          v67 = (__int64)(v65 - 23);
          *v65 = 0LL;
          v65[1] = 0LL;
          v65[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v65, 0LL, 0LL);
          v68 = *(_QWORD *)(*(v65 - 22) + 736);
        }
        else
        {
          if ( (__int64 **)v78[1] != &v78 || (v70 = *v78, *(__int64 **)(*v78 + 8) != v78) )
            __fastfail(3u);
          v78 = (__int64 *)*v78;
          *(_QWORD *)(v70 + 8) = &v78;
          v67 = (__int64)(v65 - 17);
          *v65 = 0LL;
          v65[1] = 0LL;
          v65[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v65, 0LL, 0LL);
          v68 = *(_QWORD *)(*(v65 - 16) + 720);
        }
        IppResetMulticastTimer(v68, (__int64)v65, v67, v64, v64, 0);
        IppDereferenceLocalMulticastAddressUnderLock(v67);
        v5 = v90;
      }
    }
LABEL_43:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v6;
  }
LABEL_12:
  v17 = v99;
  P = v99;
LABEL_13:
  memset(v17, 0, 216LL * v16);
  while ( 1 )
  {
    v18 = v78;
    if ( v78 == (__int64 *)&v78 )
      break;
    v19 = 1;
    v76 = 1;
    if ( v5 == v4[90] )
    {
      if ( (__int64 **)v78[1] != &v78 || (v20 = (__int64 *)*v78, *(__int64 **)(*v78 + 8) != v78) )
        __fastfail(3u);
      v78 = (__int64 *)*v78;
      v20[1] = (__int64)&v78;
      v21 = (__int64)(v18 - 17);
      *v18 = 0LL;
      v18[1] = 0LL;
      v18[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v18, 0LL, 0LL);
      if ( *(_DWORD *)(v10 + 17600) == 2 )
      {
        v23 = v77;
        if ( v77 == 3LL )
        {
          --*(_DWORD *)(v21 + 128);
          v24 = *(_DWORD *)(v21 + 124);
          v22 = *(unsigned int *)(v21 + 128);
          if ( v24 )
          {
            v25 = 1;
            v26 = -(*(_DWORD *)(v21 + 120) != 0);
            *(_DWORD *)(v21 + 124) = v24 - 1;
            v81[0] = 3 - v26;
          }
          else
          {
            v81[0] = 5;
            v25 = 2;
            v81[1] = 6;
          }
          v27 = (_DWORD)v22 != 0;
          goto LABEL_23;
        }
        if ( *(_DWORD *)(v21 + 120) || (v81[0] = 8, *(_QWORD *)(v21 + 104) != v21 + 104) )
          v81[0] = 7;
        if ( *(_BYTE *)(v21 + 124) )
          *(_BYTE *)(v21 + 124) = 0;
        else
          --*(_DWORD *)(v21 + 128);
        v42 = *(_DWORD *)(v21 + 128) == 0;
        *(_DWORD *)(v21 + 132) = 1;
        v25 = 1;
        if ( v42 )
        {
          v27 = 0;
LABEL_23:
          if ( !v27 )
            goto LABEL_24;
        }
        do
        {
          v47 = 1664525 * IppRandomValue + 1013904223;
          v48 = IppRandomValue;
        }
        while ( v48 != _InterlockedCompareExchange(&IppRandomValue, v47, IppRandomValue) );
        v49 = (1000 * (unsigned __int64)v47) >> 32;
        v50 = 2 * v49 / 0x3E8;
        if ( !(_DWORD)v50 )
          LODWORD(v50) = v49 != 0;
        v51 = *(_QWORD *)(v21 + 8);
        v52 = (__int64 *)(v21 + 136);
        v22 = *(_QWORD *)(v51 + 720);
        v89 = v22;
        v53 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        v85 = v53;
        if ( (__int64 *)*v52 == v52 )
        {
          v22 = *(_QWORD *)(v21 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v22
                                            + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v22 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 24), 2uLL);
LABEL_67:
          if ( !(_DWORD)v50 && (*(_BYTE *)(v51 + 402) & 4) == 0 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v51 + 144), 1u);
            IoQueueWorkItem(
              *(PIO_WORKITEM *)(v51 + 744),
              (PIO_WORKITEM_ROUTINE)IppMulticastWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v51);
            *(_BYTE *)(v51 + 402) |= 4u;
          }
          v54 = v85;
          v55 = *(_DWORD *)(v21 + 152);
          v56 = v85 + v50;
          if ( !((_DWORD)v85 + (_DWORD)v50) )
            v56 = 1;
          v57 = v56;
          if ( !v56 )
            v57 = 1;
          *(_DWORD *)(v21 + 156) = v57;
          if ( v55 && v57 - v55 >= 0 )
          {
LABEL_77:
            v56 = 0;
            goto LABEL_78;
          }
          v42 = (_DWORD)v50 == 0;
          v58 = v89;
          if ( v42 )
          {
            *(_DWORD *)(v21 + 152) = 0;
            v72 = v58
                + 8
                * ((unsigned __int16)(*(_WORD *)(v58 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v58 + 24) + 1) + 7);
            v73 = *(__int64 ***)(v72 + 8);
            if ( *v73 != (__int64 *)v72 )
              __fastfail(3u);
            *v52 = v72;
            *(_QWORD *)(v21 + 144) = v73;
            *v73 = v52;
            *(_QWORD *)(v72 + 8) = v52;
          }
          else
          {
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(v89) )
              RtlResumeTimerWheel(v58, (unsigned int)v85);
            v59 = RtlIndicateTimerWheelEntryTimerStart(v58, v21 + 136);
            v54 = v85;
            if ( !v59 )
              goto LABEL_77;
LABEL_78:
            if ( v56 )
              IppTimerUpdateNextExpirationTick(v54, v56);
          }
        }
        else
        {
          v71 = 0;
          if ( (unsigned int)(*(_DWORD *)(v21 + 156) - v53) <= 0x7FFFFFFF )
            v71 = *(_DWORD *)(v21 + 156) - v53;
          if ( v71 > (unsigned int)v50 )
          {
            TtStopTimer(v22, (__int64 *)(v21 + 136));
            goto LABEL_67;
          }
        }
        v19 = v76;
LABEL_81:
        v23 = v77;
        goto LABEL_24;
      }
    }
    else if ( v5 == v4[91] )
    {
      if ( (__int64 **)v78[1] != &v78 || (v74 = *v78, *(__int64 **)(*v78 + 8) != v78) )
        __fastfail(3u);
      v78 = (__int64 *)*v78;
      *(_QWORD *)(v74 + 8) = &v78;
      v21 = (__int64)(v18 - 20);
      *v18 = 0LL;
      v18[1] = 0LL;
      v18[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v18, 0LL, 0LL);
      if ( *(_DWORD *)(v10 + 17600) == 2 )
      {
        v76 = 1;
        v19 = 1;
        v25 = 1;
        v81[0] = (*(_DWORD *)(v21 + 120) != 0) + 1;
        goto LABEL_81;
      }
    }
    else
    {
      if ( (__int64 **)v78[1] != &v78 || (v75 = *v78, *(__int64 **)(*v78 + 8) != v78) )
        __fastfail(3u);
      v78 = (__int64 *)*v78;
      *(_QWORD *)(v75 + 8) = &v78;
      v21 = (__int64)(v18 - 23);
      *v18 = 0LL;
      v18[1] = 0LL;
      v18[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v18, 0LL, 0LL);
      if ( *(_DWORD *)(v10 + 17600) == 2 )
      {
        v23 = v77;
        if ( *(_DWORD *)(v21 + 132) )
        {
          v19 = 0;
          v76 = 0;
          v25 = 1;
          v81[0] = 1;
        }
        else
        {
          v42 = *(_DWORD *)(v21 + 120) == 0;
          v19 = 1;
          v76 = 1;
          v25 = 1;
          v81[0] = !v42 + 1;
        }
LABEL_24:
        v28 = (char *)P;
        v29 = v81;
        v30 = v25;
        v31 = v91;
        do
        {
          if ( v23 == 3 )
          {
            LOBYTE(v22) = v19;
            IppQueueMulticastDiscoveryRecord(v21, *v29, v22, v93);
          }
          else
          {
            v43 = *v29;
            v95 = 0LL;
            v97 = 0;
            v44 = *(const void ***)(v21 + 16);
            v96 = v43;
            memmove(v98, *v44, v83);
            v45 = &v28[216 * v84];
            if ( (*(int (__fastcall **)(KSPIN_LOCK *, _QWORD, __int64 *, char *))(v92 + 272))(
                   v31,
                   *(unsigned __int16 *)(v92 + 58),
                   &v95,
                   v45) < 0 )
            {
              v19 = v76;
            }
            else
            {
              ++v84;
              *v88 = (__int64)v45;
              v46 = (__int64 *)(v45 + 208);
              v19 = v76;
              v88 = v46;
            }
          }
          v23 = v77;
          ++v29;
          --v30;
        }
        while ( v30 );
        v6 = v80;
        v4 = v31;
        v10 = v92;
        v5 = v90;
      }
    }
    v32 = *(_QWORD *)(v21 + 32);
    v33 = *(int **)(v21 + 8);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v32
                                      + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v32 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      if ( *(_QWORD *)(v21 + 72) != v21 + 72 )
      {
        IppDeleteAdaptiveTableEntry(v33 + 168);
        IppLeaveGroupAtFl(v21);
      }
      IppAddressTrace(
        4u,
        (__int64)"Removing multicast group",
        *(int **)(*(_QWORD *)v33 + 40LL),
        **(_QWORD **)(v21 + 16),
        v33[2]);
      IppCleanupLocalAddress(v21);
    }
  }
  v34 = P;
  if ( v77 == 3 )
    IppSendMulticastDiscoveryRecords(v4, v93, P, (__int64)&v87);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v36 = v87;
    if ( !v87 )
      break;
    v87 = *(_QWORD *)(v87 + 208);
    v37 = *(unsigned __int16 *)(v36 + 56);
    *(_QWORD *)(v36 + 208) = 0LL;
    IppSendDatagramsCommon(v35, 0, v10, *(_QWORD *)((v37 << 6) + v10 + 560), v36);
    v35 = *(_QWORD *)(v36 + 128);
    if ( v35 )
    {
      IppDereferenceLocalAddress(v35);
      *(_QWORD *)(v36 + 128) = 0LL;
    }
  }
  if ( v34 != v99 )
    ExFreePoolWithTag(v34, 0);
  return v6;
}
