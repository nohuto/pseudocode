/*
 * XREFs of UdpSendMessages @ 0x1C007F870
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine @ 0x1C007F840 (UdpTlProviderSendMessagesCalloutRoutine.c)
 *     UdpTlProviderSendMessages @ 0x1C0092780 (UdpTlProviderSendMessages.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     InetInspectAncillaryData @ 0x1C0065E84 (InetInspectAncillaryData.c)
 *     IppJoinPath @ 0x1C0080000 (IppJoinPath.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0080890 (UdpSendMessagesOnPathCreation.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     INETADDR_ISV4MAPPED @ 0x1C00A1F04 (INETADDR_ISV4MAPPED.c)
 *     InetQueryPathInfoAf @ 0x1C00A93E8 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqbqbq @ 0x1C013CEA0 (McTemplateK0pqbqbq.c)
 *     UdpGetTimestampIdFromAncillaryData @ 0x1C013D0E0 (UdpGetTimestampIdFromAncillaryData.c)
 *     AleBfeEngineAccessCheck @ 0x1C014BF1C (AleBfeEngineAccessCheck.c)
 *     InetCreateSendContext @ 0x1C01B1C14 (InetCreateSendContext.c)
 */

__int64 __fastcall UdpSendMessages(volatile signed __int32 *SpinLock, __int64 a2)
{
  _DWORD *v2; // r12
  KSPIN_LOCK v5; // r14
  KSPIN_LOCK v6; // r13
  KIRQL v7; // r15
  ADDRESS_FAMILY *v8; // rax
  unsigned int v9; // r9d
  _QWORD *v10; // rcx
  __int64 (__fastcall *v11)(); // rax
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  KSPIN_LOCK v15; // r15
  signed __int64 (__fastcall *v16)(unsigned int *); // rax
  unsigned __int16 v17; // bx
  int v18; // ecx
  unsigned int v19; // ebx
  __int64 v21; // r8
  _DWORD *v22; // r11
  int v23; // ebx
  int v24; // ecx
  _BOOL8 v25; // rdx
  KSPIN_LOCK v26; // r9
  __int16 v27; // cx
  __int64 v28; // rcx
  unsigned int v29; // ecx
  _QWORD *v30; // r10
  __int64 v31; // r8
  _QWORD *v32; // r9
  int v33; // eax
  int v34; // ecx
  _DWORD *v35; // rax
  int v36; // ecx
  _DWORD *v37; // rax
  _DWORD *v38; // r12
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // eax
  __int64 v42; // r8
  KSPIN_LOCK v43; // rcx
  __int64 v44; // r8
  bool v45; // zf
  __int64 v46; // rdx
  KSPIN_LOCK v47; // r9
  int v48; // ebx
  __int64 v49; // rdx
  UCHAR v50; // al
  __int64 v51; // r8
  __int64 SendContext; // rdx
  _DWORD *v53; // rax
  int v54; // ebx
  __int64 v55; // rdx
  UCHAR v56; // al
  __int64 v57; // r8
  int v58; // ebx
  __int64 v59; // rdx
  UCHAR v60; // al
  __int64 v61; // r8
  int v62; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v63; // [rsp+80h] [rbp-80h]
  unsigned __int16 v64; // [rsp+80h] [rbp-80h]
  KIRQL v65; // [rsp+82h] [rbp-7Eh]
  int TimestampIdFromAncillaryData; // [rsp+88h] [rbp-78h]
  int v67; // [rsp+88h] [rbp-78h]
  ADDRESS_FAMILY v68; // [rsp+90h] [rbp-70h]
  ADDRESS_FAMILY v69; // [rsp+90h] [rbp-70h]
  ADDRESS_FAMILY v70; // [rsp+90h] [rbp-70h]
  KIRQL v71; // [rsp+94h] [rbp-6Ch]
  ADDRESS_FAMILY *v72; // [rsp+98h] [rbp-68h]
  KSPIN_LOCK v73; // [rsp+A0h] [rbp-60h]
  unsigned int v74; // [rsp+ACh] [rbp-54h] BYREF
  _DWORD *v75; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v76; // [rsp+B8h] [rbp-48h]
  _DWORD *v77; // [rsp+C0h] [rbp-40h]
  KSPIN_LOCK v78; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v80[20]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+190h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v84[3]; // [rsp+1D8h] [rbp+D8h] BYREF
  KSPIN_LOCK v85; // [rsp+1F0h] [rbp+F0h]
  _BYTE v86[120]; // [rsp+210h] [rbp+110h] BYREF
  _DWORD *v87; // [rsp+288h] [rbp+188h]
  __int64 v88; // [rsp+290h] [rbp+190h]
  __int64 v89; // [rsp+2A0h] [rbp+1A0h]
  _QWORD v90[18]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v91[2]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v92[2]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v93[2]; // [rsp+360h] [rbp+260h] BYREF
  _QWORD v94[2]; // [rsp+370h] [rbp+270h] BYREF

  v2 = 0LL;
  v74 = -1;
  v73 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  TimestampIdFromAncillaryData = 0;
  v75 = 0LL;
  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  v7 = KfRaiseIrql(2u);
  v65 = v7;
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (SpinLock[5] & 4) == 0 )
    goto LABEL_109;
  if ( *((_QWORD *)SpinLock + 40) )
  {
    v46 = *(unsigned int *)(a2 + 56);
    if ( (_DWORD)v46 )
    {
      TimestampIdFromAncillaryData = UdpGetTimestampIdFromAncillaryData(*(_QWORD *)(a2 + 48), v46, &v74);
      v19 = TimestampIdFromAncillaryData;
      if ( TimestampIdFromAncillaryData < 0 )
        goto LABEL_108;
    }
  }
  v8 = *(ADDRESS_FAMILY **)(a2 + 32);
  v72 = v8;
  if ( !v8 )
  {
    if ( *((_QWORD *)SpinLock + 30) )
    {
      v9 = *(_DWORD *)(a2 + 56);
      v5 = *((_QWORD *)SpinLock + 33);
      if ( v9 )
      {
        TimestampIdFromAncillaryData = InetInspectAncillaryData(
                                         *((_QWORD *)SpinLock + 8),
                                         *(_WORD *)(v5 + 24),
                                         *(_QWORD **)(a2 + 48),
                                         v9);
        v19 = TimestampIdFromAncillaryData;
        if ( TimestampIdFromAncillaryData < 0 )
        {
LABEL_108:
          _InterlockedDecrement(SpinLock + 2);
          KeLowerIrql(v7);
          return v19;
        }
      }
      if ( v5 != *((_QWORD *)SpinLock + 13) )
        CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1LL);
      v10 = *(_QWORD **)(v5 + 40);
      v87 = (_DWORD *)*((_QWORD *)SpinLock + 30);
      v11 = *(__int64 (__fastcall **)())(*(_QWORD *)(v5 + 48) + 72LL);
      if ( v11 == IpNlpJoinPath )
      {
        v12 = v10[5];
        v13 = *v10 + ((unsigned __int64)*(unsigned __int16 *)(v12 + 4) << 6);
        v89 = *(_QWORD *)(v12 + 136);
        if ( (*(_BYTE *)(v10[5] + 8LL) & 0x10) != 0 )
          v88 = *(_QWORD *)(v13 + 560);
        IppJoinPath(*v10, v86);
      }
      else
      {
        ((void (__fastcall *)(_QWORD *, _BYTE *))v11)(v10, v86);
      }
      v2 = v87;
      if ( v87[7] == *((_DWORD *)SpinLock + 63) && v87[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v87 + 8LL) + 20LL) )
      {
        v15 = *((_QWORD *)SpinLock + 32);
        if ( v15 )
        {
          v16 = *(signed __int64 (__fastcall **)(unsigned int *))(*(_QWORD *)(v5 + 48) + 152LL);
          if ( v16 == IpNlpReferenceNextHop )
          {
            if ( *(_DWORD *)v15 == 1634496585 )
            {
              v44 = *(_QWORD *)(v15 + 32);
              v14 = 2LL;
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v44
                                                + (unsigned int)(*(_DWORD *)(v44 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v44 + 20)))),
                      2uLL) & 1) != 0 )
                v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v44 + 24), 2uLL);
            }
            else if ( *(_DWORD *)v15 == 1701736521 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v15 + 4));
            }
          }
          else
          {
            v16(*((unsigned int **)SpinLock + 32));
          }
        }
      }
      else
      {
        memset(v90, 0, 0x88uLL);
        _InterlockedDecrement(SpinLock + 2);
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v82);
        while ( *((_DWORD *)SpinLock + 2) )
          ;
        v47 = *((_QWORD *)SpinLock + 8);
        v90[14] = *((_QWORD *)SpinLock + 32);
        InetQueryPathInfoAf(v5, (_DWORD)v87, 0, v47, (__int64)v90, 0LL);
        v15 = v90[14];
        if ( v90[14] )
          *((_DWORD *)SpinLock + 63) = HIDWORD(v90[15]);
        *((_QWORD *)SpinLock + 32) = v15;
        if ( v15 )
          (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5 + 48) + 152LL))(v15);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
        RtlAcquireReadLockAtDpcLevel(SpinLock);
      }
      v63 = *((_WORD *)SpinLock + 116);
      v73 = 0LL;
      if ( *((_QWORD *)SpinLock + 4) == v5 )
      {
        v6 = *((_QWORD *)SpinLock + 23);
      }
      else if ( v5 == *((_QWORD *)SpinLock + 26) )
      {
        v6 = *((_QWORD *)SpinLock + 25);
      }
      _InterlockedIncrement(SpinLock + 4);
      _InterlockedDecrement(SpinLock + 2);
      v17 = v63;
      v18 = TimestampIdFromAncillaryData;
LABEL_25:
      if ( v18 != 259 )
        goto LABEL_26;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v79);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      TimestampIdFromAncillaryData = v75[4];
      if ( TimestampIdFromAncillaryData != 259 )
      {
        v2 = *(_DWORD **)v75;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
        goto LABEL_26;
      }
      *((_BYTE *)v75 + 64) |= 1u;
      if ( *((_DWORD *)SpinLock + 78) == 1 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
        v14 = 0LL;
        v75 = 0LL;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v92[1] = 0LL;
          v92[0] = SpinLock;
          McTemplateK0pqbqbq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_SEND_MESSAGES_FULL_PENDING_JOIN_PATH_QUEUE,
            (unsigned int)v92,
            (_DWORD)SpinLock,
            0,
            0LL,
            0,
            0LL,
            0);
        }
        TimestampIdFromAncillaryData = -1073741670;
        goto LABEL_26;
      }
      SendContext = InetCreateSendContext(a2, v74);
      if ( !SendContext )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
        TimestampIdFromAncillaryData = -1073741670;
        v75 = 0LL;
        goto LABEL_26;
      }
      v53 = v75;
      *((_QWORD *)v75 + 7) = v73;
      *((_QWORD *)v53 + 5) = v5;
      *((_WORD *)v53 + 24) = v17;
      *(_QWORD *)(SendContext + 32) = v15;
      *((_QWORD *)v53 + 9) = SendContext;
      ++*((_DWORD *)SpinLock + 78);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
      KeLowerIrql(v65);
      return 259LL;
    }
LABEL_109:
    _InterlockedDecrement(SpinLock + 2);
    KeLowerIrql(v7);
    return 3221225485LL;
  }
  _InterlockedIncrement(SpinLock + 4);
  v21 = *v8;
  v22 = 0LL;
  v15 = 0LL;
  if ( (_WORD)v21 == 23 )
    v23 = *((_DWORD *)v8 + 6);
  else
    v23 = 0;
  v64 = v8[1];
  v24 = *((_DWORD *)SpinLock + 5);
  if ( (v24 & 0x80u) == 0 && (_WORD)v21 != 23 && *((_DWORD *)v8 + 1) == -1 )
  {
    TimestampIdFromAncillaryData = -1073741790;
    goto LABEL_126;
  }
  v25 = (v24 & 0x20) != 0;
  v26 = *((_QWORD *)SpinLock + 13);
  if ( !*((_QWORD *)SpinLock + 9) )
  {
    TimestampIdFromAncillaryData = -1073741808;
LABEL_126:
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( ((*((_DWORD *)SpinLock + 5) >> 5) & 1) != 0 )
        v68 = 23;
      else
        v68 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
      v94[0] = SpinLock;
      v94[1] = 0LL;
      v58 = SOCKADDR_SIZE(v21);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 4),
        v59,
        *((_QWORD *)SpinLock + 12),
        *((unsigned __int16 *)SpinLock + 60));
      v60 = SOCKADDR_SIZE(v68);
      McTemplateK0pqbqbq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_SEND_MESSAGES_RESOLUTION_FAILURE,
        (unsigned int)v94,
        (_DWORD)SpinLock,
        v60,
        v61,
        v58,
        (__int64)v72,
        TimestampIdFromAncillaryData);
    }
    _InterlockedDecrement(SpinLock + 2);
    KeLowerIrql(v65);
LABEL_172:
    v17 = v64;
    goto LABEL_26;
  }
  v27 = *((_WORD *)SpinLock + 62);
  if ( !v27 || v25 )
  {
    if ( (_WORD)v21 != 23 || v8[4] || v8[5] || v8[6] || v8[7] || v8[8] || v8[9] != 0xFFFF )
    {
      if ( v25 || *(_WORD *)(v26 + 24) != (_WORD)v21 )
        goto LABEL_104;
      v5 = *((_QWORD *)SpinLock + 13);
      if ( (_WORD)v21 == 23 )
        v28 = 4LL;
      else
        v28 = 2LL;
    }
    else
    {
      if ( v25 )
      {
        v5 = *((_QWORD *)SpinLock + 13);
      }
      else
      {
        v71 = KfRaiseIrql(2u);
        _InterlockedIncrement(dword_1C01F5B78);
        if ( !KeTestSpinLock(&qword_1C01F5B70) )
        {
          _InterlockedDecrement(dword_1C01F5B78);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F5B70, &v83);
          _InterlockedIncrement(dword_1C01F5B78);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
        }
        v5 = qword_1C01F5C68;
        if ( qword_1C01F5C68 )
        {
          v42 = *(_QWORD *)(qword_1C01F5C68 + 16);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v42
                                            + (unsigned int)(*(_DWORD *)(v42 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v42 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 24), 2uLL);
        }
        _InterlockedDecrement(dword_1C01F5B78);
        KeLowerIrql(v71);
        v8 = v72;
        v22 = 0LL;
      }
      v21 = *v8;
      if ( (_WORD)v21 == 23 )
        v28 = 10LL;
      else
        v28 = 8LL;
    }
  }
  else
  {
    if ( v27 == (_WORD)v21 )
    {
      if ( v27 != 23 || (v45 = (unsigned __int8)INETADDR_ISV4MAPPED(v8, v25, v21, v26) == 0, v8 = v72, v45) )
        v5 = v26;
    }
    v28 = 4LL;
    if ( (_WORD)v21 != 23 )
      v28 = 2LL;
  }
  v76 = &v8[v28];
  if ( !v5 )
  {
LABEL_104:
    TimestampIdFromAncillaryData = -1073741305;
    goto LABEL_126;
  }
  if ( *((_QWORD *)SpinLock + 4) == v5 )
  {
    v6 = *((_QWORD *)SpinLock + 23);
  }
  else if ( v5 == *((_QWORD *)SpinLock + 26) )
  {
    v6 = *((_QWORD *)SpinLock + 25);
  }
  else
  {
    v6 = (KSPIN_LOCK)v22;
  }
  v14 = *((_QWORD *)SpinLock + 12);
  if ( v14 )
  {
    if ( *(_DWORD *)(v14 + 24) != 1 )
    {
      v73 = (KSPIN_LOCK)v22;
      goto LABEL_45;
    }
    v43 = *((_QWORD *)SpinLock + 13);
    v85 = *((_QWORD *)SpinLock + 12);
    v84[0] = *(_QWORD *)(v43 + 40);
    if ( (*(unsigned __int8 (__fastcall **)(__int64 *, unsigned __int64, __int64, KSPIN_LOCK))(*(_QWORD *)(v43 + 48)
                                                                                             + 192LL))(
           v84,
           v14,
           v21,
           v26) )
    {
      v73 = v85;
      if ( v85 )
      {
        v22 = 0LL;
        goto LABEL_45;
      }
    }
    else
    {
      v73 = 0LL;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      if ( ((*((_DWORD *)SpinLock + 5) >> 5) & 1) != 0 )
        v70 = 23;
      else
        v70 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
      v93[0] = SpinLock;
      v93[1] = 0LL;
      v54 = SOCKADDR_SIZE(*v72);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 4),
        v55,
        *((_QWORD *)SpinLock + 12),
        *((unsigned __int16 *)SpinLock + 60));
      v56 = SOCKADDR_SIZE(v70);
      McTemplateK0pqbqbq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_SEND_MESSAGES_VALIDATION_FAILURE,
        (unsigned int)v93,
        (_DWORD)SpinLock,
        v56,
        v57,
        v54,
        (__int64)v72,
        0);
    }
    _InterlockedDecrement(SpinLock + 2);
    KeLowerIrql(v65);
    TimestampIdFromAncillaryData = -1073741503;
    goto LABEL_172;
  }
  v73 = (KSPIN_LOCK)v22;
LABEL_45:
  _InterlockedDecrement(SpinLock + 2);
  v29 = *(_DWORD *)(a2 + 56);
  if ( !v29 )
    goto LABEL_57;
  v30 = *(_QWORD **)(a2 + 48);
  if ( *(_WORD *)(v5 + 24) != 2 )
    LODWORD(v22) = 41;
  if ( v29 < 0x10 )
  {
LABEL_55:
    v22 = 0LL;
    v34 = 0;
    goto LABEL_56;
  }
  while ( 1 )
  {
    v31 = *v30;
    v32 = v30;
    if ( *v30 < 0x10uLL || (v14 = (v31 + 7) & 0xFFFFFFFFFFFFFFF8uLL, v14 < 0x10) || v29 < v14 )
    {
LABEL_137:
      TimestampIdFromAncillaryData = -1073741811;
      goto LABEL_172;
    }
    v30 = (_QWORD *)((char *)v30 + v14);
    v29 -= (v31 + 7) & 0xFFFFFFF8;
    v33 = *((_DWORD *)v32 + 2);
    if ( v33 == (_DWORD)v22 )
      break;
    if ( v33 != 0xFFFF || *((_DWORD *)v32 + 3) != 12299 )
      goto LABEL_137;
LABEL_54:
    if ( v29 < 0x10 )
      goto LABEL_55;
  }
  if ( *((_DWORD *)v32 + 3) != 60 )
    goto LABEL_54;
  v34 = AleBfeEngineAccessCheck(*((_QWORD *)SpinLock + 8), v14);
  v22 = 0LL;
LABEL_56:
  TimestampIdFromAncillaryData = v34;
  if ( v34 < 0 )
  {
    v17 = v64;
    goto LABEL_26;
  }
LABEL_57:
  v35 = (_DWORD *)*((_QWORD *)SpinLock + 9);
  v36 = *v35;
  if ( v5 != *((_QWORD *)SpinLock + 4) )
    v35 = v22;
  v67 = v36;
  v77 = v35;
  v37 = (_DWORD *)FsbAllocate(UdpJoinPathContextPool);
  v75 = v37;
  if ( !v37 )
  {
    v17 = v64;
    TimestampIdFromAncillaryData = -1073741670;
    goto LABEL_26;
  }
  memset(v37, 0, 0x50uLL);
  _InterlockedIncrement(SpinLock + 4);
  v38 = v75;
  *((_QWORD *)v75 + 1) = SpinLock;
  v38[4] = 259;
  v78 = *((_QWORD *)SpinLock + 8);
  memset(v80, 0, 0x98uLL);
  LODWORD(v80[3]) = *(_DWORD *)(a2 + 56);
  v80[4] = *(_QWORD *)(a2 + 48);
  v80[8] = v76;
  v80[2] = v6;
  LODWORD(v80[7]) = v23;
  if ( v77 )
    v80[0] = v77;
  else
    LODWORD(v80[1]) = v67;
  if ( v73 )
  {
    v80[9] = v73;
  }
  else
  {
    v80[11] = 0LL;
    LODWORD(v80[10]) = 0;
  }
  v39 = *(_QWORD *)(v5 + 40);
  v80[16] = v78;
  v40 = *(_QWORD *)(v5 + 48);
  v80[17] = v38;
  v41 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v40 + 72))(v39, v80);
  v2 = (_DWORD *)v80[15];
  v18 = v41;
  TimestampIdFromAncillaryData = v41;
  if ( v41 != 259 && _InterlockedExchangeAdd(SpinLock + 4, 0xFFFFFFFF) == 1 )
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
    v18 = TimestampIdFromAncillaryData;
  }
  v17 = v64;
  if ( v18 >= 0 )
    goto LABEL_25;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    if ( ((*((_DWORD *)SpinLock + 5) >> 5) & 1) != 0 )
      v69 = 23;
    else
      v69 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
    v91[0] = SpinLock;
    v91[1] = 0LL;
    v48 = SOCKADDR_SIZE(*v72);
    InetFormatLocalSockAddrAtDispatchLevel(
      *((_QWORD *)SpinLock + 4),
      v49,
      *((_QWORD *)SpinLock + 12),
      *((unsigned __int16 *)SpinLock + 60));
    v50 = SOCKADDR_SIZE(v69);
    McTemplateK0pqbqbq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_SEND_MESSAGES_SRC_ADDR_SELECTION_FAILURE,
      (unsigned int)v91,
      (_DWORD)SpinLock,
      v50,
      v51,
      v48,
      (__int64)v72,
      TimestampIdFromAncillaryData);
  }
  v17 = v64;
LABEL_26:
  LOBYTE(v14) = *(_QWORD *)(a2 + 32) == 0LL;
  LOWORD(v62) = v17;
  v19 = UdpSendMessagesOnPathCreation(
          (unsigned int)TimestampIdFromAncillaryData,
          v14,
          SpinLock,
          v5,
          v2,
          v73,
          v15,
          v62,
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)a2,
          *(_QWORD *)(a2 + 8),
          v6,
          *(_QWORD *)(a2 + 48),
          *(_DWORD *)(a2 + 56),
          *(_QWORD *)(a2 + 24),
          v74);
  KeLowerIrql(v65);
  if ( v75 )
    FsbFree(v75);
  return v19;
}
