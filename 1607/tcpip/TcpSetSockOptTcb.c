/*
 * XREFs of TcpSetSockOptTcb @ 0x1C005E16C
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C005DB30 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C000A5B4 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0017844 (WfpAleQueryEndpointHandle.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C001C07C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C001CB00 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C001D514 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpFlushDelay @ 0x1C003F390 (TcpFlushDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpSetSoLevelOption @ 0x1C005EAC0 (TcpSetSoLevelOption.c)
 *     TcpSetSioLevelOption @ 0x1C005ECAC (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C005EE84 (TcpSetTcpLevelOption.c)
 *     WfpAleProcessSocketOption @ 0x1C0076C04 (WfpAleProcessSocketOption.c)
 *     InetInitializeSessionInformationAf @ 0x1C00826D8 (InetInitializeSessionInformationAf.c)
 *     InetQueryPathInfoAf @ 0x1C00842C8 (InetQueryPathInfoAf.c)
 *     InetQuerySessionInformationAf @ 0x1C0084354 (InetQuerySessionInformationAf.c)
 *     TcpRecomputeMss @ 0x1C0084768 (TcpRecomputeMss.c)
 *     InetSetSessionInformationAf @ 0x1C0084858 (InetSetSessionInformationAf.c)
 *     OlmNotifyUpdate @ 0x1C008F1BC (OlmNotifyUpdate.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0091570 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     Template_pqqqxxii @ 0x1C00C56A4 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C0121768 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpTcbSelectDelAckParameters @ 0x1C01218C4 (TcpTcbSelectDelAckParameters.c)
 *     Template_ppqqqqq @ 0x1C01226A4 (Template_ppqqqqq.c)
 *     Template_pqqqqqqqqqq @ 0x1C01229F8 (Template_pqqqqqqqqqq.c)
 *     OlmNotifyUploadIndicate @ 0x1C0125FB8 (OlmNotifyUploadIndicate.c)
 *     TcpFindReceiveProcessorTcb @ 0x1C0126EFC (TcpFindReceiveProcessorTcb.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C012CD9C (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpUpdateOffload @ 0x1C0131490 (TcpUpdateOffload.c)
 *     TcpHasUrgentTcbInput @ 0x1C0133074 (TcpHasUrgentTcbInput.c)
 *     QimInspectAssociateQoS @ 0x1C015175C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0151888 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptTcb(
        PKSPIN_LOCK SpinLock,
        int a2,
        unsigned int a3,
        _BYTE *a4,
        unsigned __int64 a5,
        KSPIN_LOCK *a6,
        unsigned __int64 a7,
        __int64 a8)
{
  PKSPIN_LOCK v11; // r14
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // r8
  KIRQL v15; // r13
  int v16; // r8d
  int v17; // edx
  int v18; // r15d
  KSPIN_LOCK v19; // r8
  int v20; // edx
  int v21; // ecx
  unsigned int v22; // ecx
  KSPIN_LOCK v23; // rbx
  KSPIN_LOCK *v24; // r10
  unsigned __int64 v25; // rbx
  KSPIN_LOCK v26; // rdx
  unsigned __int64 v27; // rbx
  int v28; // eax
  int v29; // ecx
  KIRQL v30; // dl
  KSPIN_LOCK *v31; // rcx
  LARGE_INTEGER v33; // rax
  LARGE_INTEGER v34; // r9
  LARGE_INTEGER v35; // r8
  unsigned __int64 v36; // rcx
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // dx
  __int64 v39; // r11
  __int64 v40; // rdx
  unsigned __int16 v41; // ax
  int v42; // r8d
  PKSPIN_LOCK v43; // rdx
  _QWORD *v44; // rbx
  char v45; // al
  KSPIN_LOCK v46; // r8
  int v47; // edx
  unsigned int v48; // ecx
  KSPIN_LOCK v49; // rbx
  KSPIN_LOCK *v50; // rdi
  unsigned __int64 v51; // rbx
  int v52; // edi
  KSPIN_LOCK v53; // r8
  unsigned __int64 v54; // rbx
  int v55; // eax
  int v56; // edx
  int v57; // eax
  char v58; // al
  int v59; // eax
  int v60; // r9d
  unsigned int v61; // r8d
  char v62; // cl
  unsigned int v63; // eax
  int v64; // eax
  PKSPIN_LOCK *v65; // rdi
  void *v66; // rbx
  KSPIN_LOCK v67; // rbx
  int v68; // eax
  PKSPIN_LOCK v69; // rbx
  __int64 v70; // rdx
  char HasUrgentTcbInput; // al
  int v72; // r9d
  int v73; // eax
  bool v74; // zf
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  int v77; // r9d
  int v78; // ecx
  int v79; // ecx
  int v80; // ecx
  __int16 v81; // r14
  __int16 v82; // di
  __int64 v83; // r9
  __int16 v84; // ax
  unsigned __int16 v85; // dx
  unsigned int v86; // r12d
  unsigned __int64 v87; // rbx
  int v88; // ecx
  __int64 v89; // rcx
  KSPIN_LOCK v91; // rcx
  int v92; // eax
  unsigned int v93; // edi
  int v94; // edx
  unsigned int v95; // eax
  unsigned int v96; // edi
  int v97; // edx
  char ProcessId; // al
  int v99; // ecx
  int v100; // ecx
  __int64 v101; // r9
  __int16 v102; // ax
  unsigned __int16 v103; // dx
  _QWORD *v104; // r10
  __int64 *v105; // rcx
  KSPIN_LOCK v106; // r8
  int v107; // edi
  int v108; // r12d
  __int64 v109; // rdx
  KSPIN_LOCK *v110; // rcx
  int v111; // eax
  int v112; // eax
  int SessionInformationAf; // eax
  char v114; // cl
  KSPIN_LOCK v115; // r9
  KSPIN_LOCK v116; // r8
  KSPIN_LOCK v117; // rdx
  int PathInfoAf; // eax
  char v119; // cl
  __int64 v120; // rcx
  int v121; // [rsp+30h] [rbp-110h]
  int v122; // [rsp+30h] [rbp-110h]
  __int16 v123; // [rsp+38h] [rbp-108h]
  __int16 v124; // [rsp+38h] [rbp-108h]
  char v125; // [rsp+40h] [rbp-100h]
  char v126; // [rsp+40h] [rbp-100h]
  char v127; // [rsp+48h] [rbp-F8h]
  char v128; // [rsp+48h] [rbp-F8h]
  __int16 v129; // [rsp+50h] [rbp-F0h]
  __int16 v130; // [rsp+50h] [rbp-F0h]
  char v131; // [rsp+58h] [rbp-E8h]
  char v132; // [rsp+58h] [rbp-E8h]
  __int64 v133; // [rsp+58h] [rbp-E8h]
  char v134; // [rsp+C0h] [rbp-80h] BYREF
  char v135; // [rsp+C1h] [rbp-7Fh] BYREF
  unsigned __int16 v136; // [rsp+C2h] [rbp-7Eh] BYREF
  KIRQL v137; // [rsp+C4h] [rbp-7Ch]
  _BYTE v138[3]; // [rsp+C5h] [rbp-7Bh] BYREF
  void *Source2; // [rsp+C8h] [rbp-78h]
  int v140; // [rsp+D0h] [rbp-70h]
  __int16 v141; // [rsp+D4h] [rbp-6Ch]
  _WORD v142[2]; // [rsp+D8h] [rbp-68h] BYREF
  unsigned int v143; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v144; // [rsp+E0h] [rbp-60h]
  PKSPIN_LOCK v145; // [rsp+E8h] [rbp-58h] BYREF
  unsigned int v146; // [rsp+F0h] [rbp-50h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v148; // [rsp+100h] [rbp-40h]
  PKSPIN_LOCK v149; // [rsp+108h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp-30h] BYREF
  _BYTE v151[8]; // [rsp+128h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v152; // [rsp+130h] [rbp-10h] BYREF
  _QWORD v153[8]; // [rsp+150h] [rbp+10h] BYREF
  _QWORD v154[16]; // [rsp+190h] [rbp+50h] BYREF
  _QWORD v155[2]; // [rsp+210h] [rbp+D0h] BYREF
  _QWORD v156[2]; // [rsp+220h] [rbp+E0h] BYREF
  _QWORD v157[2]; // [rsp+230h] [rbp+F0h] BYREF
  _QWORD v158[2]; // [rsp+240h] [rbp+100h] BYREF
  _QWORD v159[2]; // [rsp+250h] [rbp+110h] BYREF
  _QWORD v160[2]; // [rsp+260h] [rbp+120h] BYREF
  _QWORD v161[2]; // [rsp+270h] [rbp+130h] BYREF

  v145 = a6;
  v144 = a8;
  v11 = SpinLock;
  Source2 = a4;
  v140 = a2;
  v149 = SpinLock;
  v137 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v15 = v137;
  if ( a2 == 6 )
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 293) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x2000000) != 0 )
    {
      v155[1] = 0LL;
      v155[0] = v11;
      Template_pqq(v13, (unsigned int)&TCP_SET_TCP_OPTION, (unsigned int)v155, (_DWORD)v11, a3, 0);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) != 0
      || a3 == 3
      || (HasUrgentTcbInput = TcpHasUrgentTcbInput(v11, v12, v14, 4096LL),
          !HasUrgentTcbInput && (*((_DWORD *)v11 + 29) & v72) == 0) )
    {
      if ( a3 <= 0xF )
      {
        v57 = 37888;
        if ( _bittest(&v57, a3) )
          goto LABEL_161;
      }
      v18 = TcpSetTcpLevelOption((int)v11 + 544, a3, (_DWORD)a4, a5, (__int64)&v134);
      v58 = v134;
    }
    else
    {
      v18 = -1073741436;
      v58 = 0;
    }
    if ( v18 < 0 || !v58 || (v11[15] & 2) != 0 )
      goto LABEL_30;
    v59 = OlmNotifyUpdate(v11);
    if ( v59 )
    {
      v73 = v59 - 1;
      if ( v73 )
      {
        v74 = v73 == 1;
        goto LABEL_150;
      }
LABEL_152:
      if ( (int)TcpUpdateOffload(v11) < 0 )
        OlmNotifyUploadIndicate(v11);
      return (unsigned int)v18;
    }
    if ( a3 != 3 )
    {
      if ( a3 == 5 || a3 == 14 )
        *((_DWORD *)v11 + 133) = 0;
      goto LABEL_30;
    }
    if ( (*((_BYTE *)v11 + 577) & 8) != 0 )
    {
      *((_BYTE *)v11 + 538) = 0;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
      TcpStartTimerTcbAndTraceInternal(
        (__int64)v11,
        4LL,
        *((_DWORD *)v11 + 137),
        MicrosecondCount / 0x3E8,
        LockArray_high,
        4);
      goto LABEL_30;
    }
LABEL_93:
    if ( (*((_DWORD *)v11 + 147) & 0x400) == 0 )
LABEL_94:
      TcpStopTimerTcbAndTraceInternal((__int64)v11, 4, 4);
LABEL_30:
    v30 = v15;
    v31 = v11;
LABEL_31:
    KeReleaseSpinLock(v31, v30);
    return (unsigned int)v18;
  }
  if ( a2 != 0xFFFF )
  {
    if ( a2 != 65532 )
    {
      if ( a2 == 41 && a3 == 27 )
        goto LABEL_281;
      goto LABEL_282;
    }
    if ( a3 != -1744830460 && a3 != -1744830164 )
    {
      if ( a3 == -1744830448 )
        goto LABEL_227;
      if ( ((a3 + 1744830447) & 0xFFFFFFF8) != 0 || a3 == -1744830443 )
      {
        if ( a3 == -2013265909 || a3 == -2013265894 )
        {
          v30 = v137;
          v31 = v11;
          if ( v11[80] )
          {
            _InterlockedAdd((volatile signed __int32 *)v11 + 26, 1u);
            KeReleaseSpinLock(v11, v137);
            v91 = v11[80];
            if ( a3 == -2013265909 )
              v92 = QimInspectSetQoS(v91, a4, a5);
            else
              v92 = QimInspectAssociateQoS(v91, a4, a5);
            v18 = v92;
            TcpDereferenceTcb((__int64)v11);
            return (unsigned int)v18;
          }
          v18 = -1073741808;
          goto LABEL_31;
        }
        if ( a3 + 1744830264 <= 0x15 && (v88 = 3145757, _bittest(&v88, a3 + 1744830264)) || a3 == -671088439 )
        {
          KeReleaseSpinLock(v11, v137);
          return (unsigned int)WfpAleProcessSocketOption((PKSPIN_LOCK)v11[80], (__int64)a6, a7, a8);
        }
        switch ( a3 )
        {
          case 0x580000CDu:
            KeReleaseSpinLock(v11, v137);
            v89 = v11[80];
            v18 = 0;
            if ( v89 && a7 >= 8 && a6 )
            {
              *a6 = WfpAleQueryEndpointHandle(v89);
              if ( v144 )
                *(_QWORD *)v144 = 8LL;
            }
            else
            {
              return (unsigned int)-1073741823;
            }
            return (unsigned int)v18;
          case 0x48000025u:
            LOBYTE(v12) = v137;
            return (unsigned int)TcpFindReceiveProcessorTcb((_DWORD)v11, v12, (_DWORD)a6, a7, a8);
          case 0x980000E6:
            v64 = TcpSetSioLevelOption((int)v11 + 544, -1744830234, (_DWORD)a4, a5, 0LL);
            goto LABEL_118;
        }
LABEL_282:
        v104 = v11 + 81;
        if ( v11[81] )
        {
          v18 = 0;
        }
        else
        {
          v18 = InetInitializeSessionInformationAf(v11[2], v11 + 81);
          v104 = v11 + 81;
        }
        if ( v18 < 0 )
          goto LABEL_30;
        v105 = (__int64 *)v11[3];
        v106 = v11[80];
        v143 = 0;
        v133 = (__int64)a4;
        v107 = v140;
        v18 = InetSetSessionInformationAf(
                v11[2],
                *v104,
                v106,
                **(_QWORD **)(*v105 + 8),
                ***(_DWORD ***)(*v105 + 8),
                *v105,
                (__int64)v105,
                0LL,
                0LL,
                v140,
                a3,
                v133,
                a5,
                (__int64)a6,
                a7,
                v144,
                0LL,
                (__int64)&v136,
                (__int64)v138,
                (__int64)&v145,
                (__int64)&v146,
                (__int64)v142,
                (__int64)&v143);
        if ( v18 < 0 )
          goto LABEL_30;
        v108 = 1;
        if ( v138[0] == 1 )
        {
          v109 = v146;
          if ( (v11[15] & 0x800) == 0 )
            v109 = (unsigned int)v145;
          TcpRecomputeMss(v11, v109, v143);
          v74 = v143 == 0;
          *((_WORD *)v11 + 296) = v142[0];
          *((_DWORD *)v11 + 147) ^= (*((_DWORD *)v11 + 147) ^ (!v74 << 21)) & 0x200000;
        }
        v110 = v11;
        if ( (_BYTE)v136 )
        {
          v111 = OlmNotifyUpdate(v11);
          if ( v111 )
          {
            v112 = v111 - 1;
            if ( !v112 )
            {
              if ( (int)TcpUpdateOffload(v11) < 0 )
                OlmNotifyUploadIndicate(v11);
              goto LABEL_297;
            }
            if ( v112 == 1 )
            {
LABEL_297:
              if ( (!v107 || v107 == 41) && a3 == 14 )
              {
                v135 = 0;
                memset(v154, 0, sizeof(v154));
                SessionInformationAf = InetQuerySessionInformationAf(
                                         v11[2],
                                         v11[81],
                                         **(_QWORD **)(*(_QWORD *)v11[3] + 8LL),
                                         v107,
                                         14,
                                         (__int64)&v135,
                                         1,
                                         (__int64)v151);
                v114 = v135;
                v115 = v11[80];
                v116 = v11[81];
                if ( SessionInformationAf < 0 )
                  v114 = 0;
                v117 = v11[3];
                v135 = v114;
                PathInfoAf = InetQueryPathInfoAf(v11[2], v117, v116, v115, (__int64)v154, 0LL);
                v119 = BYTE1(v154[14]);
                if ( PathInfoAf < 0 )
                  v119 = 1;
                BYTE1(v154[14]) = v119;
                if ( !v119 && v135 )
                  v108 = 0;
                v120 = v154[13];
                *((_DWORD *)v11 + 147) ^= (*((_DWORD *)v11 + 147) ^ (v108 << 20)) & 0x100000;
                if ( v120 )
                  (*(void (**)(void))(*(_QWORD *)(v11[2] + 48) + 160LL))();
              }
              return (unsigned int)v18;
            }
          }
          v110 = v11;
        }
        KeReleaseSpinLock(v110, v15);
        goto LABEL_297;
      }
    }
    if ( ((a3 + 1744830448) & 0xFFFFFFFD) != 0 )
    {
      if ( a3 != -1744830447 && a3 != -1744830440 || *((int *)v11 + 27) < 2 )
      {
        v18 = TcpSetSioLevelOption((int)v11 + 544, a3, (_DWORD)a4, a5, (__int64)&v134);
        v45 = v134;
        goto LABEL_57;
      }
      v18 = -1073741436;
LABEL_228:
      v45 = 0;
LABEL_57:
      if ( a3 == -1744830460 )
      {
        if ( v18 < 0 || !v45 || (v11[15] & 2) != 0 )
          goto LABEL_30;
        v46 = v11[84];
        if ( !v46 || (v47 = *(_DWORD *)(v46 + 80), (v47 & 2) != 0) || (v99 = *(_DWORD *)(v46 + 16)) == 0 )
        {
          v21 = 0;
LABEL_64:
          if ( v21 )
            goto LABEL_179;
          if ( (*((_BYTE *)v11 + 577) & 8) != 0 )
          {
            *((_BYTE *)v11 + 538) = 0;
            v48 = HIDWORD(KeGetPcr()[1].LockArray);
            LODWORD(v144) = v48;
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v49 = MEMORY[0xFFFFF78000000008];
              v50 = &TimerTable[51 * v48];
              if ( MEMORY[0xFFFFF78000000008] != v50[3] )
              {
                v50[2] = TcpConvertPerformanceCounterToMicroseconds(
                           (__int64)&TimerTable[51 * v48],
                           MEMORY[0xFFFFF78000000008]);
                v50[3] = v49;
              }
              v51 = v50[2];
            }
            else
            {
              v51 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v52 = *((_DWORD *)v11 + 137);
            v53 = v11[7];
            v140 = v52;
            v54 = v51 / 0x3E8;
            v55 = v52 + v54;
            if ( v52 + (_DWORD)v54 != *((_DWORD *)v11 + 191) )
            {
              if ( !v55 )
                v55 = 1;
              *((_DWORD *)v11 + 191) = v55;
              v56 = *((_DWORD *)v11 + 186);
              if ( !v56 || v55 - v56 < 0 )
              {
                v65 = TcpGetAndWriteLockPartitionAtDpcLevel(v53, &v152);
                if ( (unsigned __int8)RtlIsTimerWheelSuspended(v65[3]) )
                  RtlResumeTimerWheel(v65[3], (unsigned int)v54);
                if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v65[3], v11 + 91) )
                  TcpPartitionUpdateNextExpirationTick((__int64)v65, *((_DWORD *)v11 + 186));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v152);
                LOBYTE(v52) = v140;
              }
            }
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
            {
              v101 = 51LL * (unsigned int)v144;
              v102 = TimerTable[v101 + 4];
              v103 = v102 ? v102 - 1 : 2;
              if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 293) & 0x1000) != 0) )
              {
                v161[1] = 0LL;
                v161[0] = v11;
                Template_pqqqxxii(
                  51 * v144,
                  51 * v144 + v103,
                  (unsigned int)v161,
                  (_DWORD)v11,
                  4,
                  v52,
                  v144,
                  TimerTable[v101 + 3],
                  TimerTable[v101 + 2],
                  TimerTable[51 * (unsigned int)v144 + 5 + v103],
                  TimerTable[51 * (unsigned int)v144 + 8 + v103]);
              }
            }
            goto LABEL_30;
          }
          goto LABEL_93;
        }
        *(_WORD *)(v46 + 84) |= 1u;
        v100 = v99 - 1;
        if ( v100 )
        {
          if ( v100 != 1 )
          {
LABEL_270:
            KeReleaseSpinLock(v11, v15);
            v21 = 2;
            goto LABEL_64;
          }
          if ( (v47 & 0x400) == 0 )
          {
            v21 = 1;
            *(_DWORD *)(v46 + 80) = v47 | 0x400;
            goto LABEL_64;
          }
        }
        *(_DWORD *)(v46 + 80) = v47 | 0x200;
        goto LABEL_270;
      }
      if ( a3 == -1744830445 )
      {
        if ( !a4 || a5 < 0x20 )
          goto LABEL_162;
        if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, a4, 0x10uLL) == 16 )
        {
          if ( a5 < 0x24 )
            goto LABEL_162;
          if ( a4[32] )
          {
            v64 = TcpTcbProcessNotificationChannelUnmarkRequest(v11);
            goto LABEL_118;
          }
          goto LABEL_117;
        }
        if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, a4, 0x10uLL) == 16 )
        {
LABEL_117:
          v64 = TcpTcbProcessNotificationChannelSetupRequest(v11);
LABEL_118:
          v18 = v64;
          goto LABEL_30;
        }
LABEL_255:
        v18 = -1073741811;
        goto LABEL_30;
      }
      if ( a3 != -1744830444 )
      {
        if ( a3 == -1744830442 )
        {
          if ( v18 >= 0 && v45 && (v11[15] & 2) == 0 )
          {
            if ( *((_BYTE *)v11 + 570) )
            {
              v95 = *((_DWORD *)v11 + 41) * *((unsigned __int16 *)v11 + 283);
              if ( *((_DWORD *)v11 + 48) < v95 )
                *((_DWORD *)v11 + 48) = v95;
            }
            else if ( ((((int)(*((_DWORD *)v11 + 135) << 8) >> 8) - 5) & 0xFFFFFFFD) != 0 )
            {
              *((_WORD *)v11 + 283) = word_1C01CFDE4[10 * ((__int64)(int)(*((_DWORD *)v11 + 135) << 8) >> 8)];
            }
            if ( dword_1C01C9064 == 1
              && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 293) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
            {
              v96 = *((unsigned __int8 *)v11 + 580);
              v97 = *((unsigned __int16 *)v11 + 283);
              v132 = *((_BYTE *)v11 + 571);
              v130 = *((_WORD *)v11 + 284);
              v128 = *((_BYTE *)v11 + 572);
              v126 = *((_BYTE *)v11 + 575) & 7;
              v124 = *((_WORD *)v11 + 283);
              v122 = (*((unsigned __int8 *)v11 + 579) >> 1) & 1;
              v159[1] = 0LL;
              v159[0] = v11;
              Template_pqqqqqqqqqq(
                (int)(*((_DWORD *)v11 + 135) << 8) >> 8,
                v97,
                (unsigned int)v159,
                (_DWORD)v11,
                *((_BYTE *)v11 + 540),
                *((_WORD *)v11 + 281),
                v122,
                v124,
                v126,
                v128,
                v130,
                v132,
                (v96 & 0x40) != 0,
                v96 >> 7);
            }
          }
        }
        else if ( a3 == -1744830441 && v18 >= 0 && v45 && (v11[15] & 2) == 0 )
        {
          if ( (*((_DWORD *)v11 + 147) & 0x80u) == 0 )
            TcpTcbSelectDelAckParameters(v11);
          if ( dword_1C01C9064 == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 293) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
          {
            v93 = *((unsigned __int8 *)v11 + 580);
            v94 = *((unsigned __int16 *)v11 + 283);
            v131 = *((_BYTE *)v11 + 571);
            v129 = *((_WORD *)v11 + 284);
            v127 = *((_BYTE *)v11 + 572);
            v125 = *((_BYTE *)v11 + 575) & 7;
            v123 = *((_WORD *)v11 + 283);
            v121 = (*((unsigned __int8 *)v11 + 579) >> 1) & 1;
            v158[1] = 0LL;
            v158[0] = v11;
            Template_pqqqqqqqqqq(
              (int)(*((_DWORD *)v11 + 135) << 8) >> 8,
              v94,
              (unsigned int)v158,
              (_DWORD)v11,
              *((_BYTE *)v11 + 540),
              *((_WORD *)v11 + 281),
              v121,
              v123,
              v125,
              v127,
              v129,
              v131,
              (v93 & 0x40) != 0,
              v93 >> 7);
          }
        }
        goto LABEL_30;
      }
      if ( !a4 || !a6 || a5 < 0x10 || a7 < 4 )
        goto LABEL_162;
      v66 = Source2;
      if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, Source2, 0x10uLL) != 16
        && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, v66, 0x10uLL) != 16 )
      {
        goto LABEL_255;
      }
      v67 = v11[4];
      if ( v67 )
      {
        memset(&v153[1], 0, 0x38uLL);
        v153[0] = v67;
        NetioNcmTlObjectRequest(v153, 2LL);
        v68 = v153[5];
        v69 = v145;
        *(_DWORD *)v145 = v153[5];
        if ( (unsigned int)(v68 - 1) > 1 )
          goto LABEL_135;
        if ( *((_DWORD *)v11 + 27) == 4 )
        {
          if ( (*((_DWORD *)v11 + 147) & 0x70000000) != 0 )
            TcpTcbSignalNotificationChannelEvent((__int64)v11, 0, 0, 0);
          goto LABEL_135;
        }
      }
      else
      {
        v69 = v145;
        if ( *((_DWORD *)v11 + 27) == 4 )
        {
          v18 = -1073741637;
          goto LABEL_135;
        }
      }
      *(_DWORD *)v69 = 5;
LABEL_135:
      if ( v18 >= 0 && v144 )
        *(_QWORD *)v144 = 4LL;
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 293) & 0x1000) != 0)
        && (dword_1C01CFF34 & 0x2000000) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v11[76]);
        v160[0] = v11;
        v160[1] = 0LL;
        Template_ppqqqqq(
          *(_DWORD *)v69,
          (unsigned int)&TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
          (unsigned int)v160,
          (_DWORD)v11,
          v11[4],
          0,
          ProcessId,
          0,
          *(_DWORD *)v69,
          v18);
      }
      goto LABEL_30;
    }
LABEL_227:
    v18 = -1073741637;
    goto LABEL_228;
  }
  if ( a3 == 12293 || a3 == 12295 )
  {
LABEL_281:
    KeReleaseSpinLock(v11, v137);
    return (unsigned int)-1073741256;
  }
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 293) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x2000000) != 0 )
  {
    v156[1] = 0LL;
    v156[0] = v11;
    Template_pqq(v13, (unsigned int)&TCP_SET_TCP_SO_OPTION, (unsigned int)v156, (_DWORD)v11, 0, a3);
  }
  if ( a3 == 256 )
  {
    if ( !(unsigned __int8)TcpHasUrgentTcbInput(v11, v12, v14, 4096LL) && (v77 & *((_DWORD *)v11 + 29)) == 0 )
      goto LABEL_11;
LABEL_161:
    v18 = -1073741436;
    goto LABEL_30;
  }
  if ( a3 != 4098 )
  {
LABEL_11:
    v16 = (int)Source2;
    v17 = a3;
    goto LABEL_12;
  }
  if ( a5 < 4 )
  {
LABEL_162:
    v18 = -1073741306;
    goto LABEL_30;
  }
  v60 = *((_DWORD *)v11 + 27);
  v61 = *(_DWORD *)Source2;
  if ( v60 < 2 )
  {
LABEL_103:
    if ( (v11[70] & 0x200) != 0 )
      v63 = **(_DWORD **)(v11[83] + 72);
    else
      v63 = *((_DWORD *)v11 + 136);
    if ( v61 < v63 && *((char *)v11 + 578) >= 0 && v60 >= 4 )
    {
      v18 = 0;
      goto LABEL_30;
    }
    v16 = (int)Source2;
    v17 = 4098;
LABEL_12:
    v18 = TcpSetSoLevelOption((int)v11 + 544, v17, v16, a5, (__int64)&v134);
    if ( v18 < 0 || !v134 || (v11[15] & 2) != 0 )
      goto LABEL_30;
    v19 = v11[84];
    if ( v19 )
    {
      v20 = *(_DWORD *)(v19 + 80);
      if ( (v20 & 2) == 0 )
      {
        v78 = *(_DWORD *)(v19 + 16);
        if ( v78 )
        {
          if ( a3 == 8 )
          {
            *(_WORD *)(v19 + 84) |= 1u;
            goto LABEL_173;
          }
          if ( a3 == 4098 )
          {
            *(_WORD *)(v19 + 84) |= 4u;
LABEL_173:
            v79 = v78 - 1;
            if ( v79 )
            {
              if ( v79 != 1 )
              {
LABEL_178:
                KeReleaseSpinLock(v11, v15);
                v21 = 2;
LABEL_18:
                if ( !v21 )
                {
                  if ( a3 != 8 )
                  {
                    if ( a3 == 4098 )
                    {
                      *((_DWORD *)v11 + 29) |= 0x800u;
                      v86 = HIDWORD(KeGetPcr()[1].LockArray);
                      v87 = TcpQueryMicrosecondCount(v86, 0) / 0x3E8uLL;
                      if ( *((int *)v11 + 27) >= 4 )
                      {
                        if ( (unsigned __int8)TcpTryToIncreaseTcbRcvWnd(v11, v86) )
                        {
                          KeReleaseSpinLockFromDpcLevel(v11);
                          TcpFlushDelay(v86, (unsigned int)v87);
                          KeLowerIrql(v15);
                          return (unsigned int)v18;
                        }
                      }
                    }
                    goto LABEL_30;
                  }
                  if ( (*((_BYTE *)v11 + 577) & 8) != 0 )
                  {
                    *((_BYTE *)v11 + 538) = 0;
                    v22 = HIDWORD(KeGetPcr()[1].LockArray);
                    LODWORD(v144) = v22;
                    if ( (TcpStartedModules & 0x100) != 0 )
                    {
                      v23 = MEMORY[0xFFFFF78000000008];
                      v24 = &TimerTable[51 * v22];
                      Source2 = v24;
                      if ( MEMORY[0xFFFFF78000000008] != v24[3] )
                      {
                        v33 = KeQueryPerformanceCounter(&PerformanceFrequency);
                        v34 = PerformanceFrequency;
                        v35 = v33;
                        v36 = ((1000000 * HIDWORD(v33.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                            + (((1000000 * HIDWORD(v33.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                             + 1000000LL * v33.LowPart)
                            / PerformanceFrequency.QuadPart;
                        v24 = (KSPIN_LOCK *)Source2;
                        v37 = *((_WORD *)Source2 + 16);
                        v136 = v37;
                        if ( v37 )
                          v38 = v37 - 1;
                        else
                          v38 = 2;
                        v39 = v38;
                        v40 = v136;
                        Source2 = (void *)*((_QWORD *)Source2 + v39 + 5);
                        if ( (__int64)Source2 - v35.QuadPart > 0 )
                          v24[v136 + 5] = (KSPIN_LOCK)Source2;
                        else
                          v24[v136 + 5] = v35.QuadPart;
                        if ( (__int64)(v24[v39 + 11] - v36) > 0 )
                        {
                          v24[v40 + 11] = v24[v39 + 11];
                          v36 = v24[v39 + 11];
                        }
                        else
                        {
                          v24[v40 + 11] = v36;
                        }
                        v24[v40 + 8] = v34.QuadPart;
                        v24[v40 + 14] = v23;
                        v41 = *((_WORD *)v24 + 16) + 1;
                        v24[2] = v36;
                        v24[3] = v23;
                        *((_WORD *)v24 + 16) = v41 % 3;
                      }
                      v25 = v24[2];
                    }
                    else
                    {
                      v25 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                    }
                    v140 = *((_DWORD *)v11 + 137);
                    v26 = v11[7];
                    v27 = v25 / 0x3E8;
                    v28 = v27 + v140;
                    if ( (_DWORD)v27 + v140 != *((_DWORD *)v11 + 191) )
                    {
                      if ( !v28 )
                        v28 = 1;
                      *((_DWORD *)v11 + 191) = v28;
                      v29 = *((_DWORD *)v11 + 186);
                      if ( !v29 || v28 - v29 < 0 )
                      {
                        v141 = PartitionMask;
                        Source2 = (char *)PartitionTable + 128 * (v26 & (unsigned __int16)PartitionMask);
                        v148 = (unsigned __int16)v26;
                        v145 = *(PKSPIN_LOCK *)Source2;
                        KeAcquireInStackQueuedSpinLockAtDpcLevel(v145, &LockHandle);
                        v42 = 0;
                        if ( *((int *)v145 + 2) >= 0 )
                        {
                          v43 = v145 + 8;
                          do
                          {
                            while ( *(_DWORD *)v43 )
                              ;
                            ++v42;
                            v43 += 8;
                          }
                          while ( v42 <= *((_DWORD *)v145 + 2) );
                        }
                        if ( v141 != PartitionMask )
                        {
                          v81 = v148;
                          do
                          {
                            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                            v82 = PartitionMask;
                            Source2 = (char *)PartitionTable
                                    + 128 * (unsigned __int64)(unsigned __int16)(v81 & PartitionMask);
                            RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)Source2, &LockHandle);
                          }
                          while ( v82 != PartitionMask );
                          v11 = v149;
                          v15 = v137;
                        }
                        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)Source2 + 3)) )
                        {
                          v70 = (unsigned int)v27;
                          v44 = Source2;
                          RtlResumeTimerWheel(*((_QWORD *)Source2 + 3), v70);
                        }
                        else
                        {
                          v44 = Source2;
                        }
                        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v44[3], v11 + 91) )
                          TcpPartitionUpdateNextExpirationTick((__int64)v44, *((_DWORD *)v11 + 186));
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                      }
                    }
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                    {
                      v83 = 51LL * (unsigned int)v144;
                      v84 = TimerTable[v83 + 4];
                      if ( v84 )
                        v85 = v84 - 1;
                      else
                        v85 = 2;
                      if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 293) & 0x1000) != 0) )
                      {
                        v157[1] = 0LL;
                        v157[0] = v11;
                        Template_pqqqxxii(
                          51 * v144,
                          51 * v144 + v85,
                          (unsigned int)v157,
                          (_DWORD)v11,
                          4,
                          v140,
                          v144,
                          TimerTable[v83 + 3],
                          TimerTable[v83 + 2],
                          TimerTable[51 * (unsigned int)v144 + 5 + v85],
                          TimerTable[51 * (unsigned int)v144 + 8 + v85]);
                      }
                    }
                    goto LABEL_30;
                  }
                  if ( (*((_DWORD *)v11 + 147) & 0x400) == 0 )
                    goto LABEL_94;
                  goto LABEL_30;
                }
LABEL_179:
                v80 = v21 - 1;
                if ( v80 )
                {
                  v74 = v80 == 1;
LABEL_150:
                  if ( v74 )
                    return (unsigned int)v18;
                  goto LABEL_30;
                }
                goto LABEL_152;
              }
              if ( (v20 & 0x400) == 0 )
              {
                v21 = 1;
                *(_DWORD *)(v19 + 80) = v20 | 0x400;
                goto LABEL_18;
              }
            }
            *(_DWORD *)(v19 + 80) = v20 | 0x200;
            goto LABEL_178;
          }
        }
      }
    }
    v21 = 0;
    goto LABEL_18;
  }
  v62 = *((_BYTE *)v11 + 585);
  if ( v61 <= 0xFFFF << v62 )
  {
    if ( v61 && v61 < 1 << v62 )
      v61 = 1 << v62;
    goto LABEL_103;
  }
  KeReleaseSpinLock(v11, v137);
  return 3221225860LL;
}
