/*
 * XREFs of TcpSetSockOptTcb @ 0x1C00086BC
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C0008280 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C00011BC (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     TcpSetSoLevelOption @ 0x1C00072F4 (TcpSetSoLevelOption.c)
 *     OlmNotifyUpdate @ 0x1C0007848 (OlmNotifyUpdate.c)
 *     TcpSetTcpLevelOption @ 0x1C00078DC (TcpSetTcpLevelOption.c)
 *     TcpSetSioLevelOption @ 0x1C0008EA0 (TcpSetSioLevelOption.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001AA94 (WfpAleQueryEndpointHandle.c)
 *     TcpFlushDelay @ 0x1C0022250 (TcpFlushDelay.c)
 *     WfpAleProcessSocketOption @ 0x1C0058198 (WfpAleProcessSocketOption.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C0060A88 (TcpTcbGetBestRttEstimate.c)
 *     InetQuerySessionInformationAf @ 0x1C00769F4 (InetQuerySessionInformationAf.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpStartTimerTcb @ 0x1C0077324 (TcpStartTimerTcb.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0078BFC (TcpStopTimerTcbAndTraceInternal.c)
 *     InetSetSessionInformationAf @ 0x1C00A3638 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00A3854 (InetInitializeSessionInformationAf.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C00A8F4C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     InetQueryPathInfoAf @ 0x1C00BB7E8 (InetQueryPathInfoAf.c)
 *     TcpRecomputeMss @ 0x1C00BBE1C (TcpRecomputeMss.c)
 *     Template_pqqqxxii @ 0x1C00C0758 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C011FE78 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpTcbSelectDelAckParameters @ 0x1C011FFD8 (TcpTcbSelectDelAckParameters.c)
 *     Template_ppqqqqq @ 0x1C012196C (Template_ppqqqqq.c)
 *     Template_pqpq @ 0x1C0121AF4 (Template_pqpq.c)
 *     Template_pqqqqqqqqqq @ 0x1C0121D74 (Template_pqqqqqqqqqq.c)
 *     OlmNotifyUploadIndicate @ 0x1C01253D8 (OlmNotifyUploadIndicate.c)
 *     TcpFindReceiveProcessorTcb @ 0x1C0126394 (TcpFindReceiveProcessorTcb.c)
 *     TcpUpdateOffload @ 0x1C012F8D0 (TcpUpdateOffload.c)
 *     TcpHasUrgentTcbInput @ 0x1C0131108 (TcpHasUrgentTcbInput.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C01318C8 (TcpTryToIncreaseTcbRcvWnd.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C014544C (WfpAleOnProxyHandleChanged.c)
 *     QimInspectAssociateQoS @ 0x1C0150E08 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0150F44 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptTcb(
        unsigned __int16 *SpinLock,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        KSPIN_LOCK *a8)
{
  KIRQL v12; // al
  int v13; // ecx
  KIRQL v14; // r13
  int v15; // edx
  int v16; // ecx
  int v17; // eax
  int v18; // r15d
  KIRQL v19; // dl
  KSPIN_LOCK *v20; // rcx
  int v22; // ecx
  bool v23; // al
  KSPIN_LOCK v24; // r8
  int v25; // ecx
  int v26; // ecx
  unsigned __int16 v27; // si
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK *v29; // rcx
  KSPIN_LOCK v30; // rbx
  unsigned __int64 v31; // rcx
  int v32; // eax
  bool v33; // al
  int v34; // eax
  int v35; // r9d
  unsigned int v36; // r8d
  char v37; // cl
  unsigned int v38; // eax
  int v39; // edx
  int v40; // eax
  unsigned int v41; // ebx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v43; // rax
  KSPIN_LOCK v44; // rbx
  int v45; // eax
  _DWORD *v46; // rbx
  unsigned int v47; // eax
  char HasUrgentTcbInput; // al
  int v49; // eax
  bool v50; // zf
  int v51; // eax
  unsigned int v52; // esi
  unsigned __int64 v53; // rbx
  KSPIN_LOCK v55; // rcx
  KSPIN_LOCK v56; // rcx
  int v57; // eax
  unsigned int v58; // edi
  int v59; // edx
  unsigned int v60; // edi
  int v61; // edx
  char ProcessId; // al
  int v63; // edx
  int v64; // ecx
  _QWORD *v65; // rbx
  __int64 v66; // rdx
  int v67; // edx
  int v68; // edx
  int v69; // ecx
  __int64 v70; // r10
  __int16 v71; // ax
  PKSPIN_LOCK v72; // r10
  __int64 *v73; // rcx
  KSPIN_LOCK v74; // r8
  unsigned int v75; // esi
  int v76; // r12d
  __int64 v77; // rdx
  KSPIN_LOCK *v78; // rcx
  int v79; // eax
  int v80; // eax
  int SessionInformationAf; // eax
  char v82; // cl
  KSPIN_LOCK v83; // r9
  KSPIN_LOCK v84; // r8
  KSPIN_LOCK v85; // rdx
  int PathInfoAf; // eax
  char v87; // cl
  __int64 v88; // rcx
  int v89; // [rsp+30h] [rbp-110h]
  int v90; // [rsp+30h] [rbp-110h]
  unsigned __int16 v91; // [rsp+38h] [rbp-108h]
  unsigned __int16 v92; // [rsp+38h] [rbp-108h]
  char v93; // [rsp+40h] [rbp-100h]
  char v94; // [rsp+40h] [rbp-100h]
  char v95; // [rsp+48h] [rbp-F8h]
  char v96; // [rsp+48h] [rbp-F8h]
  unsigned __int16 v97; // [rsp+50h] [rbp-F0h]
  unsigned __int16 v98; // [rsp+50h] [rbp-F0h]
  char v99; // [rsp+58h] [rbp-E8h]
  char v100; // [rsp+58h] [rbp-E8h]
  __int64 v101; // [rsp+58h] [rbp-E8h]
  bool v102; // [rsp+C0h] [rbp-80h] BYREF
  char v103; // [rsp+C1h] [rbp-7Fh] BYREF
  char v104; // [rsp+C2h] [rbp-7Eh] BYREF
  char v105; // [rsp+C3h] [rbp-7Dh] BYREF
  unsigned int v106; // [rsp+C4h] [rbp-7Ch] BYREF
  KSPIN_LOCK *v107; // [rsp+C8h] [rbp-78h]
  unsigned __int16 v108[2]; // [rsp+D0h] [rbp-70h] BYREF
  unsigned int v109; // [rsp+D4h] [rbp-6Ch]
  _DWORD *v110; // [rsp+D8h] [rbp-68h] BYREF
  unsigned int v111; // [rsp+E0h] [rbp-60h] BYREF
  PVOID Object; // [rsp+E8h] [rbp-58h] BYREF
  char v113[16]; // [rsp+F0h] [rbp-50h] BYREF
  _QWORD v114[8]; // [rsp+100h] [rbp-40h] BYREF
  _QWORD v115[16]; // [rsp+140h] [rbp+0h] BYREF
  _QWORD v116[2]; // [rsp+1C0h] [rbp+80h] BYREF
  _QWORD v117[2]; // [rsp+1D0h] [rbp+90h] BYREF
  _QWORD v118[2]; // [rsp+1E0h] [rbp+A0h] BYREF
  _QWORD v119[2]; // [rsp+1F0h] [rbp+B0h] BYREF
  _QWORD v120[2]; // [rsp+200h] [rbp+C0h] BYREF
  _QWORD v121[2]; // [rsp+210h] [rbp+D0h] BYREF
  _QWORD v122[2]; // [rsp+220h] [rbp+E0h] BYREF

  v110 = (_DWORD *)a6;
  v107 = a8;
  v109 = a2;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v14 = v12;
  if ( a2 == 6 )
  {
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x2000000) != 0 )
    {
      v116[1] = 0LL;
      v116[0] = SpinLock;
      Template_pqq(v13, (unsigned int)&TCP_SET_TCP_OPTION, (unsigned int)v116, (_DWORD)SpinLock, a3, 0);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) != 0
      || a3 == 3
      || (HasUrgentTcbInput = TcpHasUrgentTcbInput(SpinLock),
          !HasUrgentTcbInput && (*((_DWORD *)SpinLock + 29) & 0x1000) == 0) )
    {
      if ( a3 <= 0xF )
      {
        v32 = 37888;
        if ( _bittest(&v32, a3) )
          goto LABEL_143;
      }
      v18 = TcpSetTcpLevelOption((_BYTE *)SpinLock + 568, a3, (_BYTE *)a4, a5, &v102);
      v33 = v102;
    }
    else
    {
      v18 = -1073741436;
      v33 = 0;
    }
    if ( v18 < 0 || !v33 || (SpinLock[60] & 2) != 0 )
      goto LABEL_20;
    v34 = OlmNotifyUpdate((PKSPIN_LOCK)SpinLock, 6LL, a3, v14);
    if ( v34 )
    {
      v49 = v34 - 1;
      if ( v49 )
      {
        v50 = v49 == 1;
        goto LABEL_135;
      }
      goto LABEL_137;
    }
    if ( a3 != 3 )
    {
      if ( a3 == 5 || a3 == 14 )
        *((_DWORD *)SpinLock + 139) = 0;
      goto LABEL_20;
    }
    goto LABEL_84;
  }
  if ( a2 != 0xFFFF )
  {
    if ( a2 == 65532 )
    {
      v15 = 2;
      if ( a3 != -1744830460 && a3 != -1744830164 )
      {
        if ( a3 == -1744830448 )
          goto LABEL_173;
        if ( a3 + 1744830447 > 7 || (v16 = 239, !_bittest(&v16, a3 + 1744830447)) )
        {
          if ( a3 != -1744830231 && a3 != -671088601 )
          {
            if ( a3 == -2013265909 || a3 == -2013265894 )
            {
              v19 = v12;
              v20 = (KSPIN_LOCK *)SpinLock;
              if ( *((_QWORD *)SpinLock + 83) )
              {
                _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
                v56 = *((_QWORD *)SpinLock + 83);
                if ( a3 == -2013265909 )
                  v57 = QimInspectSetQoS(v56, a4, a5);
                else
                  v57 = QimInspectAssociateQoS(v56, a4, a5);
                v18 = v57;
                TcpDereferenceTcb((__int64)SpinLock);
                return (unsigned int)v18;
              }
              v18 = -1073741808;
              goto LABEL_21;
            }
            if ( a3 + 1744830264 <= 0x15 && (v22 = 3145757, _bittest(&v22, a3 + 1744830264)) || a3 == -671088439 )
            {
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
              return (unsigned int)WfpAleProcessSocketOption(*((PKSPIN_LOCK *)SpinLock + 83), a6, a7, (__int64)a8);
            }
            else
            {
              if ( a3 == 1476395213 )
              {
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
                v55 = *((_QWORD *)SpinLock + 83);
                v18 = 0;
                if ( v55 && a7 >= 8 && a6 )
                {
                  *(_QWORD *)a6 = WfpAleQueryEndpointHandle(v55);
                  if ( v107 )
                    *v107 = 8LL;
                }
                else
                {
                  return (unsigned int)-1073741823;
                }
                return (unsigned int)v18;
              }
              if ( a3 != 1207959589 )
              {
                if ( a3 == -1744830234 )
                {
                  v17 = TcpSetSioLevelOption((int)SpinLock + 568, -1744830234, a4, a5, 0LL);
LABEL_19:
                  v18 = v17;
LABEL_20:
                  v19 = v14;
                  v20 = (KSPIN_LOCK *)SpinLock;
LABEL_21:
                  KeReleaseSpinLock(v20, v19);
                  return (unsigned int)v18;
                }
LABEL_244:
                v72 = (PKSPIN_LOCK)(SpinLock + 336);
                if ( *((_QWORD *)SpinLock + 84) )
                {
                  v18 = 0;
                }
                else
                {
                  v18 = InetInitializeSessionInformationAf(*((_QWORD *)SpinLock + 2), SpinLock + 336);
                  v72 = (PKSPIN_LOCK)(SpinLock + 336);
                }
                if ( v18 < 0 )
                  goto LABEL_20;
                v73 = (__int64 *)*((_QWORD *)SpinLock + 3);
                v74 = *((_QWORD *)SpinLock + 83);
                v106 = 0;
                v101 = a4;
                v75 = v109;
                v18 = InetSetSessionInformationAf(
                        *((_QWORD *)SpinLock + 2),
                        *v72,
                        v74,
                        **(_QWORD **)(*v73 + 8),
                        ***(_DWORD ***)(*v73 + 8),
                        *v73,
                        (__int64)v73,
                        0LL,
                        0LL,
                        v109,
                        a3,
                        v101,
                        a5,
                        a6,
                        a7,
                        (__int64)v107,
                        0LL,
                        (__int64)&v105,
                        (__int64)&v104,
                        (__int64)&v110,
                        (__int64)&v111,
                        (__int64)v108,
                        (__int64)&v106);
                if ( v18 < 0 )
                  goto LABEL_20;
                v76 = 1;
                if ( v104 == 1 )
                {
                  v77 = v111;
                  if ( (SpinLock[60] & 0x800) == 0 )
                    v77 = (unsigned int)v110;
                  TcpRecomputeMss(SpinLock, v77, v106);
                  v50 = v106 == 0;
                  SpinLock[308] = v108[0];
                  *((_DWORD *)SpinLock + 153) ^= (*((_DWORD *)SpinLock + 153) ^ (!v50 << 19)) & 0x80000;
                }
                v78 = (KSPIN_LOCK *)SpinLock;
                if ( v105 )
                {
                  v79 = OlmNotifyUpdate((PKSPIN_LOCK)SpinLock, v75, a3, v14);
                  if ( v79 )
                  {
                    v80 = v79 - 1;
                    if ( !v80 )
                    {
                      if ( (int)TcpUpdateOffload((PKSPIN_LOCK)SpinLock) < 0 )
                        OlmNotifyUploadIndicate((PKSPIN_LOCK)SpinLock);
                      goto LABEL_259;
                    }
                    if ( v80 == 1 )
                    {
LABEL_259:
                      if ( (!v75 || v75 == 41) && a3 == 14 )
                      {
                        v103 = 0;
                        memset(v115, 0, sizeof(v115));
                        SessionInformationAf = InetQuerySessionInformationAf(
                                                 *((_QWORD *)SpinLock + 2),
                                                 *((_QWORD *)SpinLock + 84),
                                                 **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
                                                 v75,
                                                 14,
                                                 (__int64)&v103,
                                                 1,
                                                 (__int64)v113);
                        v82 = v103;
                        v83 = *((_QWORD *)SpinLock + 83);
                        v84 = *((_QWORD *)SpinLock + 84);
                        if ( SessionInformationAf < 0 )
                          v82 = 0;
                        v85 = *((_QWORD *)SpinLock + 3);
                        v103 = v82;
                        PathInfoAf = InetQueryPathInfoAf(*((_QWORD *)SpinLock + 2), v85, v84, v83, (__int64)v115, 0LL);
                        v87 = BYTE1(v115[14]);
                        if ( PathInfoAf < 0 )
                          v87 = 1;
                        BYTE1(v115[14]) = v87;
                        if ( !v87 && v103 )
                          v76 = 0;
                        v88 = v115[13];
                        *((_DWORD *)SpinLock + 153) ^= (*((_DWORD *)SpinLock + 153) ^ (v76 << 18)) & 0x40000;
                        if ( v88 )
                          (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))();
                      }
                      return (unsigned int)v18;
                    }
                  }
                  v78 = (KSPIN_LOCK *)SpinLock;
                }
                KeReleaseSpinLock(v78, v14);
                goto LABEL_259;
              }
              LOBYTE(v15) = v12;
              return (unsigned int)TcpFindReceiveProcessorTcb((_DWORD)SpinLock, v15, a6, a7, (__int64)a8);
            }
          }
        }
      }
      if ( ((a3 + 1744830448) & 0xFFFFFFFD) != 0 )
      {
        if ( a3 != -1744830447 && a3 != -1744830440 || *((int *)SpinLock + 27) < 2 )
        {
          v18 = TcpSetSioLevelOption((int)SpinLock + 568, a3, a4, a5, (__int64)&v102);
          v23 = v102;
          goto LABEL_29;
        }
        v18 = -1073741436;
LABEL_174:
        v23 = 0;
LABEL_29:
        switch ( a3 )
        {
          case 0x98000004:
            if ( v18 < 0 || !v23 || (SpinLock[60] & 2) != 0 )
              goto LABEL_20;
            v24 = *((_QWORD *)SpinLock + 87);
            if ( !v24 || (v25 = *(_DWORD *)(v24 + 80), (v25 & 2) != 0) || (v67 = *(_DWORD *)(v24 + 16)) == 0 )
            {
              v26 = 0;
LABEL_36:
              v27 = 2;
              goto LABEL_37;
            }
            *(_WORD *)(v24 + 84) |= 1u;
            v68 = v67 - 1;
            if ( v68 )
            {
              if ( v68 != 1 )
              {
LABEL_231:
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
                v27 = 2;
                v26 = 2;
LABEL_37:
                if ( !v26 )
                {
                  if ( (SpinLock[301] & 8) != 0 )
                  {
                    *((_BYTE *)SpinLock + 562) = 0;
                    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                    v109 = LockArray_high;
                    if ( (TcpStartedModules & 0x100) != 0 )
                    {
                      v29 = &TimerTable[51 * LockArray_high];
                      v107 = v29;
                      v30 = MEMORY[0xFFFFF78000000008];
                      if ( MEMORY[0xFFFFF78000000008] != v29[3] )
                      {
                        v43 = TcpConvertPerformanceCounterToMicroseconds(v29, MEMORY[0xFFFFF78000000008]);
                        v29 = v107;
                        v107[2] = v43;
                        v29[3] = v30;
                      }
                      v31 = v29[2];
                    }
                    else
                    {
                      v31 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                    }
                    v106 = *((_DWORD *)SpinLock + 143);
                    TcpStartTimerTcb(SpinLock, 4LL, v106, v31 / 0x3E8);
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                    {
                      v70 = 51LL * v109;
                      v71 = TimerTable[v70 + 4];
                      if ( v71 )
                        v27 = v71 - 1;
                      if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0) )
                      {
                        v122[0] = SpinLock;
                        v122[1] = 0LL;
                        Template_pqqqxxii(
                          v109,
                          v27 + 51 * v109,
                          (unsigned int)v122,
                          (_DWORD)SpinLock,
                          4,
                          v106,
                          v109,
                          TimerTable[v70 + 3],
                          TimerTable[v70 + 2],
                          TimerTable[51 * v109 + 5 + v27],
                          TimerTable[51 * v109 + 8 + v27]);
                      }
                    }
                    goto LABEL_20;
                  }
                  goto LABEL_86;
                }
                v69 = v26 - 1;
                if ( v69 )
                {
                  v50 = v69 == 1;
LABEL_135:
                  if ( v50 )
                    return (unsigned int)v18;
                  goto LABEL_20;
                }
                goto LABEL_137;
              }
              if ( (v25 & 0x400) == 0 )
              {
                *(_DWORD *)(v24 + 80) = v25 | 0x400;
                v26 = 1;
                goto LABEL_36;
              }
            }
            *(_DWORD *)(v24 + 80) = v25 | 0x200;
            goto LABEL_231;
          case 0x98000013:
            if ( a4 && a5 >= 0x10 )
            {
              if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, (const void *)a4, 0x10uLL) == 16 )
              {
                v107 = 0LL;
                if ( a5 >= 0x18 )
                {
                  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
                  v18 = ObReferenceObjectByHandle(
                          *(HANDLE *)(a4 + 16),
                          0,
                          (POBJECT_TYPE)IoFileObjectType,
                          1,
                          &Object,
                          0LL);
                  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
                  if ( v18 >= 0 )
                  {
                    v65 = Object;
                    if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
                    {
                      v107 = (KSPIN_LOCK *)v65[3];
                      LOBYTE(v66) = 1;
                      v18 = NetioNrtAssociateContext(SpinLock, v66, v107, SpinLock + 376);
                      if ( v18 >= 0 )
                        WfpAleOnProxyHandleChanged(*((_QWORD *)SpinLock + 83), *((_QWORD *)SpinLock + 94));
                    }
                    else
                    {
                      v18 = -1073741816;
                    }
                    ObfDereferenceObject(v65);
                  }
                  if ( dword_1C01DE0A4 == 1 )
                  {
                    if ( !TcpipTraceFiltersExist || (v63 = 512, (SpinLock[305] & 0x200) != 0) )
                    {
                      if ( (dword_1C01E4FD8 & 0x8000) != 0 )
                      {
                        v121[1] = 0LL;
                        v121[0] = SpinLock;
                        Template_pqpq(v64, v63, (unsigned int)v121, (_DWORD)SpinLock, 1, (char)v107, v18);
                      }
                    }
                  }
                  goto LABEL_20;
                }
                break;
              }
              if ( a5 >= 0x20 )
              {
                if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, (const void *)a4, 0x10uLL) == 16 )
                {
                  if ( a5 < 0x24 )
                    break;
                  if ( *(_BYTE *)(a4 + 32) )
                  {
                    v17 = TcpTcbProcessNotificationChannelUnmarkRequest((PKSPIN_LOCK)SpinLock);
                    goto LABEL_19;
                  }
                }
                else if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, (const void *)a4, 0x10uLL) != 16 )
                {
                  goto LABEL_188;
                }
                v17 = TcpTcbProcessNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock);
                goto LABEL_19;
              }
            }
            break;
          case 0x98000014:
            if ( a4 && a6 && a5 >= 0x10 && a7 >= 4 )
            {
              if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, (const void *)a4, 0x10uLL) == 16
                || RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, (const void *)a4, 0x10uLL) == 16 )
              {
                v44 = *((_QWORD *)SpinLock + 4);
                if ( v44 )
                {
                  memset(&v114[1], 0, 0x38uLL);
                  v114[0] = v44;
                  NetioNcmTlObjectRequest(v114, 2LL);
                  v45 = v114[5];
                  v46 = v110;
                  *v110 = v114[5];
                  if ( (unsigned int)(v45 - 1) > 1 )
                    goto LABEL_103;
                  if ( *((_DWORD *)SpinLock + 27) == 4 )
                  {
                    if ( (*((_BYTE *)SpinLock + 615) & 7) != 0 )
                      TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 0, 0, 0);
                    goto LABEL_103;
                  }
                }
                else
                {
                  v46 = v110;
                  if ( *((_DWORD *)SpinLock + 27) == 4 )
                  {
                    v18 = -1073741637;
                    goto LABEL_103;
                  }
                }
                *v46 = 5;
LABEL_103:
                if ( v18 >= 0 && v107 )
                  *v107 = 4LL;
                if ( dword_1C01DE0A4 == 1
                  && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
                  && (dword_1C01E4FD4 & 0x2000000) != 0 )
                {
                  ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
                  v120[0] = SpinLock;
                  v120[1] = 0LL;
                  Template_ppqqqqq(
                    *v46,
                    (unsigned int)&TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
                    (unsigned int)v120,
                    (_DWORD)SpinLock,
                    *((_QWORD *)SpinLock + 4),
                    0,
                    ProcessId,
                    0,
                    *v46,
                    v18);
                }
                goto LABEL_20;
              }
LABEL_188:
              v18 = -1073741811;
              goto LABEL_20;
            }
            break;
          case 0x98000016:
            if ( v18 >= 0 && v23 && (SpinLock[60] & 2) == 0 )
            {
              if ( *((_BYTE *)SpinLock + 594) )
              {
                v47 = *((_DWORD *)SpinLock + 41) * SpinLock[295];
                if ( *((_DWORD *)SpinLock + 48) < v47 )
                  *((_DWORD *)SpinLock + 48) = v47;
              }
              else if ( ((((int)(*((_DWORD *)SpinLock + 141) << 8) >> 8) - 5) & 0xFFFFFFFD) != 0 )
              {
                SpinLock[295] = word_1C01E4E24[10 * ((__int64)(int)(*((_DWORD *)SpinLock + 141) << 8) >> 8)];
              }
              if ( dword_1C01DE0A4 == 1
                && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
              {
                v60 = *((unsigned __int8 *)SpinLock + 605);
                v61 = SpinLock[295];
                v100 = *((_BYTE *)SpinLock + 595);
                v98 = SpinLock[296];
                v96 = *((_BYTE *)SpinLock + 596);
                v94 = SpinLock[300] & 7;
                v92 = SpinLock[295];
                v90 = (*((unsigned __int8 *)SpinLock + 604) >> 1) & 1;
                v119[1] = 0LL;
                v119[0] = SpinLock;
                Template_pqqqqqqqqqq(
                  (int)(*((_DWORD *)SpinLock + 141) << 8) >> 8,
                  v61,
                  (unsigned int)v119,
                  (_DWORD)SpinLock,
                  *((_BYTE *)SpinLock + 564),
                  SpinLock[293],
                  v90,
                  v92,
                  v94,
                  v96,
                  v98,
                  v100,
                  (v60 & 0x40) != 0,
                  v60 >> 7);
              }
            }
            goto LABEL_20;
          case 0x98000017:
            if ( v18 >= 0 && v23 && (SpinLock[60] & 2) == 0 )
            {
              if ( (*((_DWORD *)SpinLock + 153) & 0x80u) == 0 )
                TcpTcbSelectDelAckParameters(SpinLock, 2LL);
              if ( dword_1C01DE0A4 == 1
                && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
              {
                v58 = *((unsigned __int8 *)SpinLock + 605);
                v59 = SpinLock[295];
                v99 = *((_BYTE *)SpinLock + 595);
                v97 = SpinLock[296];
                v95 = *((_BYTE *)SpinLock + 596);
                v93 = SpinLock[300] & 7;
                v91 = SpinLock[295];
                v89 = (*((unsigned __int8 *)SpinLock + 604) >> 1) & 1;
                v118[1] = 0LL;
                v118[0] = SpinLock;
                Template_pqqqqqqqqqq(
                  (int)(*((_DWORD *)SpinLock + 141) << 8) >> 8,
                  v59,
                  (unsigned int)v118,
                  (_DWORD)SpinLock,
                  *((_BYTE *)SpinLock + 564),
                  SpinLock[293],
                  v89,
                  v91,
                  v93,
                  v95,
                  v97,
                  v99,
                  (v58 & 0x40) != 0,
                  v58 >> 7);
              }
            }
            goto LABEL_20;
          case 0x980000E9:
            if ( a4 )
              goto LABEL_188;
            if ( a6 && a7 >= 4 )
            {
              *(_DWORD *)a6 = dword_1C01DFBB4[2 * (((unsigned __int64)SpinLock[61] >> 1) & 0x1F)];
              goto LABEL_20;
            }
            break;
          case 0xD8000027:
            if ( !a4 || a5 != 4 || *(_DWORD *)a4 )
              goto LABEL_188;
            if ( a6 && a7 >= 0x58 )
            {
              *(_DWORD *)a6 = *((_DWORD *)SpinLock + 27);
              *(_DWORD *)(a6 + 4) = *((_DWORD *)SpinLock + 41);
              *(_QWORD *)(a6 + 8) = (MEMORY[0xFFFFF78000000014] - *((_QWORD *)SpinLock + 81)) / 10000LL;
              *(_BYTE *)(a6 + 16) = (*((_BYTE *)SpinLock + 601) & 0x10) != 0;
              *(_DWORD *)(a6 + 20) = TcpTcbGetBestRttEstimate(SpinLock);
              *(_DWORD *)(a6 + 24) = *((_DWORD *)SpinLock + 190);
              *(_DWORD *)(a6 + 28) = *((_DWORD *)SpinLock + 33) - *((_DWORD *)SpinLock + 31);
              *(_DWORD *)(a6 + 32) = *((_DWORD *)SpinLock + 48);
              *(_DWORD *)(a6 + 36) = *((_DWORD *)SpinLock + 37);
              *(_DWORD *)(a6 + 40) = *((_DWORD *)SpinLock + 90);
              *(_DWORD *)(a6 + 44) = *((_DWORD *)SpinLock + 142);
              *(_QWORD *)(a6 + 48) = *((_QWORD *)SpinLock + 33);
              *(_QWORD *)(a6 + 56) = *((_QWORD *)SpinLock + 42);
              *(_DWORD *)(a6 + 64) = *((_DWORD *)SpinLock + 196);
              *(_DWORD *)(a6 + 68) = *((_DWORD *)SpinLock + 191);
              *(_DWORD *)(a6 + 72) = *((_DWORD *)SpinLock + 192);
              *(_DWORD *)(a6 + 76) = *((_DWORD *)SpinLock + 193);
              *(_DWORD *)(a6 + 80) = *((_DWORD *)SpinLock + 194);
              *(_BYTE *)(a6 + 84) = *((_BYTE *)SpinLock + 780);
              goto LABEL_20;
            }
            break;
          default:
            goto LABEL_20;
        }
LABEL_144:
        v18 = -1073741306;
        goto LABEL_20;
      }
LABEL_173:
      v18 = -1073741637;
      goto LABEL_174;
    }
    if ( a2 != 41 || a3 != 27 )
      goto LABEL_244;
LABEL_243:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
    return (unsigned int)-1073741256;
  }
  if ( a3 == 12293 || a3 == 12295 )
    goto LABEL_243;
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x2000000) != 0 )
  {
    v117[1] = 0LL;
    v117[0] = SpinLock;
    Template_pqq(v13, (unsigned int)&TCP_SET_TCP_SO_OPTION, (unsigned int)v117, (_DWORD)SpinLock, 0, a3);
  }
  if ( a3 == 256 )
  {
    if ( !(unsigned __int8)TcpHasUrgentTcbInput(SpinLock) && (*((_DWORD *)SpinLock + 29) & 0x1000) == 0 )
      goto LABEL_90;
LABEL_143:
    v18 = -1073741436;
    goto LABEL_20;
  }
  if ( a3 != 4098 )
  {
LABEL_90:
    v39 = a3;
LABEL_79:
    v18 = TcpSetSoLevelOption((_BYTE *)SpinLock + 568, v39, (int *)a4, a5, &v102);
    if ( v18 < 0 || !v102 || (SpinLock[60] & 2) != 0 )
      goto LABEL_20;
    v40 = OlmNotifyUpdate((PKSPIN_LOCK)SpinLock, 0xFFFFLL, a3, v14);
    if ( v40 )
    {
      v51 = v40 - 1;
      if ( v51 )
      {
        v50 = v51 == 1;
        goto LABEL_135;
      }
LABEL_137:
      if ( (int)TcpUpdateOffload((PKSPIN_LOCK)SpinLock) < 0 )
        OlmNotifyUploadIndicate((PKSPIN_LOCK)SpinLock);
      return (unsigned int)v18;
    }
    if ( a3 != 8 )
    {
      if ( a3 == 4098 )
      {
        *((_DWORD *)SpinLock + 29) |= 0x800u;
        v52 = HIDWORD(KeGetPcr()[1].LockArray);
        v53 = TcpQueryMicrosecondCount(v52, 0LL) / 0x3E8uLL;
        if ( *((int *)SpinLock + 27) >= 4 )
        {
          if ( (unsigned __int8)TcpTryToIncreaseTcbRcvWnd(SpinLock, v52, 0LL) )
          {
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
            TcpFlushDelay(v52, (unsigned int)v53);
            KeLowerIrql(v14);
            return (unsigned int)v18;
          }
        }
      }
      goto LABEL_20;
    }
LABEL_84:
    if ( (SpinLock[301] & 8) != 0 )
    {
      *((_BYTE *)SpinLock + 562) = 0;
      v41 = HIDWORD(KeGetPcr()[1].LockArray);
      MicrosecondCount = TcpQueryMicrosecondCount(v41, 0LL);
      TcpStartTimerTcbAndTraceInternal(
        (_DWORD)SpinLock,
        4,
        *((_DWORD *)SpinLock + 143),
        MicrosecondCount / 0x3E8,
        v41,
        4);
      goto LABEL_20;
    }
LABEL_86:
    if ( (*((_DWORD *)SpinLock + 153) & 0x400) == 0 )
      TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
    goto LABEL_20;
  }
  if ( a5 < 4 )
    goto LABEL_144;
  v35 = *((_DWORD *)SpinLock + 27);
  v36 = *(_DWORD *)a4;
  if ( v35 < 2 )
    goto LABEL_75;
  v37 = *((_BYTE *)SpinLock + 609);
  if ( v36 <= 0xFFFF << v37 )
  {
    if ( v36 && v36 < 1 << v37 )
      v36 = 1 << v37;
LABEL_75:
    if ( (SpinLock[292] & 0x200) != 0 )
      v38 = **(_DWORD **)(*((_QWORD *)SpinLock + 86) + 72LL);
    else
      v38 = *((_DWORD *)SpinLock + 142);
    if ( v36 < v38 && *((char *)SpinLock + 603) >= 0 && v35 >= 4 )
    {
      v18 = 0;
      goto LABEL_20;
    }
    v39 = 4098;
    goto LABEL_79;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
  return 3221225860LL;
}
