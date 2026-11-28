/*
 * XREFs of UdpSetSockOptEndpoint @ 0x1C00739D4
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C0073910 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0010764 (InetInspectSocketPropertyValue.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpHandleSockOptSioWake @ 0x1C00A147C (UdpHandleSockOptSioWake.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetInspectFirewallSystemPort @ 0x1C011D074 (InetInspectFirewallSystemPort.c)
 *     InetInspectSocketOption @ 0x1C011D634 (InetInspectSocketOption.c)
 *     McTemplateK0ppqqqqq @ 0x1C0122248 (McTemplateK0ppqqqqq.c)
 *     UdpDequeueTimestamp @ 0x1C013BC8C (UdpDequeueTimestamp.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C013C060 (UdpPortReservationWorkQueueRoutine.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C013C418 (UdpScheduleNotificationChannelSetupRequest.c)
 *     UdpUninitTimestampQueue @ 0x1C013CB68 (UdpUninitTimestampQueue.c)
 *     UdpFindReceiveProcessorEndpoint @ 0x1C013CDA8 (UdpFindReceiveProcessorEndpoint.c)
 *     QimInspectAssociateQoS @ 0x1C015AF8C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C015B0C8 (QimInspectSetQoS.c)
 */

__int64 __fastcall UdpSetSockOptEndpoint(
        unsigned __int16 *SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        _WORD *Source2,
        unsigned __int64 a7,
        __int64 *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  int v11; // ebx
  __int64 v12; // r15
  int v13; // r9d
  __int64 v14; // rdx
  KSPIN_LOCK v15; // rcx
  PKSPIN_LOCK v16; // rbx
  int v17; // edx
  int v18; // ecx
  unsigned int v19; // edx
  int v20; // edx
  int v21; // edx
  int v22; // ecx
  PKSPIN_LOCK v24; // rax
  KSPIN_LOCK *v25; // r13
  KSPIN_LOCK *v26; // r8
  int v27; // edx
  KSPIN_LOCK v28; // rax
  _DWORD *v29; // rcx
  _DWORD *v30; // r15
  _QWORD *v31; // rax
  _QWORD *v32; // r15
  KSPIN_LOCK v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rax
  int v36; // eax
  _QWORD *v37; // r8
  __int64 v38; // rdx
  __int64 v39; // r8
  int v40; // ecx
  int v41; // edx
  int v42; // ecx
  unsigned int v43; // eax
  int v45; // eax
  int v46; // ecx
  unsigned __int8 v47; // cl
  int v48; // edx
  bool v49; // zf
  __int16 v50; // ax
  KSPIN_LOCK v51; // r8
  __int16 v52; // bx
  _QWORD *PoolWithTag; // rax
  int v54; // eax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rbx
  KSPIN_LOCK v58; // rsi
  int v59; // eax
  char ProcessId; // al
  int v61; // edx
  KSPIN_LOCK v62; // rcx
  KSPIN_LOCK v63; // rcx
  int v64; // eax
  char v65; // [rsp+20h] [rbp-E0h]
  int v66; // [rsp+40h] [rbp-C0h]
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  KSPIN_LOCK v70; // [rsp+70h] [rbp-90h]
  PKSPIN_LOCK v71; // [rsp+78h] [rbp-88h]
  _QWORD *v72; // [rsp+80h] [rbp-80h]
  KSPIN_LOCK v73; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v74; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v75; // [rsp+98h] [rbp-68h] BYREF
  KSPIN_LOCK v76; // [rsp+A0h] [rbp-60h]
  __int64 v77; // [rsp+A8h] [rbp-58h]
  __int64 v78; // [rsp+B0h] [rbp-50h]
  __int64 v79; // [rsp+B8h] [rbp-48h] BYREF
  KSPIN_LOCK v80; // [rsp+C0h] [rbp-40h]
  _QWORD v81[20]; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v83[8]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v84[2]; // [rsp+1D0h] [rbp+D0h] BYREF

  v72 = a10;
  v77 = a2;
  v11 = 0;
  v78 = a3;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( a4 == 17 )
  {
    if ( a5 != 1 )
      goto LABEL_125;
    if ( !a7 )
      goto LABEL_177;
    v42 = *(_BYTE *)Source2 != 0 ? 0x40 : 0;
    v43 = *((_DWORD *)SpinLock + 5) & 0xFFFFFFBF;
    goto LABEL_103;
  }
  v12 = 4LL;
  if ( a4 == 41 )
  {
    if ( a5 != 27 )
      goto LABEL_7;
    if ( !a7 )
      goto LABEL_177;
    v17 = *((_DWORD *)SpinLock + 5);
    if ( (v17 & 1) == 0 )
    {
      v18 = *(_BYTE *)Source2 != 0 ? 0x10 : 0;
      v19 = v17 & 0xFFFFFFEF;
LABEL_29:
      v22 = v19 | v18;
LABEL_30:
      *((_DWORD *)SpinLock + 5) = v22;
      goto LABEL_31;
    }
LABEL_137:
    v11 = -1073741256;
    goto LABEL_31;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 != 32 )
    {
      switch ( a5 )
      {
        case 4u:
          if ( !a7 )
            goto LABEL_177;
          v21 = *((_DWORD *)SpinLock + 5);
          if ( (v21 & 1) != 0 )
            goto LABEL_137;
          if ( (v21 & 0x38000) == 0 )
          {
            v18 = *(_BYTE *)Source2 != 0 ? 0x100 : 0;
            v19 = v21 & 0xFFFFFEFF;
            goto LABEL_29;
          }
          break;
        case 0x3008u:
          if ( !a7 )
            goto LABEL_177;
          v46 = *((_DWORD *)SpinLock + 5);
          if ( (v46 & 1) != 0 )
            goto LABEL_137;
          if ( (v46 & 0x8300) == 0 )
          {
            *((_DWORD *)SpinLock + 5) = v46 & 0xFFFEFFFF | ((*(_BYTE *)Source2 != 0) << 16);
            goto LABEL_31;
          }
          break;
        case 0xFFFFFFFB:
          if ( !a7 )
            goto LABEL_177;
          v41 = *((_DWORD *)SpinLock + 5);
          if ( (v41 & 1) != 0 )
            goto LABEL_137;
          if ( (v41 & 0x10000) == 0 )
          {
            v18 = *(_BYTE *)Source2 != 0 ? 0x200 : 0;
            v19 = v41 & 0xFFFFFDFF;
            goto LABEL_29;
          }
          break;
        case 0x3005u:
          if ( !a7 )
            goto LABEL_177;
          v20 = *((_DWORD *)SpinLock + 5);
          if ( (v20 & 1) == 0 )
          {
            v18 = *(_BYTE *)Source2 != 0 ? 0x400 : 0;
            v19 = v20 & 0xFFFFFBFF;
            goto LABEL_29;
          }
          goto LABEL_137;
        case 0x3004u:
          goto LABEL_31;
        case 0x10u:
          if ( !a7 )
            goto LABEL_177;
          v42 = *(_BYTE *)Source2 != 0 ? 0x1000 : 0;
          v43 = *((_DWORD *)SpinLock + 5) & 0xFFFFEFFF;
LABEL_103:
          v22 = v43 | v42;
          goto LABEL_30;
        case 0x3009u:
          if ( a7 < 8 )
            goto LABEL_177;
          v47 = *(_DWORD *)Source2 & 1;
          v48 = *(_DWORD *)Source2 & 2;
          v49 = (*(_DWORD *)Source2 & 0xFFFFFFFC) == 0;
          *(_DWORD *)Source2 &= 0xFFFFFFFC;
          if ( !v49 )
            goto LABEL_125;
          if ( !v48 )
            goto LABEL_126;
          v50 = Source2[2];
          if ( !v50 )
            goto LABEL_125;
          v51 = *((_QWORD *)SpinLock + 40);
          if ( !v51 || v50 == *(_WORD *)(v51 + 18) )
          {
LABEL_126:
            *((_DWORD *)SpinLock + 5) = *((_DWORD *)SpinLock + 5) & 0xFFEFFFFF | (v47 << 20);
            if ( v48 )
            {
              if ( !*((_QWORD *)SpinLock + 40) )
              {
                v52 = Source2[2];
                PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x54706455u);
                if ( PoolWithTag )
                {
                  PoolWithTag[1] = PoolWithTag;
                  *PoolWithTag = PoolWithTag;
                  *((_WORD *)PoolWithTag + 9) = v52;
                  v11 = 0;
                  *((_WORD *)PoolWithTag + 8) = 0;
                  *((_QWORD *)SpinLock + 40) = PoolWithTag;
                }
                else
                {
                  v11 = -1073741670;
                }
              }
            }
            else if ( *((_QWORD *)SpinLock + 40) )
            {
              UdpUninitTimestampQueue(SpinLock + 160);
            }
            goto LABEL_31;
          }
          break;
        default:
          goto LABEL_7;
      }
LABEL_124:
      v11 = -1073741637;
      goto LABEL_31;
    }
    if ( !a7 )
      goto LABEL_177;
    v42 = *(_BYTE *)Source2 != 0 ? 0x80 : 0;
    v43 = *((_DWORD *)SpinLock + 5) & 0xFFFFFF7F;
    goto LABEL_103;
  }
  if ( a4 != 65532 )
    goto LABEL_7;
  switch ( a5 )
  {
    case 0x98000015:
      if ( a7 < 2 )
        goto LABEL_177;
      v54 = *((_DWORD *)SpinLock + 5);
      if ( (v54 & 1) == 0 )
      {
        if ( (v54 & 0x10100) == 0 )
        {
          *((_DWORD *)SpinLock + 5) = v54 | 0x8000;
          SpinLock[61] = *Source2;
          goto LABEL_31;
        }
        goto LABEL_124;
      }
      goto LABEL_137;
    case 0x8800000B:
    case 0x8800001A:
      if ( *((_QWORD *)SpinLock + 8) )
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v63 = *((_QWORD *)SpinLock + 8);
        if ( a5 == -2013265909 )
          v64 = QimInspectSetQoS(v63, Source2, a7);
        else
          v64 = QimInspectAssociateQoS(v63, Source2, a7);
        v11 = v64;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 4, 0xFFFFFFFF) == 1 )
        {
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, SpinLock + 80);
          }
          else
          {
            *((_QWORD *)SpinLock + 20) = 0LL;
            UdpCleanupEndpointWorkQueueRoutine();
          }
        }
        return (unsigned int)v11;
      }
      v11 = -1073741808;
LABEL_31:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return (unsigned int)v11;
    case 0x98000022:
      v11 = InetInspectFirewallSystemPort(*((_QWORD *)SpinLock + 8), Source2, a7);
      goto LABEL_31;
  }
  if ( a5 + 1744830264 <= 0x16 && (v40 = 4194317, _bittest(&v40, a5 + 1744830264)) || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)InetInspectSocketOption(SpinLock, *((_QWORD *)SpinLock + 8), a5, Source2, a7, a8, a9, v72);
  }
  if ( a5 == 1476395213 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v55 = *((_QWORD *)SpinLock + 8);
    if ( v55 && a9 >= 8 && a8 )
    {
      *a8 = WfpAleQueryEndpointHandle(v55);
      if ( v72 )
        *v72 = 8LL;
    }
    else
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)v11;
  }
  if ( a5 + 1744830364 <= 2 )
  {
    v56 = FsbAllocate(UdpEndpointWorkQueueContextPool);
    v57 = v56;
    if ( v56 )
    {
      *(_QWORD *)(v56 + 8) = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_QWORD *)(v57 + 16) = v77;
      *(_QWORD *)(v57 + 24) = v78;
      *(_QWORD *)(v57 + 48) = a7;
      *(_QWORD *)(v57 + 64) = a9;
      *(_DWORD *)(v57 + 32) = a5;
      *(_QWORD *)(v57 + 40) = Source2;
      *(_QWORD *)(v57 + 56) = a8;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpPortReservationWorkQueue, v57);
      }
      else
      {
        *(_QWORD *)v57 = 0LL;
        UdpPortReservationWorkQueueRoutine(v57);
      }
      return 259;
    }
    v11 = -1073741801;
    goto LABEL_31;
  }
  switch ( a5 )
  {
    case 0x48000025u:
      return (unsigned int)UdpFindReceiveProcessorEndpoint(SpinLock, &LockHandle, a8, a9, v72);
    case 0x98000013:
      if ( !Source2 || a7 < 0x20 )
        goto LABEL_177;
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
        return (unsigned int)UdpScheduleNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock);
      goto LABEL_125;
    case 0x98000014:
      if ( !Source2 || !a8 || a7 < 0x10 || a9 < 4 )
        goto LABEL_177;
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) == 16 )
      {
        v58 = *((_QWORD *)SpinLock + 17);
        if ( v58 )
        {
          memset(&v83[1], 0, 0x38uLL);
          v83[0] = v58;
          NetioNcmTlObjectRequest(v83, 2LL);
          v59 = v83[5];
          *(_DWORD *)a8 = v83[5];
          if ( v59 != 1 || (*((_DWORD *)SpinLock + 5) & 4) != 0 )
          {
LABEL_165:
            if ( v72 )
              *v72 = 4LL;
            goto LABEL_167;
          }
        }
        else if ( (*((_DWORD *)SpinLock + 5) & 4) != 0 )
        {
          v11 = -1073741637;
LABEL_167:
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 5));
            v61 = *((_DWORD *)SpinLock + 5);
            v84[1] = 0LL;
            v66 = *(_DWORD *)a8;
            v65 = *((_QWORD *)SpinLock + 17);
            v84[0] = SpinLock;
            McTemplateK0ppqqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
              (unsigned int)v84,
              (_DWORD)SpinLock,
              v65,
              (v61 & 4) != 0,
              ProcessId,
              0,
              v66,
              v11);
          }
          goto LABEL_31;
        }
        *(_DWORD *)a8 = 5;
        goto LABEL_165;
      }
LABEL_125:
      v11 = -1073741811;
      goto LABEL_31;
    case 0x980000E8:
      return (unsigned int)UdpHandleSockOptSioWake((PKSPIN_LOCK)SpinLock);
    case 0x980000EA:
      if ( a9 >= 8 && a7 >= 4 )
      {
        v62 = *((_QWORD *)SpinLock + 40);
        if ( v62 )
        {
          v11 = UdpDequeueTimestamp(v62, *(unsigned int *)Source2, &v75);
          if ( v11 >= 0 )
            *a8 = v75;
          goto LABEL_31;
        }
        goto LABEL_124;
      }
LABEL_177:
      v11 = -1073741306;
      goto LABEL_31;
  }
LABEL_7:
  v13 = *((_DWORD *)SpinLock + 5);
  if ( (v13 & 1) != 0 )
  {
    v14 = SpinLock[62];
  }
  else
  {
    v14 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 4) + 24LL);
    if ( (_WORD)v14 == 23 && (v13 & 0x10) == 0 )
      v14 = 0LL;
  }
  v15 = *((_QWORD *)SpinLock + 4);
  v16 = (PKSPIN_LOCK)(SpinLock + 92);
  v73 = v15;
  if ( (_WORD)v14 && (v13 & 0x20) == 0 )
  {
LABEL_34:
    v12 = 1LL;
    v71 = (PKSPIN_LOCK)(SpinLock + 92);
    v24 = (PKSPIN_LOCK)(SpinLock + 92);
    goto LABEL_35;
  }
  if ( a4 )
  {
    if ( (v13 & 0x20) != 0 )
    {
      v73 = 0LL;
      v25 = 0LL;
      goto LABEL_188;
    }
    v73 = v15;
    goto LABEL_34;
  }
  if ( !*((_QWORD *)SpinLock + 26) )
  {
    NewIrql = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01F5B78);
    if ( !KeTestSpinLock(&qword_1C01F5B70) )
    {
      _InterlockedDecrement(dword_1C01F5B78);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F5B70, &v82);
      _InterlockedIncrement(dword_1C01F5B78);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
    }
    v70 = qword_1C01F5C68;
    if ( qword_1C01F5C68 )
    {
      v39 = *(_QWORD *)(qword_1C01F5C68 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v39
                                        + (unsigned int)(*(_DWORD *)(v39 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v39 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v39 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_1C01F5B78);
    KeLowerIrql(NewIrql);
    *((_QWORD *)SpinLock + 26) = v70;
  }
  v15 = *((_QWORD *)SpinLock + 26);
  v24 = (PKSPIN_LOCK)(SpinLock + 100);
  v73 = v15;
  v71 = (PKSPIN_LOCK)(SpinLock + 100);
LABEL_35:
  v25 = &v16[v12];
  v76 = (KSPIN_LOCK)&v16[v12];
  v26 = &v16[v12];
  if ( v15 )
  {
    v74 = *v24;
    if ( v74 )
    {
      v27 = 0;
    }
    else
    {
      v80 = 0LL;
      v79 = *(_QWORD *)(v15 + 40);
      v27 = (*(__int64 (__fastcall **)(__int64 *, __int64, KSPIN_LOCK *))(*(_QWORD *)(v15 + 48) + 272LL))(
              &v79,
              v14,
              v26);
      v26 = &v16[v12];
      v28 = 0LL;
      if ( v27 >= 0 )
        v28 = v80;
      v74 = v28;
      *v71 = v28;
      if ( v27 < 0 )
        v74 = v75;
    }
    v11 = v27;
    if ( v27 >= 0 && (!a4 || a4 == 41) )
    {
      v25 = v26;
      if ( a5 == 23 )
      {
        v45 = InetInspectSocketPropertyValue(*((_QWORD *)SpinLock + 8), (int *)Source2, a7);
        v25 = (KSPIN_LOCK *)v76;
        v11 = v45;
      }
    }
    goto LABEL_46;
  }
LABEL_188:
  v11 = -1073741808;
  v74 = v75;
LABEL_46:
  v29 = (_DWORD *)*((_QWORD *)SpinLock + 9);
  if ( v29 )
  {
    v30 = 0LL;
    LODWORD(v71) = *v29;
    if ( v73 == *((_QWORD *)SpinLock + 4) )
      v30 = v29;
    v70 = (KSPIN_LOCK)v30;
  }
  else
  {
    v70 = 0LL;
    LODWORD(v71) = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v11 >= 0 )
  {
    v31 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool);
    v32 = v31;
    if ( !v31 )
      return (unsigned int)-1073741801;
    v31[1] = SpinLock;
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 4);
    v31[2] = v77;
    v31[3] = v78;
    v33 = *((_QWORD *)SpinLock + 12);
    v76 = *((_QWORD *)SpinLock + 8);
    memset(&v81[1], 0, 0x90uLL);
    v81[0] = *(_QWORD *)(v73 + 40);
    v81[2] = v70;
    LODWORD(v81[3]) = (_DWORD)v71;
    v34 = 0LL;
    if ( v33 )
      v34 = *(_QWORD *)(v33 + 8);
    v81[4] = v34;
    v81[6] = v74;
    v81[13] = UdpSetSockOptEndpointSetSessionInfoComplete;
    LODWORD(v81[9]) = a7;
    LODWORD(v81[11]) = a9;
    v81[15] = v76;
    v35 = *(_QWORD *)(v73 + 48);
    v81[10] = a8;
    v81[12] = v32;
    v81[7] = __PAIR64__(a5, a4);
    v81[8] = Source2;
    v81[1] = 0LL;
    v36 = (*(__int64 (__fastcall **)(_QWORD *))(v35 + 288))(v81);
    v37 = v72;
    if ( v36 >= 0 )
    {
      if ( v72 )
        *v72 = LODWORD(v81[11]);
      if ( v25 )
        *(_DWORD *)v25 = v81[14];
    }
    v11 = v36;
    if ( v36 >= 0 && (!a4 || a4 == 41) && a5 == 75 )
      *((_DWORD *)SpinLock + 5) = *((_DWORD *)SpinLock + 5) & 0xFFF7FFFF | ((*(_BYTE *)Source2 != 0) << 19);
    if ( v36 != 259 )
    {
      if ( v37 )
        v37 = (_QWORD *)*v37;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD *))v32[2])(v32[3], (unsigned int)v36, v37);
      v38 = v32[1];
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 16), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v38 + 160);
        }
        else
        {
          *(_QWORD *)(v38 + 160) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine();
        }
      }
      FsbFree(v32);
      return 259;
    }
  }
  return (unsigned int)v11;
}
