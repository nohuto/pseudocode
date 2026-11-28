/*
 * XREFs of UdpSendMessages @ 0x1C00692F0
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine @ 0x1C00692D0 (UdpTlProviderSendMessagesCalloutRoutine.c)
 *     UdpTlProviderSendMessages @ 0x1C0072570 (UdpTlProviderSendMessages.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C00699B0 (UdpSendMessagesOnPathCreation.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C007B11C (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     InetInspectAncillaryData @ 0x1C00A0784 (InetInspectAncillaryData.c)
 *     InetQueryPathInfoAf @ 0x1C00B89A4 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     WPP_SF_q_SOCKADDR__SOCKADDR_ @ 0x1C01229BC (WPP_SF_q_SOCKADDR__SOCKADDR_.c)
 *     WPP_SF_q_SOCKADDR__SOCKADDR_d @ 0x1C012FA9C (WPP_SF_q_SOCKADDR__SOCKADDR_d.c)
 *     AleBfeEngineAccessCheck @ 0x1C013AE0C (AleBfeEngineAccessCheck.c)
 *     InetCreateSendContext @ 0x1C01861F8 (InetCreateSendContext.c)
 */

__int64 __fastcall UdpSendMessages(volatile signed __int32 *SpinLock, __int64 a2)
{
  __int64 v2; // rbx
  KSPIN_LOCK v5; // r14
  __int64 v6; // r13
  KIRQL v7; // r15
  ADDRESS_FAMILY *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // r12
  int v12; // ecx
  unsigned int v13; // ebx
  __int64 v15; // r8
  int v16; // r9d
  bool v17; // zf
  KSPIN_LOCK v18; // r9
  __int16 v19; // ax
  unsigned __int16 *v20; // rax
  KSPIN_LOCK v21; // rdx
  __int64 v22; // rdx
  int v23; // r11d
  _QWORD *v24; // r9
  __int64 v25; // r8
  _QWORD *v26; // r10
  unsigned __int64 v27; // rcx
  _DWORD *v28; // rax
  int v29; // ecx
  void *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  unsigned __int16 *v34; // rax
  __int64 v35; // r8
  KSPIN_LOCK v36; // rcx
  KSPIN_LOCK v37; // rax
  BOOLEAN v38; // al
  int v39; // ebx
  UCHAR v40; // al
  __int64 v41; // r9
  KSPIN_LOCK v42; // rcx
  KSPIN_LOCK v43; // r8
  __int64 v44; // rdx
  int v45; // r8d
  __int64 SendContext; // rcx
  UCHAR v47; // al
  __int64 v48; // r9
  KSPIN_LOCK v49; // rcx
  KSPIN_LOCK v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  UCHAR v53; // al
  __int64 v54; // r9
  KSPIN_LOCK v55; // rcx
  KSPIN_LOCK v56; // r8
  __int64 v57; // rdx
  int v58; // r8d
  KIRQL v59; // [rsp+80h] [rbp-80h]
  __int16 v60; // [rsp+82h] [rbp-7Eh]
  int v61; // [rsp+88h] [rbp-78h]
  int v62; // [rsp+88h] [rbp-78h]
  int v63; // [rsp+88h] [rbp-78h]
  int v64; // [rsp+88h] [rbp-78h]
  KIRQL v65; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v66; // [rsp+98h] [rbp-68h]
  unsigned __int8 v67; // [rsp+A0h] [rbp-60h]
  void *v68; // [rsp+A8h] [rbp-58h]
  unsigned __int16 *v69; // [rsp+B0h] [rbp-50h]
  unsigned __int16 *v70; // [rsp+B0h] [rbp-50h]
  ADDRESS_FAMILY *v71; // [rsp+B8h] [rbp-48h]
  KSPIN_LOCK v72; // [rsp+C0h] [rbp-40h]
  _DWORD *v73; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v75; // [rsp+F0h] [rbp-10h]
  __int128 v76; // [rsp+100h] [rbp+0h]
  __int128 v77; // [rsp+110h] [rbp+10h]
  __int128 v78; // [rsp+120h] [rbp+20h]
  __int128 v79; // [rsp+130h] [rbp+30h]
  __int128 v80; // [rsp+140h] [rbp+40h]
  __int128 v81; // [rsp+150h] [rbp+50h] BYREF
  __int128 v82; // [rsp+160h] [rbp+60h] BYREF
  __int128 v83; // [rsp+170h] [rbp+70h] BYREF
  __int128 v84; // [rsp+180h] [rbp+80h] BYREF
  __int128 v85; // [rsp+190h] [rbp+90h] BYREF
  __int128 v86; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v87[20]; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+250h] [rbp+150h] BYREF
  __int64 v89[3]; // [rsp+268h] [rbp+168h] BYREF
  KSPIN_LOCK v90; // [rsp+280h] [rbp+180h]
  struct _KLOCK_QUEUE_HANDLE v91; // [rsp+298h] [rbp+198h] BYREF
  struct _KLOCK_QUEUE_HANDLE v92; // [rsp+2B0h] [rbp+1B0h] BYREF
  char v93[120]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _DWORD *v94; // [rsp+348h] [rbp+248h]
  _QWORD v95[16]; // [rsp+370h] [rbp+270h] BYREF

  v2 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v61 = 0;
  v68 = 0LL;
  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  v7 = KfRaiseIrql(2u);
  v59 = v7;
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (SpinLock[5] & 4) == 0 )
    goto LABEL_96;
  v8 = *(ADDRESS_FAMILY **)(a2 + 32);
  v71 = v8;
  if ( v8 )
  {
    _InterlockedIncrement(SpinLock + 4);
    v15 = *v8;
    v10 = 0LL;
    v11 = 0LL;
    if ( (_WORD)v15 == 23 )
      LODWORD(v2) = *((_DWORD *)v8 + 6);
    v16 = *((_DWORD *)SpinLock + 5);
    v60 = v8[1];
    if ( (v16 & 0x80u) == 0 && (_WORD)v15 != 23 && *((_DWORD *)v8 + 1) == -1 )
    {
      v39 = -1073741790;
      v67 = 1;
      goto LABEL_142;
    }
    v17 = (v16 & 0x20) == 0;
    v67 = 1;
    v18 = *((_QWORD *)SpinLock + 13);
    v19 = *((_WORD *)SpinLock + 62);
    if ( !*((_QWORD *)SpinLock + 9) )
    {
      v39 = -1073741808;
      goto LABEL_142;
    }
    if ( v19 && v17 )
    {
      if ( v19 != (_WORD)v15 )
        goto LABEL_32;
      if ( v19 == 23 && (_WORD)v15 == 23 )
      {
        v38 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v8 + 4));
        v8 = v71;
        if ( v38 )
          goto LABEL_32;
      }
    }
    else
    {
      if ( (_WORD)v15 == 23 )
      {
        v34 = v8 + 4;
        v70 = v8 + 4;
        if ( !v8[4] && !v8[5] && !v8[6] && !v8[7] && !v8[8] && v8[9] == 0xFFFF )
        {
          if ( v17 )
          {
            v65 = KfRaiseIrql(2u);
            _InterlockedIncrement(dword_1C01BD8F8);
            if ( !KeTestSpinLock(&qword_1C01BD8F0) )
            {
              _InterlockedDecrement(dword_1C01BD8F8);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01BD8F0, &v91);
              _InterlockedIncrement(dword_1C01BD8F8);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v91);
            }
            v5 = qword_1C01BD9E8;
            if ( qword_1C01BD9E8 )
            {
              v35 = *(_QWORD *)(qword_1C01BD9E8 + 16);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v35
                                                + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v35 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 24), 2uLL);
            }
            _InterlockedDecrement(dword_1C01BD8F8);
            KeLowerIrql(v65);
            v8 = v71;
            v34 = v70;
          }
          else
          {
            v5 = *((_QWORD *)SpinLock + 13);
          }
          v15 = *v8;
          if ( (_WORD)v15 != 23 )
            v34 = v8 + 2;
          v20 = v34 + 6;
LABEL_34:
          v69 = v20;
          if ( v5 )
          {
            if ( *((_QWORD *)SpinLock + 4) == v5 )
            {
              v6 = *((_QWORD *)SpinLock + 23);
            }
            else if ( v5 == *((_QWORD *)SpinLock + 26) )
            {
              v6 = *((_QWORD *)SpinLock + 25);
            }
            v21 = *((_QWORD *)SpinLock + 12);
            if ( v21 )
            {
              if ( *(_DWORD *)(v21 + 24) == 1 )
              {
                v36 = *((_QWORD *)SpinLock + 13);
                v90 = *((_QWORD *)SpinLock + 12);
                v89[0] = *(_QWORD *)(v36 + 40);
                if ( (*(unsigned __int8 (__fastcall **)(__int64 *, KSPIN_LOCK, __int64, KSPIN_LOCK))(*(_QWORD *)(v36 + 48) + 192LL))(
                       v89,
                       v21,
                       v15,
                       v18) )
                {
                  v37 = v90;
                  v66 = v90;
                  if ( v90 )
                    goto LABEL_39;
                }
                else
                {
                  v37 = 0LL;
                }
                v2 = v37;
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  *(_QWORD *)&v80 = v71;
                  v47 = SOCKADDR_SIZE(*v71);
                  v48 = *((unsigned __int16 *)SpinLock + 60);
                  v49 = *((_QWORD *)SpinLock + 4);
                  WORD4(v80) = v47;
                  v50 = *((_QWORD *)SpinLock + 12);
                  v86 = v80;
                  *(_QWORD *)&v79 = InetFormatLocalSockAddrAtDispatchLevel(v49, v51, v50, v48);
                  WORD4(v79) = SOCKADDR_SIZE(*(_WORD *)v79);
                  v52 = *((_QWORD *)WPP_GLOBAL_Control + 3);
                  v84 = v79;
                  WPP_SF_q_SOCKADDR__SOCKADDR_(
                    v52,
                    11,
                    (unsigned int)&WPP_33c92e9d2c62a1961ba041760803533d_Traceguids,
                    (_DWORD)SpinLock,
                    (__int64)&v84,
                    (__int64)&v86);
                }
                _InterlockedDecrement(SpinLock + 2);
                KeLowerIrql(v59);
                v12 = -1073741503;
                goto LABEL_18;
              }
              v66 = 0LL;
            }
            else
            {
              v66 = 0LL;
            }
LABEL_39:
            _InterlockedDecrement(SpinLock + 2);
            LODWORD(v22) = *(_DWORD *)(a2 + 56);
            if ( !(_DWORD)v22 )
              goto LABEL_49;
            v23 = 41;
            v24 = *(_QWORD **)(a2 + 48);
            if ( *(_WORD *)(v5 + 24) == 2 )
              v23 = 0;
            if ( (unsigned int)v22 >= 0x10 )
            {
              while ( 1 )
              {
                v25 = *v24;
                v26 = v24;
                if ( *v24 < 0x10uLL
                  || (v27 = (((v25 - 9) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL, v27 < 0x10)
                  || (unsigned int)v22 < v27
                  || (v24 = (_QWORD *)((char *)v24 + v27),
                      v22 = (unsigned int)v22 - (((((_DWORD)v25 - 9) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8),
                      *((_DWORD *)v26 + 2) != v23) )
                {
                  v12 = -1073741811;
                  goto LABEL_115;
                }
                if ( *((_DWORD *)v26 + 3) == 60 )
                  break;
                if ( (unsigned int)v22 < 0x10 )
                  goto LABEL_49;
              }
              v12 = AleBfeEngineAccessCheck(*((_QWORD *)SpinLock + 8), v22);
              if ( v12 >= 0 )
                goto LABEL_49;
            }
            else
            {
LABEL_49:
              v28 = (_DWORD *)*((_QWORD *)SpinLock + 9);
              v29 = *v28;
              if ( v5 != *((_QWORD *)SpinLock + 4) )
                v28 = 0LL;
              v62 = v29;
              v73 = v28;
              v30 = (void *)FsbAllocate(UdpJoinPathContextPool);
              v68 = v30;
              if ( v30 )
              {
                memset(v30, 0, 0x50uLL);
                _InterlockedIncrement(SpinLock + 4);
                *((_QWORD *)v68 + 1) = SpinLock;
                *((_DWORD *)v68 + 4) = 259;
                v72 = *((_QWORD *)SpinLock + 8);
                memset(v87, 0, 152);
                LODWORD(v87[3]) = *(_DWORD *)(a2 + 56);
                v87[4] = *(_QWORD *)(a2 + 48);
                v87[8] = v69;
                v87[2] = v6;
                LODWORD(v87[7]) = v2;
                if ( v73 )
                  v87[0] = v73;
                else
                  LODWORD(v87[1]) = v62;
                v2 = v66;
                if ( v66 )
                {
                  v87[9] = v66;
                }
                else
                {
                  v87[11] = 0LL;
                  LODWORD(v87[10]) = 0;
                }
                v31 = *(_QWORD *)(v5 + 40);
                v87[16] = v72;
                v32 = *(_QWORD *)(v5 + 48);
                v87[17] = v68;
                v33 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v32 + 72))(v31, v87);
                v10 = v87[15];
                v12 = v33;
                v63 = v33;
                if ( v33 != 259 && _InterlockedExchangeAdd(SpinLock + 4, 0xFFFFFFFF) == 1 )
                {
                  if ( KeGetCurrentIrql() )
                  {
                    NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, SpinLock + 40);
                  }
                  else
                  {
                    *((_QWORD *)SpinLock + 20) = 0LL;
                    UdpCleanupEndpointWorkQueueRoutine((_QWORD *)SpinLock + 20);
                  }
                  v12 = v63;
                }
                if ( v12 < 0 )
                {
                  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                  {
                    *(_QWORD *)&v76 = v71;
                    v40 = SOCKADDR_SIZE(*v71);
                    v41 = *((unsigned __int16 *)SpinLock + 60);
                    v42 = *((_QWORD *)SpinLock + 4);
                    WORD4(v76) = v40;
                    v43 = *((_QWORD *)SpinLock + 12);
                    v82 = v76;
                    *(_QWORD *)&v77 = InetFormatLocalSockAddrAtDispatchLevel(v42, v44, v43, v41);
                    WORD4(v77) = SOCKADDR_SIZE(*(_WORD *)v77);
                    v85 = v77;
                    WPP_SF_q_SOCKADDR__SOCKADDR_d(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      12,
                      v45,
                      (_DWORD)SpinLock,
                      (__int64)&v85,
                      (__int64)&v82,
                      v63);
                    v12 = v63;
                  }
                  goto LABEL_18;
                }
                goto LABEL_17;
              }
              v12 = -1073741670;
            }
LABEL_115:
            v2 = v66;
            goto LABEL_18;
          }
          goto LABEL_141;
        }
      }
      if ( !v17 || *(_WORD *)(v18 + 24) != (_WORD)v15 )
      {
        LODWORD(v5) = 0;
LABEL_141:
        v39 = -1073741305;
LABEL_142:
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          *(_QWORD *)&v75 = v8;
          v53 = SOCKADDR_SIZE(v15);
          v54 = *((unsigned __int16 *)SpinLock + 60);
          v55 = *((_QWORD *)SpinLock + 4);
          WORD4(v75) = v53;
          v56 = *((_QWORD *)SpinLock + 12);
          v81 = v75;
          *(_QWORD *)&v78 = InetFormatLocalSockAddrAtDispatchLevel(v55, v57, v56, v54);
          WORD4(v78) = SOCKADDR_SIZE(*(_WORD *)v78);
          v83 = v78;
          WPP_SF_q_SOCKADDR__SOCKADDR_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10,
            v58,
            (_DWORD)SpinLock,
            (__int64)&v83,
            (__int64)&v81,
            v39);
        }
        _InterlockedDecrement(SpinLock + 2);
        KeLowerIrql(v59);
        v12 = v39;
        v2 = 0LL;
        goto LABEL_18;
      }
    }
    v5 = v18;
LABEL_32:
    if ( (_WORD)v15 == 23 )
      v20 = v8 + 4;
    else
      v20 = v8 + 2;
    goto LABEL_34;
  }
  if ( !*((_QWORD *)SpinLock + 30) )
  {
LABEL_96:
    _InterlockedDecrement(SpinLock + 2);
    KeLowerIrql(v7);
    return 3221225485LL;
  }
  v5 = *((_QWORD *)SpinLock + 33);
  if ( *(_DWORD *)(a2 + 56) )
  {
    v61 = InetInspectAncillaryData(*((_QWORD *)SpinLock + 8), *(unsigned __int16 *)(v5 + 24), *(_QWORD *)(a2 + 48));
    v13 = v61;
    if ( v61 < 0 )
    {
      _InterlockedDecrement(SpinLock + 2);
      KeLowerIrql(v7);
      return v13;
    }
    v2 = 0LL;
  }
  v67 = 1;
  if ( v5 != *((_QWORD *)SpinLock + 13) )
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1LL);
  v9 = *(_QWORD *)(v5 + 40);
  v94 = (_DWORD *)*((_QWORD *)SpinLock + 30);
  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)(v5 + 48) + 72LL))(v9, v93);
  v10 = (__int64)v94;
  if ( v94[7] == *((_DWORD *)SpinLock + 63) && v94[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v94 + 8LL) + 4LL) )
  {
    v11 = *((_QWORD *)SpinLock + 32);
    if ( v11 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5 + 48) + 152LL))(*((_QWORD *)SpinLock + 32));
  }
  else
  {
    memset(v95, 0, 120);
    v95[12] = *((_QWORD *)SpinLock + 32);
    _InterlockedDecrement(SpinLock + 2);
    RtlAcquireWriteLockAtDpcLevel(SpinLock, &v92);
    InetQueryPathInfoAf(v5, (_DWORD)v94, 0, *((_QWORD *)SpinLock + 8), (__int64)v95, 0LL);
    v11 = v95[12];
    if ( v95[12] )
      *((_DWORD *)SpinLock + 63) = HIDWORD(v95[13]);
    *((_QWORD *)SpinLock + 32) = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5 + 48) + 152LL))(v11);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v92);
    RtlAcquireReadLockAtDpcLevel(SpinLock);
  }
  v60 = *((_WORD *)SpinLock + 116);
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
  v12 = v61;
LABEL_17:
  if ( v12 != 259 )
  {
LABEL_18:
    if ( *(_QWORD *)(a2 + 32) )
      v67 = 0;
    v13 = UdpSendMessagesOnPathCreation(
            v12,
            v67,
            (_DWORD)SpinLock,
            v5,
            v10,
            v2,
            v11,
            v60,
            *(_QWORD *)(a2 + 40),
            *(_QWORD *)a2,
            *(_QWORD *)(a2 + 8),
            v6,
            *(_QWORD *)(a2 + 48),
            *(_DWORD *)(a2 + 56),
            *(_QWORD *)(a2 + 24));
    KeLowerIrql(v59);
    if ( v68 )
      FsbFree(v68);
    return v13;
  }
  RtlAcquireWriteLockAtDpcLevel(SpinLock, &v74);
  v64 = *((_DWORD *)v68 + 4);
  if ( v64 != 259 )
  {
    v10 = *(_QWORD *)v68;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
    v12 = v64;
    goto LABEL_18;
  }
  *((_BYTE *)v68 + 64) |= 1u;
  if ( *((_DWORD *)SpinLock + 76) == 1 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
    v68 = 0LL;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_33c92e9d2c62a1961ba041760803533d_Traceguids, SpinLock);
    }
    v12 = -1073741670;
    goto LABEL_18;
  }
  SendContext = InetCreateSendContext(a2);
  if ( !SendContext )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
    v12 = -1073741670;
    v68 = 0LL;
    goto LABEL_18;
  }
  *((_QWORD *)v68 + 5) = v5;
  *((_QWORD *)v68 + 7) = v2;
  *((_WORD *)v68 + 24) = v60;
  *(_QWORD *)(SendContext + 32) = v11;
  *((_QWORD *)v68 + 9) = SendContext;
  ++*((_DWORD *)SpinLock + 76);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
  KeLowerIrql(v59);
  return 259LL;
}
