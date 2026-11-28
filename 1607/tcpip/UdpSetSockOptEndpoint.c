/*
 * XREFs of UdpSetSockOptEndpoint @ 0x1C0062DA4
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C0060530 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C0017844 (WfpAleQueryEndpointHandle.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleProcessSocketOption @ 0x1C0076C04 (WfpAleProcessSocketOption.c)
 *     InetInspectFirewallSystemPort @ 0x1C0093384 (InetInspectFirewallSystemPort.c)
 *     InetInspectSocketPropertyValue @ 0x1C0096A80 (InetInspectSocketPropertyValue.c)
 *     UdpDereferenceEndpoint @ 0x1C00ACB30 (UdpDereferenceEndpoint.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_ppqqqqq @ 0x1C01226A4 (Template_ppqqqqq.c)
 *     UdpHandleSockOptSioWake @ 0x1C0136B50 (UdpHandleSockOptSioWake.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C0136DC0 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C01370FC (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpFindReceiveProcessorEndpoint @ 0x1C0137860 (UdpFindReceiveProcessorEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C015175C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0151888 (QimInspectSetQoS.c)
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        _BYTE *Source2,
        unsigned __int64 a7,
        __int64 *a8,
        unsigned __int64 a9,
        __int64 *a10)
{
  unsigned int v10; // ebx
  __int64 v12; // rdx
  int v13; // ecx
  int v14; // r8d
  __int16 v15; // dx
  __int64 v16; // rcx
  __int64 *v17; // rbx
  int v18; // ecx
  int v19; // eax
  int *v20; // rcx
  int *v21; // r15
  __int64 v22; // rdx
  _QWORD *v23; // rax
  _QWORD *v24; // r15
  __int64 v25; // rbx
  __int64 v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // rdx
  _DWORD *v33; // rax
  int v34; // ecx
  __int64 v35; // rax
  __int64 v36; // r8
  int v37; // eax
  int v38; // eax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rsi
  int v44; // eax
  char ProcessId; // al
  int v46; // edx
  int v47; // ecx
  __int64 v48; // rcx
  unsigned int v49; // eax
  __int64 v50; // [rsp+20h] [rbp-E0h]
  int v51; // [rsp+40h] [rbp-C0h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v54; // [rsp+70h] [rbp-90h]
  __int64 v55; // [rsp+78h] [rbp-88h]
  int v56; // [rsp+80h] [rbp-80h]
  __int64 v57; // [rsp+88h] [rbp-78h]
  __int64 v58; // [rsp+90h] [rbp-70h]
  _DWORD *v59; // [rsp+98h] [rbp-68h]
  __int64 v60; // [rsp+A0h] [rbp-60h]
  __int64 v61; // [rsp+A8h] [rbp-58h]
  __int64 v62; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v63; // [rsp+B8h] [rbp-48h]
  _QWORD v64[20]; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v66[8]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v67[2]; // [rsp+1C0h] [rbp+C0h] BYREF

  v10 = 0;
  v60 = a2;
  v54 = a4;
  v61 = a3;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  switch ( v54 )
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
      v37 = (*(_DWORD *)(a1 + 20) ^ ((*Source2 != 0) << 6)) & 0x40;
      goto LABEL_97;
    case 0x29u:
      if ( a5 == 27 )
      {
        if ( !a7 )
          goto LABEL_101;
        v18 = *(_DWORD *)(a1 + 20);
        if ( (v18 & 1) != 0 )
          goto LABEL_116;
        v19 = ((unsigned __int8)v18 ^ (unsigned __int8)(16 * (*Source2 != 0))) & 0x10;
        goto LABEL_38;
      }
      break;
    case 0xFFFFu:
      switch ( a5 )
      {
        case 0x20u:
          if ( !a7 )
            goto LABEL_101;
          v37 = (*(_DWORD *)(a1 + 20) ^ ((*Source2 != 0) << 7)) & 0x80;
          goto LABEL_97;
        case 4u:
          if ( !a7 )
            goto LABEL_101;
          v18 = *(_DWORD *)(a1 + 20);
          if ( (v18 & 1) != 0 )
            goto LABEL_116;
          if ( (v18 & 0x38000) != 0 )
            goto LABEL_117;
          v19 = ((unsigned __int16)v18 ^ ((*Source2 != 0) << 8)) & 0x100;
          goto LABEL_38;
        case 0x3008u:
          if ( !a7 )
            goto LABEL_101;
          v18 = *(_DWORD *)(a1 + 20);
          if ( (v18 & 1) != 0 )
            goto LABEL_116;
          if ( (v18 & 0x8300) != 0 )
            goto LABEL_117;
          v19 = (v18 ^ ((*Source2 != 0) << 16)) & 0x10000;
          goto LABEL_38;
        case 0xFFFFFFFB:
          if ( !a7 )
            goto LABEL_101;
          v18 = *(_DWORD *)(a1 + 20);
          if ( (v18 & 1) != 0 )
            goto LABEL_116;
          if ( (v18 & 0x10000) != 0 )
            goto LABEL_117;
          v19 = ((unsigned __int16)v18 ^ ((*Source2 != 0) << 9)) & 0x200;
          goto LABEL_38;
        case 0x3005u:
          if ( !a7 )
            goto LABEL_101;
          v18 = *(_DWORD *)(a1 + 20);
          if ( (v18 & 1) != 0 )
            goto LABEL_116;
          v19 = ((unsigned __int16)v18 ^ ((*Source2 != 0) << 10)) & 0x400;
LABEL_38:
          *(_DWORD *)(a1 + 20) = v18 ^ v19;
          goto LABEL_108;
        case 0x3004u:
          goto LABEL_108;
        case 0x10u:
          if ( !a7 )
            goto LABEL_101;
          v37 = (*(_DWORD *)(a1 + 20) ^ ((*Source2 != 0) << 12)) & 0x1000;
LABEL_97:
          *(_DWORD *)(a1 + 20) ^= v37;
          goto LABEL_108;
      }
      break;
    case 0xFFFCu:
      if ( a5 != -1744830443 )
      {
        if ( a5 == -2013265909 || a5 == -2013265894 )
        {
          if ( *(_QWORD *)(a1 + 64) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v48 = *(_QWORD *)(a1 + 64);
            if ( a5 == -2013265909 )
              v49 = QimInspectSetQoS(v48, Source2, a7);
            else
              v49 = QimInspectAssociateQoS(v48, Source2, a7);
            v10 = v49;
            UdpDereferenceEndpoint(a1);
            return v10;
          }
          v10 = -1073741808;
        }
        else
        {
          if ( a5 == -1744830430 )
          {
            v10 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 64), Source2, a7);
            goto LABEL_108;
          }
          if ( a5 + 1744830264 <= 0x16 && (v13 = 4194317, _bittest(&v13, a5 + 1744830264)) || a5 == -671088439 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return (unsigned int)WfpAleProcessSocketOption(*(PKSPIN_LOCK *)(a1 + 64), (__int64)a8, a9, (__int64)a10);
          }
          if ( a5 == 1476395213 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v40 = *(_QWORD *)(a1 + 64);
            if ( v40 && a9 >= 8 && a8 )
            {
              *a8 = WfpAleQueryEndpointHandle(v40);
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
              return (unsigned int)UdpFindReceiveProcessorEndpoint(a1, &LockHandle, a8, a9, a10);
            if ( a5 != -1744830445 )
            {
              if ( a5 != -1744830444 )
              {
                if ( a5 != -1744830232 )
                  break;
                return (unsigned int)UdpHandleSockOptSioWake(a1, Source2, a7, &LockHandle);
              }
              if ( Source2 && a8 && a7 >= 0x10 && a9 >= 4 )
              {
                if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
                {
                  v43 = *(_QWORD *)(a1 + 136);
                  if ( v43 )
                  {
                    memset(&v66[1], 0, 0x38uLL);
                    v66[0] = v43;
                    NetioNcmTlObjectRequest(v66, 2LL);
                    v44 = v66[5];
                    *(_DWORD *)a8 = v66[5];
                    if ( v44 != 1 || (*(_DWORD *)(a1 + 20) & 4) != 0 )
                    {
LABEL_145:
                      if ( a10 )
                        *a10 = 4LL;
                      goto LABEL_147;
                    }
                  }
                  else if ( (*(_DWORD *)(a1 + 20) & 4) != 0 )
                  {
                    v10 = -1073741637;
LABEL_147:
                    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
                    {
                      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
                      v46 = (*(_DWORD *)(a1 + 20) >> 2) & 1;
                      v67[1] = 0LL;
                      v47 = *(_DWORD *)a8;
                      v51 = *(_DWORD *)a8;
                      v50 = *(_QWORD *)(a1 + 136);
                      v67[0] = a1;
                      Template_ppqqqqq(
                        v47,
                        (unsigned int)&UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                        (unsigned int)v67,
                        a1,
                        v50,
                        v46,
                        ProcessId,
                        0,
                        v51,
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
                return (unsigned int)UdpScheduleNotificationChannelSetupRequest(a1, Source2, &LockHandle);
              goto LABEL_102;
            }
            goto LABEL_101;
          }
          v41 = FsbAllocate(UdpEndpointWorkQueueContextPool, v12);
          v42 = v41;
          if ( v41 )
          {
            *(_QWORD *)(v41 + 8) = a1;
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            *(_QWORD *)(v42 + 16) = v60;
            *(_QWORD *)(v42 + 24) = v61;
            *(_QWORD *)(v42 + 48) = a7;
            *(_QWORD *)(v42 + 64) = a9;
            *(_DWORD *)(v42 + 32) = a5;
            *(_QWORD *)(v42 + 40) = Source2;
            *(_QWORD *)(v42 + 56) = a8;
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpPortReservationWorkQueue, v42);
            }
            else
            {
              *(_QWORD *)v42 = 0LL;
              UdpPortReservationWorkQueueRoutine(v42);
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
      v38 = *(_DWORD *)(a1 + 20);
      if ( (v38 & 1) == 0 )
      {
        if ( (v38 & 0x10100) == 0 )
        {
          *(_DWORD *)(a1 + 20) = v38 | 0x8000;
          *(_WORD *)(a1 + 122) = *(_WORD *)Source2;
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
  v14 = *(_DWORD *)(a1 + 20);
  if ( (v14 & 1) != 0 )
  {
    v15 = *(_WORD *)(a1 + 124);
  }
  else
  {
    v15 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL);
    if ( v15 == 23 && (v14 & 0x10) == 0 )
      v15 = 0;
  }
  v16 = *(_QWORD *)(a1 + 32);
  v17 = (__int64 *)(a1 + 184);
  v57 = v16;
  if ( v15 && (v14 & 0x20) == 0 )
  {
LABEL_67:
    v33 = (_DWORD *)(a1 + 192);
    goto LABEL_68;
  }
  if ( v54 )
  {
    if ( (v14 & 0x20) != 0 )
    {
      v57 = 0LL;
      v59 = 0LL;
      goto LABEL_161;
    }
    v57 = v16;
    goto LABEL_67;
  }
  if ( !*(_QWORD *)(a1 + 208) )
  {
    NewIrql = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01CEB98);
    if ( !KeTestSpinLock(&qword_1C01CEB90) )
    {
      _InterlockedDecrement(dword_1C01CEB98);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01CEB90, &v65);
      _InterlockedIncrement(dword_1C01CEB98);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
    }
    v55 = qword_1C01CEC88;
    if ( qword_1C01CEC88 )
    {
      v36 = *(_QWORD *)(qword_1C01CEC88 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v36
                                        + (unsigned int)(*(_DWORD *)(v36 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v36 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v36 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_1C01CEB98);
    KeLowerIrql(NewIrql);
    *(_QWORD *)(a1 + 208) = v55;
  }
  v16 = *(_QWORD *)(a1 + 208);
  v33 = (_DWORD *)(a1 + 216);
  v57 = v16;
  v17 = (__int64 *)(a1 + 200);
LABEL_68:
  v59 = v33;
  if ( v16 )
  {
    v58 = *v17;
    if ( v58 )
    {
      v34 = 0;
    }
    else
    {
      v63 = 0LL;
      v62 = *(_QWORD *)(v16 + 40);
      v34 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v16 + 48) + 272LL))(&v62);
      v35 = 0LL;
      if ( v34 >= 0 )
        v35 = v63;
      v58 = v35;
      *v17 = v35;
      if ( v34 < 0 )
        v58 = v55;
    }
    v10 = v34;
    if ( v34 >= 0 && (!v54 || v54 == 41) && a5 == 23 )
      v10 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 64), Source2, a7);
    goto LABEL_42;
  }
LABEL_161:
  v10 = -1073741808;
  v58 = v55;
LABEL_42:
  v20 = *(int **)(a1 + 72);
  if ( v20 )
  {
    v21 = 0LL;
    v56 = *v20;
    if ( v57 == *(_QWORD *)(a1 + 32) )
      v21 = v20;
    v55 = (__int64)v21;
  }
  else
  {
    v55 = 0LL;
    v56 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (v10 & 0x80000000) == 0 )
  {
    v23 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool, v22);
    v24 = v23;
    if ( !v23 )
      return (unsigned int)-1073741801;
    v23[1] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    v23[2] = v60;
    v23[3] = v61;
    v25 = *(_QWORD *)(a1 + 96);
    v26 = *(_QWORD *)(a1 + 64);
    memset(&v64[1], 0, 0x90uLL);
    v64[0] = *(_QWORD *)(v57 + 40);
    v64[2] = v55;
    LODWORD(v64[3]) = v56;
    v27 = 0LL;
    if ( v25 )
      v27 = *(_QWORD *)(v25 + 8);
    v64[4] = v27;
    v64[6] = v58;
    v64[13] = UdpSetSockOptEndpointSetSessionInfoComplete;
    LODWORD(v64[9]) = a7;
    LODWORD(v64[11]) = a9;
    v28 = *(_QWORD *)(v57 + 48);
    v64[15] = v26;
    v64[12] = v24;
    v64[7] = __PAIR64__(a5, v54);
    v64[8] = Source2;
    v64[10] = a8;
    v64[1] = 0LL;
    v29 = (*(__int64 (__fastcall **)(_QWORD *))(v28 + 288))(v64);
    if ( v29 >= 0 )
    {
      if ( a10 )
        *a10 = LODWORD(v64[11]);
      if ( v59 )
        *v59 = v64[14];
    }
    v10 = v29;
    if ( v29 != 259 )
    {
      if ( a10 )
        v30 = *a10;
      else
        v30 = 0LL;
      ((void (__fastcall *)(_QWORD, _QWORD, __int64))v24[2])(v24[3], (unsigned int)v29, v30);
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
