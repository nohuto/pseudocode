/*
 * XREFs of UdpSetSockOptEndpoint @ 0x1C001F0EC
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C001F030 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     WfpAleProcessSocketOption @ 0x1C0003B64 (WfpAleProcessSocketOption.c)
 *     InetFindAndReferenceCompartmentAf @ 0x1C0029B0C (InetFindAndReferenceCompartmentAf.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0057108 (WfpAleQueryEndpointHandle.c)
 *     UdpDereferenceEndpoint @ 0x1C00671DC (UdpDereferenceEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetInspectSocketPropertyValue @ 0x1C007D4C0 (InetInspectSocketPropertyValue.c)
 *     InetInspectFirewallSystemPort @ 0x1C00A7E38 (InetInspectFirewallSystemPort.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_ppqqqqq @ 0x1C011C418 (Template_ppqqqqq.c)
 *     UdpHandleSockOptSioWake @ 0x1C012E88C (UdpHandleSockOptSioWake.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C012EB00 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C012EE0C (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpFindReceiveProcessorEndpoint @ 0x1C012F820 (UdpFindReceiveProcessorEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C01476E4 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0147810 (QimInspectSetQoS.c)
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _BYTE *Source2,
        SIZE_T a7,
        _QWORD *a8,
        unsigned __int64 a9,
        unsigned __int64 *a10)
{
  unsigned int v10; // ebx
  int v12; // ecx
  int v13; // r8d
  __int16 v14; // dx
  __int64 v15; // rcx
  __int64 *v16; // rbx
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // rax
  int *v20; // rcx
  int *v21; // r15
  _QWORD *v22; // rax
  _QWORD *v23; // r15
  __int64 v24; // rbx
  __int64 v25; // rdi
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // eax
  unsigned __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v32; // r8
  int v33; // ecx
  int v34; // eax
  int v35; // eax
  __int64 v36; // rdx
  _DWORD *v37; // rax
  _DWORD *v38; // rsi
  __int64 v39; // rcx
  int v40; // eax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rbx
  __int64 v45; // rsi
  int v46; // eax
  char ProcessId; // al
  int v48; // edx
  int v49; // ecx
  __int64 v50; // rcx
  unsigned int v51; // eax
  char v52; // [rsp+20h] [rbp-E0h]
  int v53; // [rsp+40h] [rbp-C0h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v56; // [rsp+70h] [rbp-90h]
  __int64 v57; // [rsp+78h] [rbp-88h]
  __int64 v58; // [rsp+80h] [rbp-80h]
  int v59; // [rsp+88h] [rbp-78h]
  _DWORD *v60; // [rsp+90h] [rbp-70h]
  __int64 v61; // [rsp+98h] [rbp-68h]
  __int64 v62; // [rsp+A0h] [rbp-60h]
  __int64 v63; // [rsp+A8h] [rbp-58h]
  __int64 v64; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v65; // [rsp+B8h] [rbp-48h]
  _QWORD v66[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v67[20]; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v69[8]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v70[2]; // [rsp+1E0h] [rbp+E0h] BYREF

  v10 = 0;
  v63 = a2;
  v56 = a4;
  v62 = a3;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  switch ( v56 )
  {
    case 0x11u:
      if ( a5 != 1 )
      {
LABEL_102:
        v10 = -1073741811;
        goto LABEL_115;
      }
      if ( !a7 )
      {
LABEL_101:
        v10 = -1073741306;
        goto LABEL_115;
      }
      v35 = (*(_DWORD *)(a1 + 20) ^ ((*Source2 != 0) << 6)) & 0x40;
      goto LABEL_97;
    case 0x29u:
      if ( a5 == 27 )
      {
        if ( !a7 )
          goto LABEL_101;
        v33 = *(_DWORD *)(a1 + 20);
        if ( (v33 & 1) != 0 )
          goto LABEL_130;
        v34 = ((unsigned __int8)v33 ^ (unsigned __int8)(16 * (*Source2 != 0))) & 0x10;
LABEL_86:
        *(_DWORD *)(a1 + 20) = v33 ^ v34;
        goto LABEL_115;
      }
      break;
    case 0xFFFFu:
      switch ( a5 )
      {
        case 32:
          if ( !a7 )
            goto LABEL_101;
          v35 = (*(_DWORD *)(a1 + 20) ^ ((*Source2 != 0) << 7)) & 0x80;
          goto LABEL_97;
        case 4:
          if ( !a7 )
            goto LABEL_101;
          v33 = *(_DWORD *)(a1 + 20);
          if ( (v33 & 1) != 0 )
            goto LABEL_130;
          if ( (v33 & 0x38000) != 0 )
            goto LABEL_131;
          v34 = ((unsigned __int16)v33 ^ ((*Source2 != 0) << 8)) & 0x100;
          goto LABEL_86;
        case 12296:
          if ( !a7 )
            goto LABEL_101;
          v33 = *(_DWORD *)(a1 + 20);
          if ( (v33 & 1) != 0 )
            goto LABEL_130;
          if ( (v33 & 0x8300) != 0 )
            goto LABEL_131;
          v34 = (v33 ^ ((*Source2 != 0) << 16)) & 0x10000;
          goto LABEL_86;
        case -5:
          if ( !a7 )
            goto LABEL_101;
          v33 = *(_DWORD *)(a1 + 20);
          if ( (v33 & 1) != 0 )
            goto LABEL_130;
          if ( (v33 & 0x10000) != 0 )
            goto LABEL_131;
          v34 = ((unsigned __int16)v33 ^ ((*Source2 != 0) << 9)) & 0x200;
          goto LABEL_86;
        case 12293:
          if ( !a7 )
            goto LABEL_101;
          v33 = *(_DWORD *)(a1 + 20);
          if ( (v33 & 1) != 0 )
            goto LABEL_130;
          v34 = ((unsigned __int16)v33 ^ ((*Source2 != 0) << 10)) & 0x400;
          goto LABEL_86;
        case 12292:
          if ( a7 < 4 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return (unsigned int)-1073741306;
          }
          if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return (unsigned int)-1073741256;
          }
          v36 = *(unsigned int *)Source2;
          if ( (_DWORD)v36 )
          {
            v37 = *(_DWORD **)(a1 + 72);
            if ( !v37 || *v37 != (_DWORD)v36 )
              v37 = (_DWORD *)InetFindAndReferenceCompartmentAf(*(_QWORD *)(a1 + 32), v36);
            if ( !v37 )
            {
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return (unsigned int)-1073741811;
            }
          }
          else
          {
            v37 = 0LL;
          }
          v38 = *(_DWORD **)(a1 + 72);
          if ( v38 != v37 )
          {
            *(_QWORD *)(a1 + 72) = v37;
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            if ( v38 )
            {
              v39 = *(_QWORD *)(a1 + 32);
              v66[2] = 0LL;
              v66[1] = v38;
              v66[0] = *(_QWORD *)(v39 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v39 + 48) + 256LL))(v66);
            }
            return v10;
          }
          goto LABEL_115;
        case 16:
          if ( !a7 )
            goto LABEL_101;
          v35 = (*(_DWORD *)(a1 + 20) ^ ((*Source2 != 0) << 12)) & 0x1000;
LABEL_97:
          *(_DWORD *)(a1 + 20) ^= v35;
          goto LABEL_115;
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
            v50 = *(_QWORD *)(a1 + 64);
            if ( a5 == -2013265909 )
              v51 = QimInspectSetQoS(v50, Source2, a7);
            else
              v51 = QimInspectAssociateQoS(v50, Source2, a7);
            v10 = v51;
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
            goto LABEL_115;
          }
          if ( (unsigned int)(a5 + 1744830264) <= 0x16 && (v12 = 4194317, _bittest(&v12, a5 + 1744830264))
            || a5 == -671088439 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return (unsigned int)WfpAleProcessSocketOption(*(_QWORD *)(a1 + 64), a5, Source2, a7, a8, a9, a10);
          }
          if ( a5 == 1476395213 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v42 = *(_QWORD *)(a1 + 64);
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
          if ( (unsigned int)(a5 + 1744830364) > 2 )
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
                  v45 = *(_QWORD *)(a1 + 136);
                  if ( v45 )
                  {
                    memset(&v69[1], 0, 0x38uLL);
                    v69[0] = v45;
                    NetioNcmTlObjectRequest(v69, 2LL);
                    v46 = v69[5];
                    *(_DWORD *)a8 = v69[5];
                    if ( v46 != 1 || (*(_DWORD *)(a1 + 20) & 4) != 0 )
                    {
LABEL_159:
                      if ( a10 )
                        *a10 = 4LL;
                      goto LABEL_161;
                    }
                  }
                  else if ( (*(_DWORD *)(a1 + 20) & 4) != 0 )
                  {
                    v10 = -1073741637;
LABEL_161:
                    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
                    {
                      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
                      v48 = (*(_DWORD *)(a1 + 20) >> 2) & 1;
                      v70[1] = 0LL;
                      v49 = *(_DWORD *)a8;
                      v53 = *(_DWORD *)a8;
                      v52 = *(_QWORD *)(a1 + 136);
                      v70[0] = a1;
                      Template_ppqqqqq(
                        v49,
                        (unsigned int)&UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                        (unsigned int)v70,
                        a1,
                        v52,
                        v48,
                        ProcessId,
                        0,
                        v53,
                        v10);
                    }
                    goto LABEL_115;
                  }
                  *(_DWORD *)a8 = 5;
                  goto LABEL_159;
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
          v43 = FsbAllocate(UdpEndpointWorkQueueContextPool);
          v44 = v43;
          if ( v43 )
          {
            *(_QWORD *)(v43 + 8) = a1;
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            *(_QWORD *)(v44 + 16) = v63;
            *(_QWORD *)(v44 + 24) = v62;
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
LABEL_115:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return v10;
      }
      if ( a7 < 2 )
        goto LABEL_101;
      v40 = *(_DWORD *)(a1 + 20);
      if ( (v40 & 1) == 0 )
      {
        if ( (v40 & 0x10100) == 0 )
        {
          *(_DWORD *)(a1 + 20) = v40 | 0x8000;
          *(_WORD *)(a1 + 122) = *(_WORD *)Source2;
          goto LABEL_115;
        }
LABEL_131:
        v10 = -1073741637;
        goto LABEL_115;
      }
LABEL_130:
      v10 = -1073741256;
      goto LABEL_115;
    default:
      break;
  }
  v13 = *(_DWORD *)(a1 + 20);
  if ( (v13 & 1) != 0 )
  {
    v14 = *(_WORD *)(a1 + 124);
  }
  else
  {
    v14 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL);
    if ( v14 == 23 && (v13 & 0x10) == 0 )
      v14 = 0;
  }
  v15 = *(_QWORD *)(a1 + 32);
  v16 = (__int64 *)(a1 + 184);
  v58 = v15;
  if ( !v14 || (v13 & 0x20) != 0 )
  {
    if ( v56 )
    {
      if ( (v13 & 0x20) != 0 )
      {
        v58 = 0LL;
        v60 = 0LL;
        goto LABEL_175;
      }
      v60 = (_DWORD *)(a1 + 192);
    }
    else
    {
      if ( !*(_QWORD *)(a1 + 208) )
      {
        NewIrql = KfRaiseIrql(2u);
        _InterlockedIncrement(dword_1C01BD8F8);
        if ( !KeTestSpinLock(&qword_1C01BD8F0) )
        {
          _InterlockedDecrement(dword_1C01BD8F8);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01BD8F0, &v68);
          _InterlockedIncrement(dword_1C01BD8F8);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
        }
        v57 = qword_1C01BD9E8;
        if ( qword_1C01BD9E8 )
        {
          v32 = *(_QWORD *)(qword_1C01BD9E8 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v32
                                            + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 2uLL);
        }
        _InterlockedDecrement(dword_1C01BD8F8);
        KeLowerIrql(NewIrql);
        *(_QWORD *)(a1 + 208) = v57;
      }
      v15 = *(_QWORD *)(a1 + 208);
      v60 = (_DWORD *)(a1 + 216);
      v16 = (__int64 *)(a1 + 200);
    }
    v58 = v15;
  }
  else
  {
    v60 = (_DWORD *)(a1 + 192);
  }
  if ( v15 )
  {
    v61 = *v16;
    if ( v61 )
    {
      v18 = 0;
    }
    else
    {
      v64 = *(_QWORD *)(v15 + 40);
      v17 = *(_QWORD *)(v15 + 48);
      v65 = 0LL;
      v18 = (*(__int64 (__fastcall **)(__int64 *))(v17 + 272))(&v64);
      v19 = 0LL;
      if ( v18 >= 0 )
        v19 = v65;
      v61 = v19;
      *v16 = v19;
      if ( v18 < 0 )
        v61 = v57;
    }
    v10 = v18;
    if ( v18 >= 0 && (!v56 || v56 == 41) && a5 == 23 )
      v10 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 64), Source2, a7);
    goto LABEL_36;
  }
LABEL_175:
  v10 = -1073741808;
  v61 = v57;
LABEL_36:
  v20 = *(int **)(a1 + 72);
  if ( v20 )
  {
    v21 = 0LL;
    v59 = *v20;
    if ( v58 == *(_QWORD *)(a1 + 32) )
      v21 = v20;
    v57 = (__int64)v21;
  }
  else
  {
    v57 = 0LL;
    v59 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (v10 & 0x80000000) == 0 )
  {
    v22 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
    v23 = v22;
    if ( !v22 )
      return (unsigned int)-1073741801;
    v22[1] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    v22[2] = v63;
    v22[3] = v62;
    v24 = *(_QWORD *)(a1 + 96);
    v25 = *(_QWORD *)(a1 + 64);
    memset(&v67[1], 0, 0x90uLL);
    v67[0] = *(_QWORD *)(v58 + 40);
    v67[2] = v57;
    LODWORD(v67[3]) = v59;
    v26 = 0LL;
    if ( v24 )
      v26 = *(_QWORD *)(v24 + 8);
    v67[4] = v26;
    v67[6] = v61;
    v67[13] = UdpSetSockOptEndpointSetSessionInfoComplete;
    LODWORD(v67[9]) = a7;
    LODWORD(v67[11]) = a9;
    v27 = *(_QWORD *)(v58 + 48);
    v67[15] = v25;
    v67[12] = v23;
    v67[7] = __PAIR64__(a5, v56);
    v67[8] = Source2;
    v67[10] = a8;
    v67[1] = 0LL;
    v28 = (*(__int64 (__fastcall **)(_QWORD *))(v27 + 288))(v67);
    if ( v28 >= 0 )
    {
      if ( a10 )
        *a10 = LODWORD(v67[11]);
      if ( v60 )
        *v60 = v67[14];
    }
    v10 = v28;
    if ( v28 != 259 )
    {
      if ( a10 )
        v29 = *a10;
      else
        v29 = 0LL;
      ((void (__fastcall *)(_QWORD, _QWORD, unsigned __int64))v23[2])(v23[3], (unsigned int)v28, v29);
      v30 = v23[1];
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 16), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v30 + 160);
        }
        else
        {
          *(_QWORD *)(v30 + 160) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine();
        }
      }
      FsbFree(v23);
      return 259;
    }
  }
  return v10;
}
