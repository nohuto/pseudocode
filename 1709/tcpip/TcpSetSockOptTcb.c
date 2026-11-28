/*
 * XREFs of TcpSetSockOptTcb @ 0x1C00708C0
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C0072080 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     InetSetSessionInformationAf @ 0x1C0011B5C (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C0011FC0 (InetInitializeSessionInformationAf.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpFlushDelay @ 0x1C004DD60 (TcpFlushDelay.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     TcpSetSioLevelOption @ 0x1C006E7E0 (TcpSetSioLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C00705D0 (TcpSetSoLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C007077C (TcpSetTcpLevelOption.c)
 *     InetQuerySessionInformationAf @ 0x1C009CBAC (InetQuerySessionInformationAf.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C009D0D4 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C009DC9C (TcpTcbGetBestRttEstimate.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C009E1F0 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C009F0F0 (TcpTcbSignalNotificationChannelEvent.c)
 *     InetQueryPathInfoAf @ 0x1C00A93E8 (InetQueryPathInfoAf.c)
 *     TcpRecomputeMss @ 0x1C00AA318 (TcpRecomputeMss.c)
 *     TcpRefreshMssForTcb @ 0x1C00AA3C4 (TcpRefreshMssForTcb.c)
 *     OlmNotifyUpdate @ 0x1C00B972C (OlmNotifyUpdate.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetInspectSocketOption @ 0x1C011D634 (InetInspectSocketOption.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0ppqqqqq @ 0x1C0122248 (McTemplateK0ppqqqqq.c)
 *     McTemplateK0pqpq @ 0x1C01223B8 (McTemplateK0pqpq.c)
 *     McTemplateK0pqqqqqqqqqq @ 0x1C0122630 (McTemplateK0pqqqqqqqqqq.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C012732C (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpTcbSelectDelAckParameters @ 0x1C0127494 (TcpTcbSelectDelAckParameters.c)
 *     DoStateBasedProcessing @ 0x1C012B034 (DoStateBasedProcessing.c)
 *     OlmNotifyUploadIndicate @ 0x1C012C394 (OlmNotifyUploadIndicate.c)
 *     TcpFindReceiveProcessorTcb @ 0x1C012D350 (TcpFindReceiveProcessorTcb.c)
 *     TcpUpdateOffload @ 0x1C0135FE4 (TcpUpdateOffload.c)
 *     TcpHasUrgentTcbInput @ 0x1C0137974 (TcpHasUrgentTcbInput.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C01381C4 (TcpTryToIncreaseTcbRcvWnd.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C014F1A8 (WfpAleOnProxyHandleChanged.c)
 *     QimInspectAssociateQoS @ 0x1C015AF8C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C015B0C8 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptTcb(
        unsigned __int16 *SpinLock,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 *a6,
        unsigned __int64 a7,
        void *a8)
{
  unsigned int v10; // ebx
  KIRQL v12; // al
  int v13; // edx
  KIRQL v14; // r12
  int v15; // r9d
  unsigned int v16; // r8d
  char v17; // cl
  unsigned int v18; // eax
  int v19; // r15d
  int v20; // ebx
  bool v21; // al
  KSPIN_LOCK v22; // r8
  int v23; // ecx
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  bool v26; // al
  int v27; // ebx
  KSPIN_LOCK v28; // r8
  __int64 v29; // rdx
  KIRQL v30; // dl
  KSPIN_LOCK *v31; // rcx
  int v33; // eax
  char *v34; // r8
  int v35; // edx
  int v36; // eax
  bool v37; // zf
  int v38; // ecx
  KSPIN_LOCK v39; // rsi
  int v40; // eax
  __int64 *v41; // rbx
  int v42; // eax
  unsigned int v43; // eax
  char HasUrgentTcbInput; // al
  int v45; // ecx
  int v46; // ecx
  int v47; // ebx
  bool v48; // zf
  int v49; // eax
  unsigned int v50; // esi
  unsigned __int64 v51; // rbx
  int v52; // ecx
  __int64 v53; // rcx
  KSPIN_LOCK v55; // rcx
  int v56; // eax
  __int64 *v57; // r8
  int BestRttEstimate; // eax
  __int64 v59; // r8
  unsigned int v60; // edi
  int v61; // edx
  unsigned int v62; // edi
  int v63; // edx
  char ProcessId; // al
  __int64 v65; // rsi
  int v66; // edx
  _QWORD *v67; // rbx
  __int64 v68; // rdx
  int v69; // edx
  int v70; // edx
  int v71; // ebx
  __int64 *v72; // r10
  __int64 *v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v76; // rdx
  unsigned int v77; // ebx
  bool v78; // cf
  int v79; // eax
  int v80; // eax
  _BYTE *v81; // r10
  char v82; // cl
  char v83; // dl
  bool v84; // dl
  int SessionInformationAf; // eax
  char v86; // cl
  KSPIN_LOCK v87; // r9
  KSPIN_LOCK v88; // r8
  KSPIN_LOCK v89; // rdx
  int PathInfoAf; // eax
  char v91; // cl
  int v92; // ecx
  unsigned int v93; // eax
  __int64 v94; // rcx
  int v95; // [rsp+30h] [rbp-110h]
  int v96; // [rsp+30h] [rbp-110h]
  unsigned __int16 v97; // [rsp+38h] [rbp-108h]
  unsigned __int16 v98; // [rsp+38h] [rbp-108h]
  char v99; // [rsp+40h] [rbp-100h]
  char v100; // [rsp+40h] [rbp-100h]
  char v101; // [rsp+48h] [rbp-F8h]
  char v102; // [rsp+48h] [rbp-F8h]
  unsigned __int16 v103; // [rsp+50h] [rbp-F0h]
  unsigned __int16 v104; // [rsp+50h] [rbp-F0h]
  char v105; // [rsp+58h] [rbp-E8h]
  char v106; // [rsp+58h] [rbp-E8h]
  bool v107; // [rsp+C0h] [rbp-80h] BYREF
  char v108; // [rsp+C1h] [rbp-7Fh] BYREF
  char v109; // [rsp+C2h] [rbp-7Eh] BYREF
  char v110; // [rsp+C3h] [rbp-7Dh] BYREF
  unsigned int v111; // [rsp+C4h] [rbp-7Ch]
  __int64 *v112; // [rsp+C8h] [rbp-78h] BYREF
  unsigned __int16 v113; // [rsp+D0h] [rbp-70h] BYREF
  PVOID Object; // [rsp+D8h] [rbp-68h] BYREF
  _BYTE *v115; // [rsp+E0h] [rbp-60h]
  unsigned int v116; // [rsp+E8h] [rbp-58h] BYREF
  unsigned int v117; // [rsp+ECh] [rbp-54h] BYREF
  unsigned int v118[4]; // [rsp+F0h] [rbp-50h] BYREF
  _QWORD v119[8]; // [rsp+100h] [rbp-40h] BYREF
  _QWORD v120[18]; // [rsp+140h] [rbp+0h] BYREF
  _QWORD v121[18]; // [rsp+1D0h] [rbp+90h] BYREF
  _QWORD v122[2]; // [rsp+260h] [rbp+120h] BYREF
  _QWORD v123[2]; // [rsp+270h] [rbp+130h] BYREF
  _QWORD v124[2]; // [rsp+280h] [rbp+140h] BYREF
  _QWORD v125[2]; // [rsp+290h] [rbp+150h] BYREF
  _QWORD v126[2]; // [rsp+2A0h] [rbp+160h] BYREF
  _QWORD v127[2]; // [rsp+2B0h] [rbp+170h] BYREF

  v112 = a6;
  v10 = a2;
  Object = a8;
  v115 = (_BYTE *)a4;
  v111 = a2;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v14 = v12;
  if ( v10 == 6 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x2000000) != 0 )
    {
      v122[1] = 0LL;
      v122[0] = SpinLock;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SET_TCP_OPTION,
        (unsigned int)v122,
        (_DWORD)SpinLock,
        a3,
        0);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) != 0
      || a3 == 3
      || (HasUrgentTcbInput = TcpHasUrgentTcbInput(SpinLock),
          !HasUrgentTcbInput && (*((_DWORD *)SpinLock + 29) & 0x1000) == 0) )
    {
      if ( a3 <= 0xF )
      {
        v33 = 37888;
        if ( _bittest(&v33, a3) )
          goto LABEL_152;
      }
      v19 = TcpSetTcpLevelOption((_BYTE *)SpinLock + 568, a3, v115, a5, &v107);
      v26 = v107;
    }
    else
    {
      v19 = -1073741436;
      v26 = 0;
    }
    if ( v19 < 0 )
      goto LABEL_56;
    if ( !v26 )
      goto LABEL_56;
    v27 = 2;
    if ( (SpinLock[60] & 2) != 0 )
      goto LABEL_56;
    v28 = *((_QWORD *)SpinLock + 87);
    if ( !v28 )
      goto LABEL_51;
    v29 = *(unsigned int *)(v28 + 80);
    if ( (v29 & 2) != 0 )
      goto LABEL_51;
    if ( a3 == 11 )
    {
      LOBYTE(v29) = v14;
      if ( (unsigned int)DoStateBasedProcessing(*((_QWORD *)SpinLock + 87), v29) == 2 )
        KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      goto LABEL_51;
    }
    v45 = *(_DWORD *)(v28 + 16);
    if ( v45 )
    {
      switch ( a3 )
      {
        case 3u:
          *(_WORD *)(v28 + 84) |= 1u;
          goto LABEL_134;
        case 5u:
          *(_WORD *)(v28 + 84) |= 2u;
          goto LABEL_134;
        case 1u:
LABEL_134:
          v46 = v45 - 1;
          if ( v46 )
          {
            if ( v46 != 1 )
            {
LABEL_139:
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
LABEL_52:
              if ( !v27 )
              {
                if ( a3 != 3 )
                {
                  if ( a3 == 5 || a3 == 14 )
                    *((_DWORD *)SpinLock + 139) = 0;
                  goto LABEL_56;
                }
                if ( (SpinLock[301] & 8) == 0 )
                {
                  v37 = (*((_DWORD *)SpinLock + 153) & 0x400) == 0;
LABEL_73:
                  if ( v37 )
                    TcpStopTimerTcbAndTraceInternal(SpinLock, 4LL, 4LL);
                  goto LABEL_56;
                }
                goto LABEL_38;
              }
              v47 = v27 - 1;
              if ( v47 )
              {
                v48 = v47 == 1;
                goto LABEL_142;
              }
              goto LABEL_144;
            }
            if ( (v29 & 0x400) == 0 )
            {
              v27 = 1;
              *(_DWORD *)(v28 + 80) = v29 | 0x400;
              goto LABEL_52;
            }
          }
          *(_DWORD *)(v28 + 80) = v29 | 0x200;
          goto LABEL_139;
      }
    }
LABEL_51:
    v27 = 0;
    goto LABEL_52;
  }
  if ( v10 != 0xFFFF )
  {
    if ( v10 != 65532 )
    {
      if ( v10 == 41 && a3 == 27 )
        goto LABEL_245;
      goto LABEL_247;
    }
    v20 = 2;
    if ( a3 != -1744830460 && a3 != -1744830164 )
    {
      if ( a3 == -1744830448 )
        goto LABEL_188;
      if ( a3 + 1744830447 > 7 || (v38 = 239, !_bittest(&v38, a3 + 1744830447)) )
      {
        if ( a3 != -671088601 )
        {
          if ( a3 == -2013265909 || a3 == -2013265894 )
          {
            v30 = v12;
            v31 = (KSPIN_LOCK *)SpinLock;
            if ( *((_QWORD *)SpinLock + 83) )
            {
              _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
              v55 = *((_QWORD *)SpinLock + 83);
              if ( a3 == -2013265909 )
                v56 = QimInspectSetQoS(v55, v115, a5);
              else
                v56 = QimInspectAssociateQoS(v55, v115, a5);
              v19 = v56;
              TcpDereferenceTcb((__int64)SpinLock);
              return (unsigned int)v19;
            }
            v19 = -1073741808;
            goto LABEL_57;
          }
          if ( a3 + 1744830264 <= 0x15 && (v52 = 3145757, _bittest(&v52, a3 + 1744830264)) || a3 == -671088439 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
            return (unsigned int)InetInspectSocketOption(
                                   SpinLock,
                                   *((_QWORD *)SpinLock + 83),
                                   a3,
                                   a4,
                                   a5,
                                   a6,
                                   a7,
                                   Object);
          }
          switch ( a3 )
          {
            case 0x580000CDu:
              KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
              v53 = *((_QWORD *)SpinLock + 83);
              v19 = 0;
              if ( v53 && a7 >= 8 && v112 )
              {
                *v112 = WfpAleQueryEndpointHandle(v53);
                if ( Object )
                  *(_QWORD *)Object = 8LL;
              }
              else
              {
                return (unsigned int)-1073741823;
              }
              return (unsigned int)v19;
            case 0x48000025u:
              LOBYTE(v13) = v12;
              return (unsigned int)TcpFindReceiveProcessorTcb((_DWORD)SpinLock, v13, (_DWORD)a6, a7, (__int64)Object);
            case 0x980000E6:
              v42 = TcpSetSioLevelOption((__int64)(SpinLock + 284), 0x980000E6, (unsigned __int8 *)a4, a5, 0LL);
              goto LABEL_106;
          }
          v10 = v111;
LABEL_247:
          v72 = (__int64 *)(SpinLock + 336);
          if ( *((_QWORD *)SpinLock + 84) )
          {
            v19 = 0;
          }
          else
          {
            v19 = InetInitializeSessionInformationAf(*((_QWORD *)SpinLock + 2), (_QWORD *)SpinLock + 84);
            v72 = (__int64 *)(SpinLock + 336);
          }
          if ( v19 < 0 )
            goto LABEL_56;
          v73 = (__int64 *)*((_QWORD *)SpinLock + 3);
          v74 = *((_QWORD *)SpinLock + 83);
          v116 = 0;
          v19 = InetSetSessionInformationAf(
                  *((_QWORD *)SpinLock + 2),
                  *v72,
                  v74,
                  **(_QWORD **)(*v73 + 8),
                  ***(_DWORD ***)(*v73 + 8),
                  *v73,
                  (__int64)v73,
                  0LL,
                  0LL,
                  v10,
                  a3,
                  a4,
                  a5,
                  (__int64)v112,
                  a7,
                  Object,
                  0LL,
                  &v110,
                  &v109,
                  v118,
                  &v117,
                  &v113,
                  &v116);
          if ( v19 < 0 )
            goto LABEL_56;
          if ( v109 == 1 )
          {
            v76 = v117;
            v77 = v116;
            if ( (SpinLock[60] & 0x800) == 0 )
              v76 = v118[0];
            TcpRecomputeMss(SpinLock, v76, v116, v75);
            v78 = v77 != 0;
            v10 = v111;
            SpinLock[308] = v113;
            *((_DWORD *)SpinLock + 153) = (v78 ? 0x80000 : 0) | *((_DWORD *)SpinLock + 153) & 0xFFF7FFFF;
          }
          if ( v110 )
          {
            v79 = OlmNotifyUpdate((PKSPIN_LOCK)SpinLock);
            if ( v79 )
            {
              v80 = v79 - 1;
              if ( !v80 )
              {
                if ( (int)TcpUpdateOffload((PKSPIN_LOCK)SpinLock) < 0 )
                  OlmNotifyUploadIndicate((PKSPIN_LOCK)SpinLock);
                goto LABEL_275;
              }
              if ( v80 == 1 )
              {
LABEL_275:
                if ( (!v10 || v10 == 41) && a3 == 14 )
                {
                  v108 = 0;
                  memset(v120, 0, 0x88uLL);
                  SessionInformationAf = InetQuerySessionInformationAf(
                                           *((_QWORD *)SpinLock + 2),
                                           *((_QWORD *)SpinLock + 84),
                                           **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
                                           v10,
                                           14,
                                           (__int64)&v108,
                                           1,
                                           (__int64)&v112);
                  v86 = v108;
                  v87 = *((_QWORD *)SpinLock + 83);
                  v88 = *((_QWORD *)SpinLock + 84);
                  if ( SessionInformationAf < 0 )
                    v86 = 0;
                  v89 = *((_QWORD *)SpinLock + 3);
                  v108 = v86;
                  PathInfoAf = InetQueryPathInfoAf(*((_QWORD *)SpinLock + 2), v89, v88, v87, (__int64)v120, 0LL);
                  v91 = BYTE1(v120[15]);
                  if ( PathInfoAf < 0 )
                    v91 = 1;
                  BYTE1(v120[15]) = v91;
                  if ( v91 || (v92 = 0, !v108) )
                    v92 = 0x40000;
                  v93 = v92 | *((_DWORD *)SpinLock + 153) & 0xFFFBFFFF;
                  v94 = v120[14];
                  *((_DWORD *)SpinLock + 153) = v93;
                  if ( v94 )
                    (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))();
                }
                return (unsigned int)v19;
              }
            }
          }
          else if ( (!v10 || v10 == 41) && a3 == 71 )
          {
            v81 = v115;
            v82 = *((_BYTE *)SpinLock + 603);
            *((_BYTE *)SpinLock + 603) = v82 | 8;
            v83 = (*v81 < 2u ? 4 : 0) | v82 & 0xF3 | 8;
            *((_BYTE *)SpinLock + 603) = v83;
            v84 = (v83 & 4) != 0;
            if ( v84 != ((v82 & 4) != 0) )
            {
              if ( v84 )
              {
                memset(v121, 0, 0x88uLL);
                if ( (int)InetQueryPathInfoAf(
                            *((_QWORD *)SpinLock + 2),
                            *((_QWORD *)SpinLock + 3),
                            *((_QWORD *)SpinLock + 84),
                            *((_QWORD *)SpinLock + 83),
                            (__int64)v121,
                            0LL) >= 0 )
                  TcpRefreshMssForTcb(SpinLock, LODWORD(v121[2]));
                if ( v121[14] )
                  (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))();
              }
              else
              {
                TcpRefreshMssForTcb(SpinLock, 0LL);
              }
            }
            v10 = v111;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
          goto LABEL_275;
        }
      }
    }
    if ( ((a3 + 1744830448) & 0xFFFFFFFD) != 0 )
    {
      if ( a3 != -1744830447 && a3 != -1744830440 || *((int *)SpinLock + 27) < 2 )
      {
        v19 = TcpSetSioLevelOption((__int64)(SpinLock + 284), a3, (unsigned __int8 *)a4, a5, (char *)&v107);
        v21 = v107;
        goto LABEL_29;
      }
      v19 = -1073741436;
LABEL_189:
      v21 = 0;
LABEL_29:
      if ( a3 == -1744830460 )
      {
        if ( v19 < 0 || !v21 || (SpinLock[60] & 2) != 0 )
          goto LABEL_56;
        v22 = *((_QWORD *)SpinLock + 87);
        if ( !v22 || (v23 = *(_DWORD *)(v22 + 80), (v23 & 2) != 0) || (v69 = *(_DWORD *)(v22 + 16)) == 0 )
        {
          v20 = 0;
          goto LABEL_36;
        }
        *(_WORD *)(v22 + 84) |= 1u;
        v70 = v69 - 1;
        if ( v70 )
        {
          if ( v70 != 1 )
          {
LABEL_240:
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
LABEL_36:
            if ( !v20 )
            {
              if ( (SpinLock[301] & 8) == 0 )
              {
LABEL_72:
                v37 = (*((_DWORD *)SpinLock + 153) & 0x400) == 0;
                goto LABEL_73;
              }
LABEL_38:
              *((_BYTE *)SpinLock + 562) = 0;
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
              TcpStartTimerTcbAndTraceInternal(
                (__int64)SpinLock,
                4,
                *((_DWORD *)SpinLock + 143),
                MicrosecondCount / 0x3E8,
                LockArray_high,
                4);
              goto LABEL_56;
            }
            v71 = v20 - 1;
            if ( v71 )
            {
              v48 = v71 == 1;
LABEL_142:
              if ( v48 )
                return (unsigned int)v19;
              goto LABEL_56;
            }
LABEL_144:
            if ( (int)TcpUpdateOffload((PKSPIN_LOCK)SpinLock) < 0 )
              OlmNotifyUploadIndicate((PKSPIN_LOCK)SpinLock);
            return (unsigned int)v19;
          }
          if ( (v23 & 0x400) == 0 )
          {
            v20 = 1;
            *(_DWORD *)(v22 + 80) = v23 | 0x400;
            goto LABEL_36;
          }
        }
        *(_DWORD *)(v22 + 80) = v23 | 0x200;
        goto LABEL_240;
      }
      if ( a3 == -1744830445 )
      {
        if ( !a4 || a5 < 0x10 )
          goto LABEL_153;
        if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, (const void *)a4, 0x10uLL) == 16 )
        {
          LOBYTE(v65) = 0;
          if ( a5 >= 0x18 )
          {
            KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
            v19 = ObReferenceObjectByHandle(*(HANDLE *)(a4 + 16), 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
            v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
            if ( v19 >= 0 )
            {
              v67 = Object;
              if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
              {
                v65 = v67[3];
                LOBYTE(v68) = 1;
                v19 = NetioNrtAssociateContext(SpinLock, v68, v65, SpinLock + 376);
                if ( v19 >= 0 )
                  WfpAleOnProxyHandleChanged(*((_QWORD *)SpinLock + 83), *((_QWORD *)SpinLock + 94));
              }
              else
              {
                v19 = -1073741816;
              }
              ObfDereferenceObject(v67);
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
              && (dword_1C01F6F38 & 0x8000) != 0 )
            {
              v127[1] = 0LL;
              v127[0] = SpinLock;
              McTemplateK0pqpq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v66,
                (unsigned int)v127,
                (_DWORD)SpinLock,
                1,
                v65,
                v19);
            }
            goto LABEL_56;
          }
          goto LABEL_153;
        }
        if ( a5 < 0x20 )
        {
LABEL_153:
          v19 = -1073741306;
          goto LABEL_56;
        }
        if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, (const void *)a4, 0x10uLL) == 16 )
        {
          if ( a5 < 0x24 )
            goto LABEL_153;
          if ( *(_BYTE *)(a4 + 32) )
          {
            v42 = TcpTcbProcessNotificationChannelUnmarkRequest((PKSPIN_LOCK)SpinLock);
            goto LABEL_106;
          }
        }
        else if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, (const void *)a4, 0x10uLL) != 16 )
        {
          goto LABEL_213;
        }
        v42 = TcpTcbProcessNotificationChannelSetupRequest((PKSPIN_LOCK)SpinLock);
LABEL_106:
        v19 = v42;
        goto LABEL_56;
      }
      if ( a3 != -1744830444 )
      {
        if ( a3 == -1744830442 )
        {
          if ( v19 >= 0 && v21 && (SpinLock[60] & 2) == 0 )
          {
            if ( *((_BYTE *)SpinLock + 594) )
            {
              v43 = *((_DWORD *)SpinLock + 41) * SpinLock[295];
              if ( *((_DWORD *)SpinLock + 48) < v43 )
                *((_DWORD *)SpinLock + 48) = v43;
            }
            else if ( ((((int)(*((_DWORD *)SpinLock + 141) << 8) >> 8) - 5) & 0xFFFFFFFD) != 0 )
            {
              SpinLock[295] = word_1C01F6D84[10 * ((__int64)(int)(*((_DWORD *)SpinLock + 141) << 8) >> 8)];
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
            {
              v62 = *((unsigned __int8 *)SpinLock + 605);
              v63 = SpinLock[295];
              v106 = *((_BYTE *)SpinLock + 595);
              v104 = SpinLock[296];
              v102 = *((_BYTE *)SpinLock + 596);
              v100 = SpinLock[300] & 7;
              v98 = SpinLock[295];
              v96 = (*((unsigned __int8 *)SpinLock + 604) >> 2) & 1;
              v125[1] = 0LL;
              v125[0] = SpinLock;
              McTemplateK0pqqqqqqqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v63,
                (unsigned int)v125,
                (_DWORD)SpinLock,
                *((_BYTE *)SpinLock + 564),
                SpinLock[293],
                v96,
                v98,
                v100,
                v102,
                v104,
                v106,
                (v62 & 0x40) != 0,
                v62 >> 7);
            }
          }
          goto LABEL_56;
        }
        if ( a3 == -1744830441 )
        {
          if ( v19 >= 0 && v21 && (SpinLock[60] & 2) == 0 )
          {
            if ( (*((_DWORD *)SpinLock + 153) & 0x80u) == 0 )
              TcpTcbSelectDelAckParameters(SpinLock);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
              && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
            {
              v60 = *((unsigned __int8 *)SpinLock + 605);
              v61 = SpinLock[295];
              v105 = *((_BYTE *)SpinLock + 595);
              v103 = SpinLock[296];
              v101 = *((_BYTE *)SpinLock + 596);
              v99 = SpinLock[300] & 7;
              v97 = SpinLock[295];
              v95 = (*((unsigned __int8 *)SpinLock + 604) >> 2) & 1;
              v124[1] = 0LL;
              v124[0] = SpinLock;
              McTemplateK0pqqqqqqqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                v61,
                (unsigned int)v124,
                (_DWORD)SpinLock,
                *((_BYTE *)SpinLock + 564),
                SpinLock[293],
                v95,
                v97,
                v99,
                v101,
                v103,
                v105,
                (v60 & 0x40) != 0,
                v60 >> 7);
            }
          }
          goto LABEL_56;
        }
        if ( a3 != -671088601 )
        {
LABEL_56:
          v30 = v14;
          v31 = (KSPIN_LOCK *)SpinLock;
LABEL_57:
          KeReleaseSpinLock(v31, v30);
          return (unsigned int)v19;
        }
        if ( a4 && a5 == 4 && !*(_DWORD *)a4 )
        {
          v57 = v112;
          if ( v112 && a7 >= 0x58 )
          {
            *(_DWORD *)v112 = *((_DWORD *)SpinLock + 27);
            *((_DWORD *)v57 + 1) = *((_DWORD *)SpinLock + 41);
            v57[1] = (MEMORY[0xFFFFF78000000014] - *((_QWORD *)SpinLock + 81)) / 10000LL;
            *((_BYTE *)v57 + 16) = (*((_BYTE *)SpinLock + 601) & 0x10) != 0;
            BestRttEstimate = TcpTcbGetBestRttEstimate(SpinLock);
            *(_DWORD *)(v59 + 20) = BestRttEstimate;
            *(_DWORD *)(v59 + 24) = *((_DWORD *)SpinLock + 190);
            *(_DWORD *)(v59 + 28) = *((_DWORD *)SpinLock + 33) - *((_DWORD *)SpinLock + 31);
            *(_DWORD *)(v59 + 32) = *((_DWORD *)SpinLock + 48);
            *(_DWORD *)(v59 + 36) = *((_DWORD *)SpinLock + 37);
            *(_DWORD *)(v59 + 40) = *((_DWORD *)SpinLock + 90);
            *(_DWORD *)(v59 + 44) = *((_DWORD *)SpinLock + 142);
            *(_QWORD *)(v59 + 48) = *((_QWORD *)SpinLock + 33);
            *(_QWORD *)(v59 + 56) = *((_QWORD *)SpinLock + 42);
            *(_DWORD *)(v59 + 64) = *((_DWORD *)SpinLock + 196);
            *(_DWORD *)(v59 + 68) = *((_DWORD *)SpinLock + 191);
            *(_DWORD *)(v59 + 72) = *((_DWORD *)SpinLock + 192);
            *(_DWORD *)(v59 + 76) = *((_DWORD *)SpinLock + 193);
            *(_DWORD *)(v59 + 80) = *((_DWORD *)SpinLock + 194);
            *(_BYTE *)(v59 + 84) = *((_BYTE *)SpinLock + 780);
            goto LABEL_56;
          }
          goto LABEL_153;
        }
        goto LABEL_213;
      }
      if ( !a4 || !v112 || a5 < 0x10 || a7 < 4 )
        goto LABEL_153;
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, (const void *)a4, 0x10uLL) != 16
        && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, (const void *)a4, 0x10uLL) != 16 )
      {
LABEL_213:
        v19 = -1073741811;
        goto LABEL_56;
      }
      v39 = *((_QWORD *)SpinLock + 4);
      if ( v39 )
      {
        memset(&v119[1], 0, 0x38uLL);
        v119[0] = v39;
        NetioNcmTlObjectRequest(v119, 2LL);
        v40 = v119[5];
        v41 = v112;
        *(_DWORD *)v112 = v119[5];
        if ( (unsigned int)(v40 - 1) > 1 )
          goto LABEL_92;
        if ( *((_DWORD *)SpinLock + 27) == 4 )
        {
          if ( (*((_DWORD *)SpinLock + 153) & 0x7000000) != 0 )
            TcpTcbSignalNotificationChannelEvent(SpinLock, 0LL, 0LL, 0LL);
          goto LABEL_92;
        }
      }
      else
      {
        v41 = v112;
        if ( *((_DWORD *)SpinLock + 27) == 4 )
        {
          v19 = -1073741637;
          goto LABEL_92;
        }
      }
      *(_DWORD *)v41 = 5;
LABEL_92:
      if ( v19 >= 0 && Object )
        *(_QWORD *)Object = 4LL;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
        && (dword_1C01F6F34 & 0x2000000) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        v126[0] = SpinLock;
        v126[1] = 0LL;
        McTemplateK0ppqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
          (unsigned int)v126,
          (_DWORD)SpinLock,
          *((_QWORD *)SpinLock + 4),
          0,
          ProcessId,
          0,
          *(_DWORD *)v41,
          v19);
      }
      goto LABEL_56;
    }
LABEL_188:
    v19 = -1073741637;
    goto LABEL_189;
  }
  if ( a3 == 12293 || a3 == 12295 )
  {
LABEL_245:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
    return (unsigned int)-1073741256;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x2000000) != 0 )
  {
    v123[1] = 0LL;
    v123[0] = SpinLock;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SET_TCP_SO_OPTION,
      (unsigned int)v123,
      (_DWORD)SpinLock,
      0,
      a3);
  }
  if ( a3 == 256 )
  {
    if ( !(unsigned __int8)TcpHasUrgentTcbInput(SpinLock) && (*((_DWORD *)SpinLock + 29) & 0x1000) == 0 )
      goto LABEL_71;
LABEL_152:
    v19 = -1073741436;
    goto LABEL_56;
  }
  if ( a3 != 4098 )
  {
LABEL_71:
    v34 = v115;
    v35 = a3;
    goto LABEL_62;
  }
  if ( a5 < 4 )
    goto LABEL_153;
  v15 = *((_DWORD *)SpinLock + 27);
  v16 = *(_DWORD *)v115;
  if ( v15 < 2 )
  {
LABEL_17:
    if ( (SpinLock[292] & 0x200) != 0 )
      v18 = **(_DWORD **)(*((_QWORD *)SpinLock + 86) + 72LL);
    else
      v18 = *((_DWORD *)SpinLock + 142);
    if ( v16 < v18 && (SpinLock[302] & 1) == 0 && v15 >= 4 )
    {
      v19 = 0;
      goto LABEL_56;
    }
    v34 = v115;
    v35 = 4098;
LABEL_62:
    v19 = TcpSetSoLevelOption((_BYTE *)SpinLock + 568, v35, v34, a5, &v107);
    if ( v19 < 0 || !v107 || (SpinLock[60] & 2) != 0 )
      goto LABEL_56;
    v36 = OlmNotifyUpdate((PKSPIN_LOCK)SpinLock);
    if ( !v36 )
    {
      if ( a3 != 8 )
      {
        if ( a3 == 4098 )
        {
          *((_DWORD *)SpinLock + 29) |= 0x800u;
          v50 = HIDWORD(KeGetPcr()[1].LockArray);
          v51 = TcpQueryMicrosecondCount(v50, 0) / 0x3E8uLL;
          if ( *((int *)SpinLock + 27) >= 4 )
          {
            if ( (unsigned __int8)TcpTryToIncreaseTcbRcvWnd(SpinLock, v50, 0LL) )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
              TcpFlushDelay(v50, (unsigned int)v51);
              KeLowerIrql(v14);
              return (unsigned int)v19;
            }
          }
        }
        goto LABEL_56;
      }
      if ( (SpinLock[301] & 8) == 0 )
        goto LABEL_72;
      goto LABEL_38;
    }
    v49 = v36 - 1;
    if ( v49 )
    {
      v48 = v49 == 1;
      goto LABEL_142;
    }
    goto LABEL_144;
  }
  v17 = *((_BYTE *)SpinLock + 609);
  if ( v16 <= 0xFFFF << v17 )
  {
    if ( v16 && v16 < 1 << v17 )
      v16 = 1 << v17;
    goto LABEL_17;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v14);
  return 3221225860LL;
}
