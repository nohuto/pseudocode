/*
 * XREFs of TcpSetSockOptTcb @ 0x1C001F810
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C001F740 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C0001178 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     WfpAleProcessSocketOption @ 0x1C0003B64 (WfpAleProcessSocketOption.c)
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpSetSioLevelOption @ 0x1C00204BC (TcpSetSioLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C0021B6C (TcpSetSoLevelOption.c)
 *     TcpFlushDelay @ 0x1C0048FC0 (TcpFlushDelay.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0057108 (WfpAleQueryEndpointHandle.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00584D8 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C005C384 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 *     InetQuerySessionInformationAf @ 0x1C00755A0 (InetQuerySessionInformationAf.c)
 *     TcpSetTcpLevelOption @ 0x1C007A64C (TcpSetTcpLevelOption.c)
 *     OlmNotifyUpdate @ 0x1C007B97C (OlmNotifyUpdate.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C007C73C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C007D05C (TcpTcbSignalNotificationChannelEvent.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     InetSetSessionInformationAf @ 0x1C00A02D0 (InetSetSessionInformationAf.c)
 *     InetQueryPathInfoAf @ 0x1C00B89A4 (InetQueryPathInfoAf.c)
 *     TcpRecomputeMss @ 0x1C00B8D40 (TcpRecomputeMss.c)
 *     InetInitializeSessionInformationAf @ 0x1C00BA69C (InetInitializeSessionInformationAf.c)
 *     Template_pqqqxxii @ 0x1C00BC840 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_pqqqqqqqq @ 0x1C0117804 (Template_pqqqqqqqq.c)
 *     TcpTcbSelectDelAckParameters @ 0x1C011BA6C (TcpTcbSelectDelAckParameters.c)
 *     Template_ppqqqqq @ 0x1C011C418 (Template_ppqqqqq.c)
 *     OlmNotifyUploadIndicate @ 0x1C011F9E8 (OlmNotifyUploadIndicate.c)
 *     TcpFindReceiveProcessorTcb @ 0x1C0120B68 (TcpFindReceiveProcessorTcb.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C0126490 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpUpdateOffload @ 0x1C012ADA4 (TcpUpdateOffload.c)
 *     TcpHasUrgentTcbInput @ 0x1C012C868 (TcpHasUrgentTcbInput.c)
 *     QimInspectAssociateQoS @ 0x1C01476E4 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0147810 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptTcb(
        PKSPIN_LOCK SpinLock,
        unsigned int a2,
        int a3,
        __int64 a4,
        SIZE_T a5,
        _DWORD *a6,
        unsigned __int64 a7,
        __int64 a8)
{
  unsigned int v10; // edi
  PKSPIN_LOCK v11; // rsi
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // r8
  KIRQL v15; // r13
  int v16; // edi
  int v17; // r15d
  char v18; // al
  char v19; // al
  unsigned int v20; // eax
  int v21; // eax
  KIRQL v22; // dl
  KSPIN_LOCK *v23; // rcx
  int v25; // ecx
  unsigned __int16 v26; // di
  int v27; // r8d
  int v28; // edx
  KSPIN_LOCK v29; // rdx
  int v30; // ecx
  unsigned __int64 v31; // rcx
  KSPIN_LOCK v32; // rbx
  KSPIN_LOCK *v33; // r10
  unsigned __int64 v34; // rbx
  int v35; // r11d
  KSPIN_LOCK v36; // rdx
  unsigned __int64 v37; // rbx
  int v38; // eax
  LARGE_INTEGER v39; // rax
  LARGE_INTEGER v40; // r9
  LARGE_INTEGER v41; // r8
  unsigned __int16 v42; // dx
  unsigned __int16 v43; // ax
  unsigned __int16 v44; // ax
  int v45; // r8d
  PKSPIN_LOCK v46; // rdx
  __int64 v47; // rbx
  KSPIN_LOCK v48; // r8
  int v49; // ecx
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  char v52; // al
  int v53; // eax
  int v54; // r9d
  unsigned int v55; // r8d
  char v56; // cl
  unsigned int v57; // eax
  bool v58; // zf
  int v59; // eax
  _DWORD *v60; // rdi
  __int64 v61; // rdx
  char HasUrgentTcbInput; // al
  int v63; // r9d
  int v64; // eax
  bool v65; // zf
  int v66; // r9d
  int v67; // r8d
  int v68; // r8d
  int v69; // ecx
  __int16 v70; // si
  __int16 v71; // di
  __int64 v72; // r8
  __int16 v73; // ax
  unsigned int v74; // edi
  unsigned __int64 v75; // rbx
  KSPIN_LOCK v77; // rcx
  KSPIN_LOCK v78; // rcx
  int v79; // eax
  char ProcessId; // al
  int v81; // edx
  int v82; // edx
  int v83; // edi
  _QWORD *v84; // r10
  __int64 *v85; // rcx
  KSPIN_LOCK v86; // r8
  int v87; // r12d
  __int64 v88; // rdx
  KSPIN_LOCK *v89; // rcx
  int v90; // eax
  int v91; // eax
  int SessionInformationAf; // eax
  char v93; // cl
  KSPIN_LOCK v94; // r9
  KSPIN_LOCK v95; // r8
  KSPIN_LOCK v96; // rdx
  int PathInfoAf; // eax
  char v98; // cl
  __int64 v99; // rcx
  int v100; // [rsp+30h] [rbp-110h]
  int v101; // [rsp+30h] [rbp-110h]
  __int16 v102; // [rsp+38h] [rbp-108h]
  __int16 v103; // [rsp+38h] [rbp-108h]
  char v104; // [rsp+40h] [rbp-100h]
  char v105; // [rsp+40h] [rbp-100h]
  char v106; // [rsp+48h] [rbp-F8h]
  char v107; // [rsp+48h] [rbp-F8h]
  __int16 v108; // [rsp+50h] [rbp-F0h]
  __int16 v109; // [rsp+50h] [rbp-F0h]
  char v110; // [rsp+58h] [rbp-E8h]
  char v111; // [rsp+58h] [rbp-E8h]
  char v112; // [rsp+C0h] [rbp-80h] BYREF
  char v113; // [rsp+C1h] [rbp-7Fh] BYREF
  KIRQL v114; // [rsp+C2h] [rbp-7Eh]
  char v115; // [rsp+C3h] [rbp-7Dh] BYREF
  _BYTE v116[4]; // [rsp+C4h] [rbp-7Ch] BYREF
  __int64 v117; // [rsp+C8h] [rbp-78h]
  _DWORD *v118; // [rsp+D0h] [rbp-70h]
  unsigned int v119; // [rsp+D8h] [rbp-68h]
  unsigned int v120; // [rsp+DCh] [rbp-64h] BYREF
  PKSPIN_LOCK v121; // [rsp+E0h] [rbp-60h]
  _WORD v122[2]; // [rsp+E8h] [rbp-58h] BYREF
  __int16 v123; // [rsp+ECh] [rbp-54h]
  PKSPIN_LOCK v124; // [rsp+F0h] [rbp-50h]
  unsigned int v125; // [rsp+F8h] [rbp-48h] BYREF
  unsigned int v126; // [rsp+FCh] [rbp-44h] BYREF
  __int64 v127; // [rsp+100h] [rbp-40h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+108h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp-30h] BYREF
  _BYTE v130[8]; // [rsp+128h] [rbp-18h] BYREF
  _QWORD v131[8]; // [rsp+130h] [rbp-10h] BYREF
  _QWORD v132[16]; // [rsp+170h] [rbp+30h] BYREF
  _QWORD v133[2]; // [rsp+1F0h] [rbp+B0h] BYREF
  _QWORD v134[2]; // [rsp+200h] [rbp+C0h] BYREF
  _QWORD v135[2]; // [rsp+210h] [rbp+D0h] BYREF
  _QWORD v136[2]; // [rsp+220h] [rbp+E0h] BYREF
  _QWORD v137[2]; // [rsp+230h] [rbp+F0h] BYREF
  _QWORD v138[2]; // [rsp+240h] [rbp+100h] BYREF

  v118 = a6;
  v10 = a2;
  v117 = a8;
  v11 = SpinLock;
  v121 = (PKSPIN_LOCK)a4;
  v119 = a2;
  v124 = SpinLock;
  v114 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v15 = v114;
  if ( v10 == 6 )
  {
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x2000000) != 0 )
    {
      v134[1] = 0LL;
      v134[0] = v11;
      Template_pqq(v13, (unsigned int)&TCP_SET_TCP_OPTION, (unsigned int)v134, (_DWORD)v11, a3, 0);
    }
    if ( ((a3 - 2) & 0xFFFFFFFA) != 0
      || a3 == 3
      || (HasUrgentTcbInput = TcpHasUrgentTcbInput(v11, v12, v14, 4096LL),
          !HasUrgentTcbInput && (*((_DWORD *)v11 + 29) & v63) == 0) )
    {
      if ( ((a3 - 10) & 0xFFFFFFFD) == 0 )
        goto LABEL_175;
      v17 = TcpSetTcpLevelOption((int)v11 + 536, a3, (_DWORD)v121, a5, (__int64)&v112);
      v52 = v112;
    }
    else
    {
      v17 = -1073741436;
      v52 = 0;
    }
    if ( v17 < 0 || !v52 || (v11[15] & 2) != 0 )
      goto LABEL_31;
    v53 = OlmNotifyUpdate(v11);
    if ( !v53 )
    {
      if ( a3 != 3 )
      {
        if ( a3 == 5 || a3 == 14 )
          *((_DWORD *)v11 + 131) = 0;
        goto LABEL_31;
      }
      if ( (*((_BYTE *)v11 + 569) & 8) != 0 )
        goto LABEL_93;
LABEL_119:
      v58 = (*((_DWORD *)v11 + 145) & 0x400) == 0;
LABEL_120:
      if ( v58 )
        TcpStopTimerTcbAndTraceInternal(v11, 4LL, 4LL);
      goto LABEL_31;
    }
    v64 = v53 - 1;
    if ( v64 )
    {
      v65 = v64 == 1;
      goto LABEL_164;
    }
    goto LABEL_166;
  }
  if ( v10 != 0xFFFF )
  {
    if ( v10 == 65532 )
    {
      v16 = 2;
      if ( a3 == -1744830460 || a3 == -1744830164 )
        goto LABEL_9;
      if ( a3 == -1744830448 )
        goto LABEL_226;
      if ( ((a3 + 1744830447) & 0xFFFFFFF8) == 0 && a3 != -1744830443 )
      {
LABEL_9:
        if ( ((a3 + 1744830448) & 0xFFFFFFFD) != 0 )
        {
          if ( a3 != -1744830447 && a3 != -1744830440 || *((int *)v11 + 27) < 2 )
          {
            v17 = TcpSetSioLevelOption((int)v11 + 536, a3, a4, a5, (__int64)&v112);
            v18 = v112;
            goto LABEL_13;
          }
          v17 = -1073741436;
LABEL_227:
          v18 = 0;
LABEL_13:
          switch ( a3 )
          {
            case -1744830442:
              if ( v17 >= 0 && v18 && (v11[15] & 2) == 0 )
              {
                v19 = *((_BYTE *)v11 + 562);
                if ( v19 )
                {
                  if ( v19 == 1 )
                  {
                    v20 = *((_DWORD *)v11 + 42) * *((unsigned __int16 *)v11 + 279);
                    if ( *((_DWORD *)v11 + 48) < v20 )
                      *((_DWORD *)v11 + 48) = v20;
                  }
                }
                else if ( ((((int)(*((_DWORD *)v11 + 133) << 8) >> 8) - 5) & 0xFFFFFFFD) != 0 )
                {
                  *((_WORD *)v11 + 279) = *((_WORD *)&TcpTemplates
                                          + 10 * ((__int64)(int)(*((_DWORD *)v11 + 133) << 8) >> 8)
                                          + 2);
                }
                if ( dword_1C01B8064 == 1
                  && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 289) & 0x1000) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
                {
                  v111 = *((_BYTE *)v11 + 563);
                  v109 = *((_WORD *)v11 + 280);
                  v107 = *((_BYTE *)v11 + 564);
                  v105 = *((_BYTE *)v11 + 567) & 7;
                  v103 = *((_WORD *)v11 + 279);
                  v101 = (*((unsigned __int8 *)v11 + 571) >> 1) & 1;
                  v135[1] = 0LL;
                  v135[0] = v11;
                  Template_pqqqqqqqq(
                    (int)(*((_DWORD *)v11 + 133) << 8) >> 8,
                    (unsigned int)&TCP_TEMPLATE_PARAMETERS,
                    (unsigned int)v135,
                    (_DWORD)v11,
                    *((_BYTE *)v11 + 532),
                    *((_WORD *)v11 + 277),
                    v101,
                    v103,
                    v105,
                    v107,
                    v109,
                    v111);
                }
              }
              goto LABEL_31;
            case -1744830460:
              if ( v17 < 0 || !v18 || (v11[15] & 2) != 0 )
                goto LABEL_31;
              v48 = v11[84];
              if ( !v48 || (v49 = *(_DWORD *)(v48 + 80), (v49 & 2) != 0) || (v81 = *(_DWORD *)(v48 + 16)) == 0 )
              {
                v16 = 0;
                goto LABEL_91;
              }
              *(_WORD *)(v48 + 84) |= 1u;
              v82 = v81 - 1;
              if ( v82 )
              {
                if ( v82 != 1 )
                {
LABEL_255:
                  KeReleaseSpinLock(v11, v15);
LABEL_91:
                  if ( !v16 )
                  {
                    if ( (*((_BYTE *)v11 + 569) & 8) != 0 )
                    {
LABEL_93:
                      *((_BYTE *)v11 + 530) = 0;
                      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                      MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
                      TcpStartTimerTcbAndTraceInternal(
                        (_DWORD)v11,
                        4,
                        *((_DWORD *)v11 + 135),
                        MicrosecondCount / 0x3E8,
                        LockArray_high,
                        4);
                      goto LABEL_31;
                    }
                    goto LABEL_119;
                  }
                  v83 = v16 - 1;
                  if ( v83 )
                  {
                    v65 = v83 == 1;
LABEL_164:
                    if ( v65 )
                      return (unsigned int)v17;
                    goto LABEL_31;
                  }
                  goto LABEL_166;
                }
                if ( (v49 & 0x400) == 0 )
                {
                  v16 = 1;
                  *(_DWORD *)(v48 + 80) = v49 | 0x400;
                  goto LABEL_91;
                }
              }
              *(_DWORD *)(v48 + 80) = v49 | 0x200;
              goto LABEL_255;
            case -1744830445:
              if ( !a4 || a5 < 0x20 )
                goto LABEL_176;
              if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, (const void *)a4, 0x10uLL) == 16 )
              {
                if ( a5 >= 0x24 )
                {
                  if ( *(_BYTE *)(a4 + 32) )
                  {
                    v21 = TcpTcbProcessNotificationChannelUnmarkRequest((unsigned __int16 *)v11, v15);
                    goto LABEL_30;
                  }
LABEL_153:
                  v21 = TcpTcbProcessNotificationChannelSetupRequest(v11);
                  goto LABEL_30;
                }
LABEL_176:
                v17 = -1073741306;
                goto LABEL_31;
              }
              if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, (const void *)a4, 0x10uLL) == 16 )
                goto LABEL_153;
LABEL_155:
              v17 = -1073741811;
              goto LABEL_31;
          }
          if ( a3 != -1744830444 )
          {
            if ( a3 == -1744830441 && v17 >= 0 && v18 && (v11[15] & 2) == 0 )
            {
              if ( (*((_DWORD *)v11 + 145) & 0x80u) == 0 )
                TcpTcbSelectDelAckParameters(v11);
              if ( dword_1C01B8064 == 1
                && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 289) & 0x1000) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
              {
                v110 = *((_BYTE *)v11 + 563);
                v108 = *((_WORD *)v11 + 280);
                v106 = *((_BYTE *)v11 + 564);
                v104 = *((_BYTE *)v11 + 567) & 7;
                v102 = *((_WORD *)v11 + 279);
                v100 = (*((unsigned __int8 *)v11 + 571) >> 1) & 1;
                v138[1] = 0LL;
                v138[0] = v11;
                Template_pqqqqqqqq(
                  (int)(*((_DWORD *)v11 + 133) << 8) >> 8,
                  (unsigned int)&TCP_TEMPLATE_PARAMETERS,
                  (unsigned int)v138,
                  (_DWORD)v11,
                  *((_BYTE *)v11 + 532),
                  *((_WORD *)v11 + 277),
                  v100,
                  v102,
                  v104,
                  v106,
                  v108,
                  v110);
              }
            }
            goto LABEL_31;
          }
          if ( !a4 || !v118 || a5 < 0x10 || a7 < 4 )
            goto LABEL_176;
          if ( RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY, (const void *)a4, 0x10uLL) != 16
            && RtlCompareMemory(&REAL_TIME_NOTIFICATION_CAPABILITY_EX, (const void *)a4, 0x10uLL) != 16 )
          {
            goto LABEL_155;
          }
          v124 = (PKSPIN_LOCK)v11[4];
          if ( v124 )
          {
            memset(&v131[1], 0, 0x38uLL);
            v131[0] = v124;
            NetioNcmTlObjectRequest(v131, 2LL);
            v59 = v131[5];
            v60 = v118;
            *v118 = v131[5];
            if ( (unsigned int)(v59 - 1) > 1 )
              goto LABEL_145;
            if ( *((_DWORD *)v11 + 27) == 4 )
            {
              if ( (*((_DWORD *)v11 + 145) & 0x70000000) != 0 )
                TcpTcbSignalNotificationChannelEvent(v11, 0LL, 0LL, 0LL);
              goto LABEL_145;
            }
          }
          else
          {
            v60 = v118;
            if ( *((_DWORD *)v11 + 27) == 4 )
            {
              v17 = -1073741637;
              goto LABEL_145;
            }
          }
          *v60 = 5;
LABEL_145:
          if ( v17 >= 0 && v117 )
            *(_QWORD *)v117 = 4LL;
          if ( dword_1C01B8064 == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 289) & 0x1000) != 0)
            && (dword_1C01BECB4 & 0x2000000) != 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v11[75]);
            v137[0] = v11;
            v137[1] = 0LL;
            Template_ppqqqqq(
              *v60,
              (unsigned int)&TCP_QUERY_NOTIFICATION_CHANNEL_STATUS_REQUEST,
              (unsigned int)v137,
              (_DWORD)v11,
              v11[4],
              0,
              ProcessId,
              0,
              *v60,
              v17);
          }
          goto LABEL_31;
        }
LABEL_226:
        v17 = -1073741637;
        goto LABEL_227;
      }
      if ( a3 == -2013265909 || a3 == -2013265894 )
      {
        v22 = v114;
        v23 = v11;
        if ( v11[79] )
        {
          _InterlockedAdd((volatile signed __int32 *)v11 + 26, 1u);
          KeReleaseSpinLock(v11, v114);
          v78 = v11[79];
          if ( a3 == -2013265909 )
            v79 = QimInspectSetQoS(v78, v121, a5);
          else
            v79 = QimInspectAssociateQoS(v78, v121, a5);
          v17 = v79;
          TcpDereferenceTcb(v11);
          return (unsigned int)v17;
        }
        v17 = -1073741808;
        goto LABEL_32;
      }
      if ( (unsigned int)(a3 + 1744830264) <= 0x15 && (v25 = 3145757, _bittest(&v25, a3 + 1744830264))
        || a3 == -671088439 )
      {
        KeReleaseSpinLock(v11, v114);
        return (unsigned int)WfpAleProcessSocketOption(v11[79], a3, (_WORD *)a4, a5, a6, a7, (unsigned __int64 *)v117);
      }
      else
      {
        if ( a3 == 1476395213 )
        {
          KeReleaseSpinLock(v11, v114);
          v77 = v11[79];
          v17 = 0;
          if ( v77 && a7 >= 8 && v118 )
          {
            *(_QWORD *)v118 = WfpAleQueryEndpointHandle(v77);
            if ( v117 )
              *(_QWORD *)v117 = 8LL;
          }
          else
          {
            return (unsigned int)-1073741823;
          }
          return (unsigned int)v17;
        }
        if ( a3 != 1207959589 )
        {
          if ( a3 == -1744830234 )
          {
            v21 = TcpSetSioLevelOption((int)v11 + 536, -1744830234, a4, a5, 0LL);
LABEL_30:
            v17 = v21;
LABEL_31:
            v22 = v15;
            v23 = v11;
LABEL_32:
            KeReleaseSpinLock(v23, v22);
            return (unsigned int)v17;
          }
          v10 = v119;
LABEL_262:
          v84 = v11 + 80;
          if ( v11[80] )
          {
            v17 = 0;
          }
          else
          {
            v17 = InetInitializeSessionInformationAf(v11[2], v11 + 80);
            v84 = v11 + 80;
          }
          if ( v17 < 0 )
            goto LABEL_31;
          v85 = (__int64 *)v11[3];
          v86 = v11[79];
          v120 = 0;
          v17 = InetSetSessionInformationAf(
                  v11[2],
                  *v84,
                  v86,
                  **(_QWORD **)(*v85 + 8),
                  ***(_DWORD ***)(*v85 + 8),
                  *v85,
                  (__int64)v85,
                  0LL,
                  0LL,
                  v10,
                  a3,
                  a4,
                  a5,
                  (__int64)v118,
                  a7,
                  v117,
                  0LL,
                  (__int64)v116,
                  (__int64)&v115,
                  (__int64)&v126,
                  (__int64)&v125,
                  (__int64)v122,
                  (__int64)&v120);
          if ( v17 < 0 )
            goto LABEL_31;
          v87 = 1;
          if ( v115 == 1 )
          {
            v88 = v125;
            if ( (v11[15] & 0x800) == 0 )
              v88 = v126;
            TcpRecomputeMss(v11, v88, v120);
            v58 = v120 == 0;
            *((_WORD *)v11 + 292) = v122[0];
            *((_DWORD *)v11 + 145) ^= (*((_DWORD *)v11 + 145) ^ (!v58 << 21)) & 0x200000;
          }
          v89 = v11;
          if ( v116[0] )
          {
            v90 = OlmNotifyUpdate(v11);
            if ( v90 )
            {
              v91 = v90 - 1;
              if ( !v91 )
              {
                if ( (int)TcpUpdateOffload(v11) < 0 )
                  OlmNotifyUploadIndicate(v11);
                goto LABEL_277;
              }
              if ( v91 == 1 )
              {
LABEL_277:
                if ( (!v10 || v10 == 41) && a3 == 14 )
                {
                  v113 = 0;
                  memset(v132, 0, 120);
                  SessionInformationAf = InetQuerySessionInformationAf(
                                           v11[2],
                                           v11[80],
                                           **(_QWORD **)(*(_QWORD *)v11[3] + 8LL),
                                           v10,
                                           14,
                                           (__int64)&v113,
                                           1,
                                           (__int64)v130);
                  v93 = v113;
                  v94 = v11[79];
                  v95 = v11[80];
                  if ( SessionInformationAf < 0 )
                    v93 = 0;
                  v96 = v11[3];
                  v113 = v93;
                  PathInfoAf = InetQueryPathInfoAf(v11[2], v96, v95, v94, (__int64)v132, 0LL);
                  v98 = BYTE1(v132[13]);
                  if ( PathInfoAf < 0 )
                    v98 = 1;
                  BYTE1(v132[13]) = v98;
                  if ( !v98 && v113 )
                    v87 = 0;
                  v99 = v132[12];
                  *((_DWORD *)v11 + 145) ^= (*((_DWORD *)v11 + 145) ^ (v87 << 20)) & 0x100000;
                  if ( v99 )
                    (*(void (**)(void))(*(_QWORD *)(v11[2] + 48) + 160LL))();
                }
                return (unsigned int)v17;
              }
            }
            v89 = v11;
          }
          KeReleaseSpinLock(v89, v15);
          goto LABEL_277;
        }
        LOBYTE(v12) = v114;
        return (unsigned int)TcpFindReceiveProcessorTcb((_DWORD)v11, v12, (_DWORD)a6, a7, v117);
      }
    }
    if ( v10 != 41 || a3 != 27 )
      goto LABEL_262;
LABEL_260:
    KeReleaseSpinLock(v11, v114);
    return (unsigned int)-1073741256;
  }
  if ( a3 == 12293 )
    goto LABEL_260;
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v11 + 289) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x2000000) != 0 )
  {
    v133[1] = 0LL;
    v133[0] = v11;
    Template_pqq(v13, (unsigned int)&TCP_SET_TCP_SO_OPTION, (unsigned int)v133, (_DWORD)v11, 0, a3);
  }
  v26 = 2;
  if ( a3 == 256 )
  {
    if ( !(unsigned __int8)TcpHasUrgentTcbInput(v11, 4LL, v14, 4096LL) && (v66 & *((_DWORD *)v11 + 29)) == 0 )
      goto LABEL_46;
LABEL_175:
    v17 = -1073741436;
    goto LABEL_31;
  }
  if ( a3 != 4098 )
  {
LABEL_46:
    v27 = (int)v121;
    v28 = a3;
    goto LABEL_47;
  }
  if ( a5 < 4 )
    goto LABEL_176;
  v54 = *((_DWORD *)v11 + 27);
  v55 = *(_DWORD *)v121;
  if ( v54 < 2 )
  {
LABEL_115:
    if ( (v11[69] & 0x200) != 0 )
      v57 = **(_DWORD **)(v11[83] + 72);
    else
      v57 = *((_DWORD *)v11 + 134);
    if ( v55 < v57 && *((char *)v11 + 570) >= 0 && v54 >= 4 )
    {
      v17 = 0;
      goto LABEL_31;
    }
    v27 = (int)v121;
    v28 = 4098;
LABEL_47:
    v17 = TcpSetSoLevelOption((int)v11 + 536, v28, v27, a5, (__int64)&v112);
    if ( v17 < 0 || !v112 || (v11[15] & 2) != 0 )
      goto LABEL_31;
    v29 = v11[84];
    if ( v29 )
    {
      v30 = *(_DWORD *)(v29 + 80);
      if ( (v30 & 2) == 0 )
      {
        v67 = *(_DWORD *)(v29 + 16);
        if ( v67 )
        {
          if ( a3 == 8 )
          {
            *(_WORD *)(v29 + 84) |= 1u;
            goto LABEL_184;
          }
          if ( a3 == 4098 )
          {
            *(_WORD *)(v29 + 84) |= 4u;
LABEL_184:
            v68 = v67 - 1;
            if ( v68 )
            {
              if ( v68 != 1 )
              {
LABEL_189:
                KeReleaseSpinLock(v11, v15);
                v31 = 2LL;
LABEL_53:
                if ( !(_DWORD)v31 )
                {
                  if ( a3 != 8 )
                  {
                    if ( a3 == 4098 )
                    {
                      *((_DWORD *)v11 + 29) |= 0x800u;
                      v74 = HIDWORD(KeGetPcr()[1].LockArray);
                      v75 = TcpQueryMicrosecondCount(v74, 0) / 0x3E8uLL;
                      if ( *((int *)v11 + 27) >= 4 )
                      {
                        if ( (unsigned __int8)TcpTryToIncreaseTcbRcvWnd(v11, v74) )
                        {
                          KeReleaseSpinLockFromDpcLevel(v11);
                          TcpFlushDelay(v74, (unsigned int)v75);
                          KeLowerIrql(v15);
                          return (unsigned int)v17;
                        }
                      }
                    }
                    goto LABEL_31;
                  }
                  if ( (*((_BYTE *)v11 + 569) & 8) != 0 )
                  {
                    *((_BYTE *)v11 + 530) = 0;
                    LODWORD(v31) = HIDWORD(KeGetPcr()[1].LockArray);
                    v119 = v31;
                    if ( (TcpStartedModules & 0x100) != 0 )
                    {
                      v32 = MEMORY[0xFFFFF78000000008];
                      v33 = &TimerTable[48 * v31];
                      v117 = (__int64)v33;
                      if ( MEMORY[0xFFFFF78000000008] != v33[3] )
                      {
                        v39 = KeQueryPerformanceCounter(&PerformanceFrequency);
                        v40 = PerformanceFrequency;
                        v41 = v39;
                        v31 = ((1000000 * HIDWORD(v39.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                            + (((1000000 * HIDWORD(v39.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                             + 1000000LL * v39.LowPart)
                            / PerformanceFrequency.QuadPart;
                        v33 = (KSPIN_LOCK *)v117;
                        v42 = *(_WORD *)(v117 + 32);
                        if ( v42 )
                          v43 = v42 - 1;
                        else
                          v43 = 2;
                        v117 = *(_QWORD *)(v117 + 8LL * v43 + 40);
                        if ( v117 - v41.QuadPart > 0 )
                          v33[v42 + 5] = v117;
                        else
                          v33[v42 + 5] = v41.QuadPart;
                        if ( (__int64)(v33[v43 + 11] - v31) > 0 )
                        {
                          v33[v42 + 11] = v33[v43 + 11];
                          v31 = v33[v43 + 11];
                        }
                        else
                        {
                          v33[v42 + 11] = v31;
                        }
                        v33[v42 + 8] = v40.QuadPart;
                        v33[v42 + 14] = v32;
                        v44 = *((_WORD *)v33 + 16) + 1;
                        v33[2] = v31;
                        v33[3] = v32;
                        *((_WORD *)v33 + 16) = v44 % 3;
                      }
                      v34 = v33[2];
                    }
                    else
                    {
                      v34 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
                    }
                    v35 = *((_DWORD *)v11 + 135);
                    LODWORD(v118) = v35;
                    v36 = v11[7];
                    v37 = v34 / 0x3E8;
                    v38 = v35 + v37;
                    if ( v35 + (_DWORD)v37 != *((_DWORD *)v11 + 187) )
                    {
                      if ( !v38 )
                        v38 = 1;
                      *((_DWORD *)v11 + 187) = v38;
                      LODWORD(v31) = *((_DWORD *)v11 + 182);
                      if ( !(_DWORD)v31 || v38 - (int)v31 < 0 )
                      {
                        v123 = PartitionMask;
                        v127 = (unsigned __int16)v36;
                        v117 = (__int64)PartitionTable + 120 * (v36 & (unsigned __int16)PartitionMask);
                        v121 = *(PKSPIN_LOCK *)v117;
                        KeAcquireInStackQueuedSpinLockAtDpcLevel(v121, &LockHandle);
                        v45 = 0;
                        if ( *((int *)v121 + 2) >= 0 )
                        {
                          v46 = v121 + 8;
                          do
                          {
                            while ( *(_DWORD *)v46 )
                              ;
                            ++v45;
                            v46 += 8;
                          }
                          while ( v45 <= *((_DWORD *)v121 + 2) );
                        }
                        if ( v123 != PartitionMask )
                        {
                          v70 = v127;
                          do
                          {
                            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                            v71 = PartitionMask;
                            v117 = (__int64)PartitionTable + 120 * (unsigned __int16)(v70 & PartitionMask);
                            RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v117, &LockHandle);
                          }
                          while ( v71 != PartitionMask );
                          v11 = v124;
                          v26 = 2;
                          v15 = v114;
                        }
                        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v117 + 24)) )
                        {
                          v61 = (unsigned int)v37;
                          v47 = v117;
                          RtlResumeTimerWheel(*(_QWORD *)(v117 + 24), v61);
                        }
                        else
                        {
                          v47 = v117;
                        }
                        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v47 + 24), v11 + 89) )
                          TcpPartitionUpdateNextExpirationTick(v47, *((unsigned int *)v11 + 182));
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                        LOBYTE(v35) = (_BYTE)v118;
                      }
                    }
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                    {
                      v72 = 48LL * v119;
                      v73 = TimerTable[v72 + 4];
                      if ( v73 )
                        v26 = v73 - 1;
                      if ( dword_1C01B8064 == 1 )
                      {
                        if ( !TcpipTraceFiltersExist || (LODWORD(v31) = 4096, (*((_WORD *)v11 + 289) & 0x1000) != 0) )
                        {
                          v136[0] = v11;
                          v136[1] = 0LL;
                          Template_pqqqxxii(
                            v31,
                            v26 + 48 * v119,
                            (unsigned int)v136,
                            (_DWORD)v11,
                            4,
                            v35,
                            v119,
                            TimerTable[v72 + 3],
                            TimerTable[v72 + 2],
                            TimerTable[48 * v119 + 5 + v26],
                            TimerTable[48 * v119 + 8 + v26]);
                        }
                      }
                    }
                    goto LABEL_31;
                  }
                  v58 = (*((_DWORD *)v11 + 145) & 0x400) == 0;
                  goto LABEL_120;
                }
                v69 = v31 - 1;
                if ( v69 )
                {
                  v65 = v69 == 1;
                  goto LABEL_164;
                }
LABEL_166:
                if ( (int)TcpUpdateOffload(v11) < 0 )
                  OlmNotifyUploadIndicate(v11);
                return (unsigned int)v17;
              }
              if ( (v30 & 0x400) == 0 )
              {
                *(_DWORD *)(v29 + 80) = v30 | 0x400;
                v31 = 1LL;
                goto LABEL_53;
              }
            }
            *(_DWORD *)(v29 + 80) = v30 | 0x200;
            goto LABEL_189;
          }
        }
      }
    }
    v31 = 0LL;
    goto LABEL_53;
  }
  v56 = *((_BYTE *)v11 + 577);
  if ( v55 <= 0xFFFF << v56 )
  {
    if ( v55 && v55 < 1 << v56 )
      v55 = 1 << v56;
    goto LABEL_115;
  }
  KeReleaseSpinLock(v11, v114);
  return 3221225860LL;
}
