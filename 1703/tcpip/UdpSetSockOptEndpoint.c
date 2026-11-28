/*
 * XREFs of UdpSetSockOptEndpoint @ 0x1C000A184
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C000A0C0 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C001AA94 (WfpAleQueryEndpointHandle.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleProcessSocketOption @ 0x1C0058198 (WfpAleProcessSocketOption.c)
 *     InetInspectSocketPropertyValue @ 0x1C00AD6BC (InetInspectSocketPropertyValue.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetInspectFirewallSystemPort @ 0x1C0116EB0 (InetInspectFirewallSystemPort.c)
 *     Template_ppqqqqq @ 0x1C012196C (Template_ppqqqqq.c)
 *     UdpHandleSockOptSioWake @ 0x1C01350A4 (UdpHandleSockOptSioWake.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C0135380 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C0135738 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpFindReceiveProcessorEndpoint @ 0x1C0135FA8 (UdpFindReceiveProcessorEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C0150E08 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0150F44 (QimInspectSetQoS.c)
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        unsigned int *SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *Source2,
        unsigned __int64 a7,
        _QWORD *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  unsigned int v10; // ebx
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rdx
  KSPIN_LOCK v16; // r15
  PKSPIN_LOCK v17; // rbx
  unsigned int v18; // ecx
  int v19; // eax
  int *v20; // rax
  bool v21; // zf
  int *v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // r15
  KSPIN_LOCK v25; // rbx
  KSPIN_LOCK v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // eax
  _QWORD *v30; // r8
  __int64 v31; // rdx
  PKSPIN_LOCK v33; // rax
  int v34; // eax
  int v35; // edx
  KSPIN_LOCK v36; // rcx
  KSPIN_LOCK v37; // r15
  __int64 v38; // r8
  int v39; // eax
  unsigned int v40; // eax
  KSPIN_LOCK v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rbx
  KSPIN_LOCK v45; // rsi
  int v46; // eax
  char ProcessId; // al
  int v48; // edx
  int v49; // ecx
  KSPIN_LOCK v50; // rcx
  unsigned int v51; // eax
  __int64 v52; // [rsp+20h] [rbp-E0h]
  int v53; // [rsp+40h] [rbp-C0h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v56; // [rsp+70h] [rbp-90h]
  int v57; // [rsp+74h] [rbp-8Ch]
  KSPIN_LOCK v58; // [rsp+78h] [rbp-88h]
  _QWORD *v59; // [rsp+80h] [rbp-80h]
  _DWORD *v60; // [rsp+88h] [rbp-78h]
  _QWORD *v61; // [rsp+90h] [rbp-70h]
  __int64 v62; // [rsp+98h] [rbp-68h]
  __int64 v63; // [rsp+A0h] [rbp-60h]
  int *v64; // [rsp+A8h] [rbp-58h]
  __int64 v65; // [rsp+B0h] [rbp-50h] BYREF
  KSPIN_LOCK v66; // [rsp+B8h] [rbp-48h]
  _QWORD v67[20]; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v69[8]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v70[2]; // [rsp+1C0h] [rbp+C0h] BYREF

  v10 = 0;
  v62 = a2;
  v61 = a10;
  v56 = a4;
  v63 = a3;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( SpinLock[2] )
    ;
  switch ( a4 )
  {
    case 0x11u:
      if ( a5 != 1 )
      {
LABEL_102:
        v10 = -1073741811;
        goto LABEL_108;
      }
      if ( !a7 )
      {
LABEL_101:
        v10 = -1073741306;
        goto LABEL_108;
      }
      v39 = (SpinLock[5] ^ ((*Source2 != 0) << 6)) & 0x40;
      goto LABEL_97;
    case 0x29u:
      if ( a5 == 27 )
      {
        if ( !a7 )
          goto LABEL_101;
        v18 = SpinLock[5];
        if ( (v18 & 1) != 0 )
          goto LABEL_116;
        v19 = ((unsigned __int8)v18 ^ (unsigned __int8)(16 * (*Source2 != 0))) & 0x10;
LABEL_42:
        SpinLock[5] = v18 ^ v19;
        goto LABEL_108;
      }
      break;
    case 0xFFFFu:
      switch ( a5 )
      {
        case 0x20u:
          if ( !a7 )
            goto LABEL_101;
          v39 = (SpinLock[5] ^ ((*Source2 != 0) << 7)) & 0x80;
          goto LABEL_97;
        case 4u:
          if ( !a7 )
            goto LABEL_101;
          v18 = SpinLock[5];
          if ( (v18 & 1) != 0 )
            goto LABEL_116;
          if ( (v18 & 0x38000) != 0 )
            goto LABEL_117;
          v19 = ((unsigned __int16)v18 ^ ((*Source2 != 0) << 8)) & 0x100;
          goto LABEL_42;
        case 0x3008u:
          if ( !a7 )
            goto LABEL_101;
          v18 = SpinLock[5];
          if ( (v18 & 1) != 0 )
            goto LABEL_116;
          if ( (v18 & 0x8300) != 0 )
            goto LABEL_117;
          v19 = (v18 ^ ((*Source2 != 0) << 16)) & 0x10000;
          goto LABEL_42;
        case 0xFFFFFFFB:
          if ( !a7 )
            goto LABEL_101;
          v18 = SpinLock[5];
          if ( (v18 & 1) != 0 )
            goto LABEL_116;
          if ( (v18 & 0x10000) != 0 )
            goto LABEL_117;
          v19 = ((unsigned __int16)v18 ^ ((*Source2 != 0) << 9)) & 0x200;
          goto LABEL_42;
        case 0x3005u:
          if ( !a7 )
            goto LABEL_101;
          v18 = SpinLock[5];
          if ( (v18 & 1) != 0 )
            goto LABEL_116;
          v19 = ((unsigned __int16)v18 ^ ((*Source2 != 0) << 10)) & 0x400;
          goto LABEL_42;
        case 0x3004u:
          goto LABEL_108;
        case 0x10u:
          if ( !a7 )
            goto LABEL_101;
          v39 = (SpinLock[5] ^ ((*Source2 != 0) << 12)) & 0x1000;
LABEL_97:
          SpinLock[5] ^= v39;
          goto LABEL_108;
      }
      break;
    case 0xFFFCu:
      if ( a5 != -1744830443 )
      {
        if ( a5 == -2013265909 || a5 == -2013265894 )
        {
          if ( *((_QWORD *)SpinLock + 8) )
          {
            _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v50 = *((_QWORD *)SpinLock + 8);
            if ( a5 == -2013265909 )
              v51 = QimInspectSetQoS(v50, Source2, a7);
            else
              v51 = QimInspectAssociateQoS(v50, Source2, a7);
            v10 = v51;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
            {
              if ( KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, SpinLock + 40);
              }
              else
              {
                *((_QWORD *)SpinLock + 20) = 0LL;
                UdpCleanupEndpointWorkQueueRoutine();
              }
            }
            return v10;
          }
          v10 = -1073741808;
        }
        else
        {
          if ( a5 == -1744830430 )
          {
            v10 = InetInspectFirewallSystemPort(*((_QWORD *)SpinLock + 8), Source2, a7, 0LL);
            goto LABEL_108;
          }
          if ( a5 + 1744830264 <= 0x16 && (v13 = 4194317, _bittest(&v13, a5 + 1744830264)) || a5 == -671088439 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return (unsigned int)WfpAleProcessSocketOption(
                                   *((PKSPIN_LOCK *)SpinLock + 8),
                                   (__int64)a8,
                                   a9,
                                   (__int64)a10);
          }
          if ( a5 == 1476395213 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v42 = *((_QWORD *)SpinLock + 8);
            if ( v42 && a9 >= 8 && a8 )
            {
              *a8 = WfpAleQueryEndpointHandle(v42);
              if ( a10 )
                *a10 = 8LL;
            }
            else
            {
              return (unsigned int)-1073741823;
            }
            return v10;
          }
          if ( a5 + 1744830364 > 2 )
          {
            if ( a5 == 1207959589 )
              return (unsigned int)UdpFindReceiveProcessorEndpoint(SpinLock, &LockHandle, a8, a9, a10);
            if ( a5 != -1744830445 )
            {
              if ( a5 != -1744830444 )
              {
                if ( a5 != -1744830232 )
                  break;
                return (unsigned int)UdpHandleSockOptSioWake((PKSPIN_LOCK)SpinLock);
              }
              if ( Source2 && a8 && a7 >= 0x10 && a9 >= 4 )
              {
                if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
                {
                  v45 = *((_QWORD *)SpinLock + 17);
                  if ( v45 )
                  {
                    memset(&v69[1], 0, 0x38uLL);
                    v69[0] = v45;
                    NetioNcmTlObjectRequest(v69, 2LL);
                    v46 = v69[5];
                    *(_DWORD *)a8 = v69[5];
                    if ( v46 != 1 || (SpinLock[5] & 4) != 0 )
                    {
LABEL_145:
                      if ( a10 )
                        *a10 = 4LL;
                      goto LABEL_147;
                    }
                  }
                  else if ( (SpinLock[5] & 4) != 0 )
                  {
                    v10 = -1073741637;
LABEL_147:
                    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
                    {
                      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 5));
                      v48 = (SpinLock[5] >> 2) & 1;
                      v70[1] = 0LL;
                      v49 = *(_DWORD *)a8;
                      v53 = *(_DWORD *)a8;
                      v52 = *((_QWORD *)SpinLock + 17);
                      v70[0] = SpinLock;
                      Template_ppqqqqq(
                        v49,
                        (unsigned int)&UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                        (unsigned int)v70,
                        (_DWORD)SpinLock,
                        v52,
                        v48,
                        ProcessId,
                        0,
                        v53,
                        v10);
                    }
                    goto LABEL_108;
                  }
                  *(_DWORD *)a8 = 5;
                  goto LABEL_145;
                }
                goto LABEL_102;
              }
              goto LABEL_101;
            }
            if ( Source2 && a7 >= 0x20 )
            {
              if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
                return (unsigned int)UdpScheduleNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock);
              goto LABEL_102;
            }
            goto LABEL_101;
          }
          v43 = FsbAllocate(UdpEndpointWorkQueueContextPool);
          v44 = v43;
          if ( v43 )
          {
            *(_QWORD *)(v43 + 8) = SpinLock;
            _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            *(_QWORD *)(v44 + 16) = v62;
            *(_QWORD *)(v44 + 24) = v63;
            *(_QWORD *)(v44 + 48) = a7;
            *(_QWORD *)(v44 + 64) = a9;
            *(_DWORD *)(v44 + 32) = a5;
            *(_QWORD *)(v44 + 40) = Source2;
            *(_QWORD *)(v44 + 56) = a8;
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpPortReservationWorkQueue, v44);
            }
            else
            {
              *(_QWORD *)v44 = 0LL;
              UdpPortReservationWorkQueueRoutine(v44);
            }
            return 259;
          }
          v10 = -1073741801;
        }
LABEL_108:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return v10;
      }
      if ( a7 < 2 )
        goto LABEL_101;
      v40 = SpinLock[5];
      if ( (v40 & 1) == 0 )
      {
        if ( (v40 & 0x10100) == 0 )
        {
          SpinLock[5] = v40 | 0x8000;
          *((_WORD *)SpinLock + 61) = *(_WORD *)Source2;
          goto LABEL_108;
        }
LABEL_117:
        v10 = -1073741637;
        goto LABEL_108;
      }
LABEL_116:
      v10 = -1073741256;
      goto LABEL_108;
    default:
      break;
  }
  v14 = SpinLock[5];
  if ( (v14 & 1) != 0 )
  {
    v15 = *((unsigned __int16 *)SpinLock + 62);
  }
  else
  {
    v15 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL);
    if ( (_WORD)v15 == 23 && (v14 & 0x10) == 0 )
      v15 = 0LL;
  }
  v16 = *((_QWORD *)SpinLock + 4);
  v17 = (PKSPIN_LOCK)(SpinLock + 46);
  v58 = v16;
  if ( (_WORD)v15 && (v14 & 0x20) == 0 )
  {
LABEL_67:
    v33 = (PKSPIN_LOCK)(SpinLock + 48);
    goto LABEL_68;
  }
  if ( v56 )
  {
    if ( (v14 & 0x20) != 0 )
    {
      v16 = 0LL;
      v58 = 0LL;
      v60 = 0LL;
      goto LABEL_164;
    }
    v58 = v16;
    goto LABEL_67;
  }
  if ( !*((_QWORD *)SpinLock + 26) )
  {
    NewIrql = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01E3BD8);
    if ( !KeTestSpinLock(&::SpinLock) )
    {
      _InterlockedAdd(dword_1C01E3BD8, 0xFFFFFFFF);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &v68);
      _InterlockedIncrement(dword_1C01E3BD8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
    }
    v37 = qword_1C01E3CC8;
    if ( qword_1C01E3CC8 )
    {
      v38 = *(_QWORD *)(qword_1C01E3CC8 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v38
                                        + (unsigned int)(*(_DWORD *)(v38 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v38 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v38 + 24), 2uLL);
    }
    _InterlockedAdd(dword_1C01E3BD8, 0xFFFFFFFF);
    KeLowerIrql(NewIrql);
    *((_QWORD *)SpinLock + 26) = v37;
  }
  v16 = *((_QWORD *)SpinLock + 26);
  v33 = (PKSPIN_LOCK)(SpinLock + 54);
  v58 = v16;
  v17 = (PKSPIN_LOCK)(SpinLock + 50);
LABEL_68:
  v60 = v33;
  if ( v16 )
  {
    v59 = (_QWORD *)*v17;
    if ( v59 )
    {
      v35 = 0;
    }
    else
    {
      v66 = 0LL;
      v65 = *(_QWORD *)(v16 + 40);
      v34 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(*(_QWORD *)(v16 + 48) + 272LL))(
              &v65,
              v15,
              v14,
              0LL);
      v35 = v34;
      v36 = 0LL;
      if ( v34 >= 0 )
        v36 = v66;
      v59 = (_QWORD *)v36;
      *v17 = v36;
      if ( v34 < 0 )
        v59 = v61;
    }
    v10 = v35;
    if ( v35 >= 0 && (!v56 || v56 == 41) && a5 == 23 )
      v10 = InetInspectSocketPropertyValue(*((_QWORD *)SpinLock + 8), Source2, a7);
    goto LABEL_46;
  }
LABEL_164:
  v10 = -1073741808;
  v59 = v61;
LABEL_46:
  v20 = (int *)*((_QWORD *)SpinLock + 9);
  if ( v20 )
  {
    v21 = v16 == *((_QWORD *)SpinLock + 4);
    v57 = *v20;
    v22 = 0LL;
    if ( v21 )
      v22 = v20;
    v64 = v22;
  }
  else
  {
    v64 = 0LL;
    v57 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (v10 & 0x80000000) == 0 )
  {
    v23 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
    v24 = v23;
    if ( !v23 )
      return (unsigned int)-1073741801;
    v23[1] = SpinLock;
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
    v23[2] = v62;
    v23[3] = v63;
    v25 = *((_QWORD *)SpinLock + 12);
    v26 = *((_QWORD *)SpinLock + 8);
    memset(&v67[1], 0, 0x90uLL);
    v67[0] = *(_QWORD *)(v58 + 40);
    v67[2] = v64;
    LODWORD(v67[3]) = v57;
    v27 = 0LL;
    if ( v25 )
      v27 = *(_QWORD *)(v25 + 8);
    v67[4] = v27;
    v67[6] = v59;
    v67[13] = UdpSetSockOptEndpointSetSessionInfoComplete;
    v67[7] = __PAIR64__(a5, v56);
    LODWORD(v67[9]) = a7;
    LODWORD(v67[11]) = a9;
    v28 = *(_QWORD *)(v58 + 48);
    v67[15] = v26;
    v67[12] = v24;
    v67[8] = Source2;
    v67[10] = a8;
    v67[1] = 0LL;
    v29 = (*(__int64 (__fastcall **)(_QWORD *))(v28 + 288))(v67);
    v30 = v61;
    if ( v29 >= 0 )
    {
      if ( v61 )
        *v61 = LODWORD(v67[11]);
      if ( v60 )
        *v60 = v67[14];
    }
    v10 = v29;
    if ( v29 != 259 )
    {
      if ( v30 )
        v30 = (_QWORD *)*v30;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD *))v24[2])(v24[3], (unsigned int)v29, v30);
      v31 = v24[1];
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 16), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v31 + 160);
        }
        else
        {
          *(_QWORD *)(v31 + 160) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine();
        }
      }
      FsbFree(v24);
      return 259;
    }
  }
  return v10;
}
