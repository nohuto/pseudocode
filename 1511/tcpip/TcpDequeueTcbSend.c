/*
 * XREFs of TcpDequeueTcbSend @ 0x1C0043270
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C0046B80 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpCcmNotifyEvent @ 0x1C0046FC4 (TcpCcmNotifyEvent.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C005CD34 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpBwManageTrackedData @ 0x1C006C930 (TcpBwManageTrackedData.c)
 *     TcpComputeRtoTcbSend @ 0x1C0070970 (TcpComputeRtoTcbSend.c)
 *     TcpComputeRtoTcb @ 0x1C0070A9C (TcpComputeRtoTcb.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C0074960 (TcpUpdateBacklogTcbSend.c)
 *     TcpDequeueTcbSack @ 0x1C007A184 (TcpDequeueTcbSack.c)
 *     TcpUpdateRtoTcbSend @ 0x1C007CFC0 (TcpUpdateRtoTcbSend.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C007D350 (OlmQueryBindingHandleByTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00AF0F4 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpDeferExecution @ 0x1C00B7AC4 (TcpDeferExecution.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00B876C (TcpExitBHModeDuetoAckRcved.c)
 *     Template_pqqqxxii @ 0x1C00BC840 (Template_pqqqxxii.c)
 *     Template_pzqq @ 0x1C00BC904 (Template_pzqq.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_pqqq @ 0x1C0117618 (Template_pqqq.c)
 *     Template_pqqqq @ 0x1C011769C (Template_pqqqq.c)
 *     Template_pqqqqqq @ 0x1C0117740 (Template_pqqqqqq.c)
 *     Template_pqqzq @ 0x1C0117A58 (Template_pqqzq.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C0117CF4 (WPP_SF_qd.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C012079C (OlmSetConnectionOffloadCandidate.c)
 */

void __fastcall TcpDequeueTcbSend(
        unsigned __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 **a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned __int64 v6; // rsi
  unsigned int v7; // r14d
  __int64 v8; // rbx
  BOOL v9; // eax
  unsigned int v10; // edi
  __int64 v11; // r12
  unsigned __int64 v12; // rdx
  unsigned int *v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // r8
  KSPIN_LOCK v18; // rbx
  KSPIN_LOCK *v19; // r13
  unsigned __int64 v20; // r13
  unsigned __int64 v21; // r13
  char v22; // r12
  int v23; // ecx
  int v24; // eax
  __int16 v25; // ax
  __int16 v26; // ax
  __int64 v27; // rax
  __int64 **v28; // r15
  __int64 v29; // rbx
  _QWORD *v30; // rax
  void (__fastcall *v31)(__int64, _DWORD *, __int64, _QWORD); // rdi
  __int16 v32; // r9
  char *v33; // r12
  char **v34; // rcx
  __int64 v35; // rax
  char *v36; // r13
  bool v37; // zf
  unsigned int v38; // ebx
  unsigned int v39; // edi
  __int64 v40; // rcx
  __int64 v41; // r10
  int v42; // ecx
  int v43; // eax
  __int64 v44; // rax
  __int16 v45; // r8
  unsigned int v46; // eax
  unsigned int v47; // edx
  unsigned int v48; // ecx
  int v49; // r9d
  unsigned int v50; // ecx
  unsigned int v51; // edi
  int v52; // eax
  __int64 v53; // rcx
  int v54; // edx
  __int64 v55; // rbx
  _QWORD *v56; // rax
  void (__fastcall *v57)(__int64, _DWORD *, __int64); // r12
  __int16 v58; // r9
  __int16 v59; // r10
  _DWORD *v60; // rax
  struct _KPROCESS *v61; // rcx
  int v62; // ecx
  int v63; // eax
  __int64 v64; // r9
  __int64 v65; // r8
  unsigned __int64 v66; // rcx
  unsigned __int64 v67; // r13
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  unsigned int v71; // eax
  __int64 v72; // rdx
  __int64 v73; // r12
  KSPIN_LOCK v74; // rbx
  KSPIN_LOCK *v75; // r13
  KSPIN_LOCK v76; // rbx
  KSPIN_LOCK *v77; // rcx
  KSPIN_LOCK v78; // rbx
  KSPIN_LOCK v79; // rax
  unsigned int v80; // eax
  int v81; // r9d
  LARGE_INTEGER v82; // rax
  LARGE_INTEGER v83; // r9
  LARGE_INTEGER v84; // r8
  unsigned __int16 v85; // dx
  unsigned __int64 v86; // rcx
  unsigned __int16 v87; // ax
  unsigned __int16 v88; // dx
  unsigned __int16 v89; // r8
  char *v90; // rcx
  unsigned __int64 v91; // rdx
  char *v92; // rcx
  char *v93; // rcx
  unsigned __int64 v94; // r8
  char *v95; // rcx
  __int16 v96; // r12
  __int16 v97; // r13
  char *v98; // r15
  PKSPIN_LOCK v99; // rbx
  int v100; // edx
  _DWORD *v101; // rcx
  unsigned int *v102; // rcx
  unsigned int *v103; // rcx
  LARGE_INTEGER v104; // rax
  LARGE_INTEGER v105; // r9
  LARGE_INTEGER v106; // r8
  unsigned __int16 v107; // dx
  unsigned __int64 v108; // rcx
  unsigned __int16 v109; // ax
  unsigned __int16 v110; // ax
  __int64 v111; // rcx
  unsigned int v112; // r14d
  int v113; // ecx
  __int64 v114; // rbx
  ULONG ActiveProcessorCount; // eax
  unsigned __int64 v116; // rax
  unsigned int v117; // eax
  __int64 *v118; // rax
  int v119; // ecx
  __int64 BindingHandleByTcb; // rax
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // r8
  _DWORD *v124; // rdx
  unsigned int v125; // r11d
  _DWORD *v126; // rcx
  __int64 v127; // r10
  signed __int64 v128; // r13
  signed __int64 v129; // r12
  unsigned int ProcessId; // eax
  int v131; // eax
  unsigned int v132; // eax
  __int64 v133; // r11
  unsigned __int64 v134; // rdx
  _DWORD *v135; // rcx
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v137; // rax
  __int64 v138; // rax
  int v139; // ecx
  int v140; // ecx
  int v141; // r9d
  unsigned int v142; // eax
  __int16 v143; // bx
  unsigned __int16 v144; // dx
  KSPIN_LOCK *v145; // r9
  __int16 v146; // ax
  __int64 *v147; // [rsp+20h] [rbp-E0h]
  char v148; // [rsp+20h] [rbp-E0h]
  __int16 v149; // [rsp+60h] [rbp-A0h]
  __int16 v150; // [rsp+60h] [rbp-A0h]
  __int16 v151; // [rsp+62h] [rbp-9Eh]
  __int16 v152; // [rsp+62h] [rbp-9Eh]
  int v153; // [rsp+68h] [rbp-98h]
  int v154; // [rsp+68h] [rbp-98h]
  unsigned int *v156; // [rsp+78h] [rbp-88h]
  unsigned int v157; // [rsp+78h] [rbp-88h]
  unsigned int v158; // [rsp+78h] [rbp-88h]
  int v160; // [rsp+80h] [rbp-80h]
  _DWORD *v162; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK *v163; // [rsp+90h] [rbp-70h]
  unsigned __int64 v164; // [rsp+98h] [rbp-68h]
  __int64 v165; // [rsp+A0h] [rbp-60h]
  _DWORD v166[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v167; // [rsp+B8h] [rbp-48h]
  __int16 v168; // [rsp+BAh] [rbp-46h]
  unsigned int v169; // [rsp+BCh] [rbp-44h]
  unsigned int v170; // [rsp+C0h] [rbp-40h]
  int v171; // [rsp+C4h] [rbp-3Ch]
  __int64 v172; // [rsp+C8h] [rbp-38h]
  _DWORD v173[4]; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v174; // [rsp+E0h] [rbp-20h]
  __int16 v175; // [rsp+E2h] [rbp-1Eh]
  unsigned int v176; // [rsp+E4h] [rbp-1Ch]
  unsigned int v177; // [rsp+E8h] [rbp-18h]
  int v178; // [rsp+ECh] [rbp-14h]
  __int64 v179; // [rsp+F0h] [rbp-10h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+F8h] [rbp-8h] BYREF
  LARGE_INTEGER v181; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp+8h] BYREF
  _DWORD v183[6]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v184[16]; // [rsp+138h] [rbp+38h] BYREF
  __int16 v185; // [rsp+148h] [rbp+48h]
  __int16 v186; // [rsp+14Ah] [rbp+4Ah]
  unsigned int v187; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v188; // [rsp+150h] [rbp+50h]
  int v189; // [rsp+154h] [rbp+54h]
  __int64 v190; // [rsp+158h] [rbp+58h]
  _DWORD v191[6]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v192[16]; // [rsp+178h] [rbp+78h] BYREF
  __int16 v193; // [rsp+188h] [rbp+88h]
  __int16 v194; // [rsp+18Ah] [rbp+8Ah]
  unsigned int v195; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v196; // [rsp+190h] [rbp+90h]
  int v197; // [rsp+194h] [rbp+94h]
  __int64 v198; // [rsp+198h] [rbp+98h]
  _QWORD v199[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v200[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v201[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v202[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v203; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v204[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v205[2]; // [rsp+200h] [rbp+100h] BYREF

  v6 = a1;
  v7 = a2;
  v8 = a3;
  v9 = (*(_BYTE *)(a1 + 120) & 4) != 0 && a2 == *(_DWORD *)(a1 + 132);
  v10 = a2 - *(_DWORD *)(a1 + 124) - ((TcpThFlags[*(int *)(a1 + 108)] & 2) != 0) - v9;
  v11 = a5;
  *(_QWORD *)(((unsigned __int64)a5 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 64) -= v10;
  HIDWORD(a1) = 0;
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v6 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v201[0] = v6;
    v201[1] = 0LL;
    v147 = qword_1C00BE4B0;
    Template_pzqq(4096LL, &TCP_SEND_ADVANCE, v201, v6);
  }
  v12 = 0xFFFFF78000000008uLL;
  if ( *(char *)(v6 + 552) < 0 )
  {
    LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
    v73 = *(_QWORD *)(*(_QWORD *)(v6 + 664) + 56LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v74 = MEMORY[0xFFFFF78000000008];
      v75 = &TimerTable[48 * a1];
      if ( MEMORY[0xFFFFF78000000008] != v75[3] )
      {
        v104 = KeQueryPerformanceCounter(&v181);
        v105 = v181;
        v106 = v104;
        v107 = *((_WORD *)v75 + 16);
        v108 = ((1000000 * HIDWORD(v104.QuadPart) / (unsigned __int64)v181.QuadPart) << 32)
             + (((1000000 * HIDWORD(v104.QuadPart) % (unsigned __int64)v181.QuadPart) << 32) + 1000000LL * v104.LowPart)
             / v181.QuadPart;
        if ( v107 )
          v109 = v107 - 1;
        else
          v109 = 2;
        if ( (__int64)(v75[v109 + 5] - v106.QuadPart) > 0 )
          v75[v107 + 5] = v75[v109 + 5];
        else
          v75[v107 + 5] = v106.QuadPart;
        if ( (__int64)(v75[v109 + 11] - v108) > 0 )
        {
          v75[v107 + 11] = v75[v109 + 11];
          v108 = v75[v109 + 11];
        }
        else
        {
          v75[v107 + 11] = v108;
        }
        v75[v107 + 8] = v105.QuadPart;
        v75[v107 + 14] = v74;
        v110 = *((_WORD *)v75 + 16) + 1;
        v75[2] = v108;
        v75[3] = v74;
        *((_WORD *)v75 + 16) = v110 % 3;
      }
      v76 = v75[2];
    }
    else
    {
      LODWORD(v76) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 28LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, v6, v10);
    }
    TcpBwManageTrackedData(v6, v73, (unsigned int)v76);
    v8 = a3;
    if ( *(char *)(v6 + 552) < 0 )
      *(_DWORD *)(*(_QWORD *)(v73 + 32) + 4LL * *(unsigned __int8 *)(v73 + 17)) += v10;
    v11 = a5;
  }
  if ( (*(_DWORD *)(v6 + 116) & 0x8000000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(v6 + 688) + 36LL) -= v10;
    v102 = *(unsigned int **)(v6 + 688);
    if ( (int)(v7 - *v102) > 0 )
    {
      *v102 = v7;
      v103 = *(unsigned int **)(v6 + 688);
      v12 = *v103;
      if ( (int)(v103[1] - v12) < 0 )
        v103[1] = v12;
    }
  }
  else
  {
    v13 = *(unsigned int **)(v6 + 688);
    if ( v13 && (int)(v7 - *v13) > 0 )
      *v13 = v7;
  }
  v14 = *(_DWORD *)(v6 + 648);
  LODWORD(v15) = v7 - 1;
  if ( v14 <= v7 - 1 )
    v14 = v7 - 1;
  *(_DWORD *)(v6 + 648) = v14;
  if ( (*(_BYTE *)(v6 + 568) & 4) != 0 )
  {
    v16 = *(_QWORD *)(v6 + 688);
    if ( v16 )
    {
      if ( *(_QWORD *)(v16 + 16) )
        TcpDequeueTcbSack(v6, v7);
      else
        *(_DWORD *)(v16 + 44) = v7;
    }
  }
  v17 = 12288LL;
  if ( (*(_BYTE *)(v6 + 568) & 0x10) == 0 )
  {
    if ( *(_QWORD *)(v6 + 504) && (int)(v7 - *(_DWORD *)(v6 + 512)) > 0 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v18 = MEMORY[0xFFFFF78000000008];
        v19 = &TimerTable[48 * v11];
        if ( MEMORY[0xFFFFF78000000008] != v19[3] )
        {
          v82 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v83 = PerformanceFrequency;
          v84 = v82;
          v85 = *((_WORD *)v19 + 16);
          v86 = ((1000000 * HIDWORD(v82.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (((1000000 * HIDWORD(v82.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + 1000000LL * v82.LowPart)
              / PerformanceFrequency.QuadPart;
          if ( v85 )
            v87 = v85 - 1;
          else
            v87 = 2;
          if ( (__int64)(v19[v87 + 5] - v84.QuadPart) > 0 )
            v19[v85 + 5] = v19[v87 + 5];
          else
            v19[v85 + 5] = v84.QuadPart;
          if ( (__int64)(v19[v87 + 11] - v86) > 0 )
          {
            v19[v85 + 11] = v19[v87 + 11];
            v86 = v19[v87 + 11];
          }
          else
          {
            v19[v85 + 11] = v86;
          }
          v19[v85 + 8] = v83.QuadPart;
          v19[v85 + 14] = v18;
          v88 = *((_WORD *)v19 + 16) + 1;
          v19[2] = v86;
          v89 = v88;
          v19[3] = v18;
          v12 = v88 / 3;
          *((_WORD *)v19 + 16) = v89 - 3 * v12;
          v17 = 12288LL;
        }
        v20 = v19[2];
      }
      else
      {
        v20 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        v17 = 12288LL;
      }
      v21 = v20 - *(_QWORD *)(v6 + 504);
      v22 = 1;
      if ( v21 > 0x1D4C000 )
        v21 = 30720000LL;
      v23 = *(_DWORD *)(v6 + 580);
      if ( (v23 & 1) != 0 )
      {
        v24 = *(_DWORD *)(v6 + 496) >> 3;
        v12 = (unsigned int)(v21 - v24);
        *(_DWORD *)(v6 + 496) += v12;
        if ( (int)v21 - v24 < 0 )
          v12 = (unsigned int)(v24 - v21);
        LODWORD(v15) = v12 + *(_DWORD *)(v6 + 500) - (*(_DWORD *)(v6 + 500) >> 2);
        *(_DWORD *)(v6 + 500) = v15;
      }
      else
      {
        LODWORD(v15) = v23 | 1;
        *(_DWORD *)(v6 + 496) = 8 * v21;
        *(_DWORD *)(v6 + 500) = 2 * v21;
        *(_DWORD *)(v6 + 580) = v15;
        if ( ((unsigned int)v15 & 0x70000000) < 0x70000000 && ((unsigned int)v15 & 0xE000000) < 0xE000000 )
          *(_DWORD *)(v6 + 580) = v15 ^ (v15 ^ ((v15 & 0xFE000000) + 0x2000000)) & 0xE000000;
      }
      v25 = *(_WORD *)(v6 + 120) & 0x3000;
      *(_QWORD *)(v6 + 504) = 0LL;
      if ( v25 == 12288 && v21 >> 10 > (unsigned int)TcpComputeRtoTcb(v6) )
      {
        *(_DWORD *)(v6 + 580) &= ~1u;
        TcpUpdateRtoTcbSend(v6, (unsigned int)v21, v17);
      }
      *(_DWORD *)(v6 + 516) = 0;
      *(_WORD *)(v6 + 120) &= 0x8FFFu;
      if ( dword_1C01B8064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (LODWORD(v15) = 4096, (*(_WORD *)(v6 + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            v119 = *(_DWORD *)(v6 + 496) >> 13;
            v204[1] = 0LL;
            v204[0] = v6;
            Template_pqqqq(
              v119,
              (unsigned int)&TCP_SRTT_MEASUREMENT_COMPLETE,
              (unsigned int)v204,
              v6,
              0,
              a6,
              v21 >> 10,
              v119);
          }
        }
      }
      goto LABEL_31;
    }
LABEL_101:
    v21 = 0LL;
    v22 = 0;
    goto LABEL_31;
  }
  if ( !v8 )
    goto LABEL_101;
  LODWORD(v15) = *(_DWORD *)(v8 + 6);
  if ( !(_DWORD)v15 )
    goto LABEL_101;
  v22 = 1;
  v21 = (unsigned __int64)(a6 - _byteswap_ulong(v15)) << 10;
  if ( v21 > 0x1D4C000 )
    v21 = 30720000LL;
  TcpUpdateRtoTcbSend(v6, (unsigned int)v21, 12288LL);
LABEL_31:
  if ( *(int *)(v6 + 108) < 4 )
    TcpUpdateTemplateAndCacheTemplateOptions(v6, v12, v17);
  if ( v22 )
  {
    if ( (*(_BYTE *)(v6 + 567) & 7) == 2 )
    {
      TcpCcmNotifyEvent(v6, 2, 0, 0, (_DWORD)v147, 0);
    }
    else if ( dword_1C01B8064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (LODWORD(v15) = 4096, (*(_WORD *)(v6 + 578) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v202[0] = v6;
          v202[1] = 0LL;
          Template_pqqq(
            v15,
            (unsigned int)&TCP_DATA_TRANSFER_RTT_SAMPLE,
            (unsigned int)v202,
            v6,
            v21,
            *(_DWORD *)(v6 + 500),
            *(_DWORD *)(v6 + 496));
        }
      }
    }
  }
  if ( (*(_BYTE *)(v6 + 552) & 0x40) != 0 )
  {
    v17 = *(_QWORD *)(*(_QWORD *)(v6 + 664) + 48LL);
    v156 = (unsigned int *)v17;
    if ( *(_DWORD *)(v17 + 20) )
    {
      if ( (int)(v7 - *(_DWORD *)(v17 + 24)) > 0 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v77 = &TimerTable[48 * a5];
          v163 = v77;
          v78 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v77[3] )
          {
            v116 = TcpConvertPerformanceCounterToMicroseconds((__int64)v77, MEMORY[0xFFFFF78000000008]);
            v77 = v163;
            v17 = (unsigned __int64)v156;
            v163[2] = v116;
            v163[3] = v78;
          }
          v79 = v77[2];
        }
        else
        {
          LODWORD(v79) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          v17 = (unsigned __int64)v156;
        }
        v80 = v79 - *(_DWORD *)(v17 + 20);
        if ( v80 > 0x1D4C000 )
          v80 = 30720000;
        v12 = *(unsigned int *)(v17 + 4);
        if ( (_DWORD)v12 )
        {
          v81 = v80 - ((unsigned int)v12 >> 3);
          *(_DWORD *)(v17 + 4) = v12 + v81;
          if ( v81 < 0 )
            v81 = ((unsigned int)v12 >> 3) - v80;
          LODWORD(v15) = *(_DWORD *)(v17 + 8) >> 2;
          v12 = (unsigned int)(v81 + *(_DWORD *)(v17 + 8) - v15);
          *(_DWORD *)(v17 + 8) = v12;
        }
        else
        {
          *(_DWORD *)(v17 + 4) = 8 * v80;
          LODWORD(v15) = 2 * v80;
          *(_DWORD *)(v17 + 8) = 2 * v80;
        }
        if ( *(_DWORD *)(v17 + 16) < v80 )
          *(_DWORD *)(v17 + 16) = v80;
        if ( *(_DWORD *)(v17 + 12) > v80 )
          *(_DWORD *)(v17 + 12) = v80;
        *(_DWORD *)(v17 + 20) = 0;
      }
    }
  }
  v26 = *(_WORD *)(v6 + 552);
  if ( v26 )
  {
    if ( (v26 & 1) != 0 )
    {
      v118 = *(__int64 **)(v6 + 664);
      v15 = *v118;
      *(_QWORD *)(*v118 + 56) += v10;
    }
    if ( (*(_BYTE *)(v6 + 552) & 2) != 0 )
    {
      if ( (unsigned __int8)(*(_BYTE *)(v6 + 164) - 1) <= 1u )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL);
        *(_DWORD *)(v15 + 80) += v10;
      }
      if ( v22 )
      {
        v67 = v21 >> 10;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL) + 116LL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL) + 100LL) = v67;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL) + 112LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 664)
                                                                                                + 16LL)
                                                                                    + 100LL);
        v68 = *(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL);
        if ( *(_BYTE *)(v68 + 56) )
        {
          *(_BYTE *)(v68 + 56) = 0;
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL) + 52LL);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL) + 48LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 664)
                                                                                                 + 16LL)
                                                                                     + 100LL);
        }
        v69 = *(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL);
        if ( *(_DWORD *)(v69 + 104) < (unsigned int)v67 )
          *(_DWORD *)(v69 + 104) = v67;
        v70 = *(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL);
        if ( *(_DWORD *)(v70 + 108) > (unsigned int)v67 )
          *(_DWORD *)(v70 + 108) = v67;
        v71 = TcpComputeRtoTcbSend(v6, 0LL);
        v72 = *(_QWORD *)(*(_QWORD *)(v6 + 664) + 16LL);
        if ( *(_DWORD *)(v72 + 124) < v71 )
          *(_DWORD *)(v72 + 124) = v71;
        v15 = *(_QWORD *)(v6 + 664);
        v12 = *(_QWORD *)(v15 + 16);
        if ( *(_DWORD *)(v12 + 128) > v71 )
          *(_DWORD *)(v12 + 128) = v71;
      }
    }
  }
  v27 = *(_QWORD *)(v6 + 264);
  if ( v10 == v27 )
  {
    LODWORD(v15) = 1024;
    *(_QWORD *)(v6 + 264) = 0LL;
    if ( (*(_WORD *)(v6 + 578) & 0x400) != 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(v6, v12, v17);
      LOBYTE(v121) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v121, BindingHandleByTcb);
      *(_WORD *)(v6 + 578) &= ~0x400u;
    }
    v28 = a4;
    if ( *(_QWORD *)(v6 + 272) )
    {
      do
      {
        v29 = *(_QWORD *)(v6 + 272);
        *(_QWORD *)(v6 + 272) = *(_QWORD *)v29;
        v12 = *(unsigned int *)(v29 + 96);
        *(_DWORD *)(v29 + 56) = 0;
        *(_QWORD *)(v29 + 24) = 0LL;
        v30 = *(_QWORD **)(v6 + 24);
        v31 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01BEAA0;
        v17 = *(unsigned __int16 *)(v6 + 114);
        v32 = *(_WORD *)(v6 + 112);
        v33 = (char *)v30[2];
        v153 = v12;
        v151 = *(_WORD *)(v6 + 114);
        v149 = v32;
        v34 = *(char ***)(*v30 + 16LL);
        v35 = *(_QWORD *)(v29 + 64);
        v160 = v35;
        v36 = *v34;
        v15 = *(_QWORD *)(v6 + 600);
        if ( qword_1C01BEAA0 )
        {
          if ( *(_WORD *)(v6 + 586) == 2 )
          {
            if ( v15 )
            {
              LODWORD(v35) = (unsigned int)PsGetProcessId((PEPROCESS)v15);
              LODWORD(v12) = v153;
              LOWORD(v17) = v151;
              v32 = v149;
              v173[0] = v35;
              LODWORD(v35) = v160;
            }
            else
            {
              v173[0] = 0;
            }
            v173[1] = v35;
            v122 = 1546LL;
            v173[3] = *(_DWORD *)v36;
            v173[2] = *(_DWORD *)v33;
            v174 = v17;
            v123 = 40LL;
            v176 = (unsigned int)v12 / 0xA;
            v175 = v32;
            v177 = a6 / 0xA;
            v124 = v173;
            v179 = 0LL;
            v178 = 0;
          }
          else
          {
            v125 = 2074;
            if ( dword_1C01BE750 == 6 )
              v125 = 1562;
            v157 = v125;
            if ( v15 )
            {
              LODWORD(v35) = (unsigned int)PsGetProcessId((PEPROCESS)v15);
              LODWORD(v12) = v153;
              LOWORD(v17) = v151;
              v32 = v149;
              v125 = v157;
              v191[0] = v35;
              LODWORD(v35) = v160;
            }
            else
            {
              v191[0] = 0;
            }
            v191[1] = v35;
            v126 = v192;
            v127 = 4LL;
            v128 = v36 - v192;
            v129 = v33 - v192;
            do
            {
              *v126 = *(_DWORD *)((char *)v126 + v128);
              *(v126 - 4) = *(_DWORD *)((char *)v126 + v129);
              ++v126;
              --v127;
            }
            while ( v127 );
            v193 = v17;
            v198 = 0LL;
            v123 = 64LL;
            v197 = 0;
            v122 = v125;
            v194 = v32;
            v195 = (unsigned int)v12 / 0xA;
            v196 = a6 / 0xA;
            v124 = v191;
          }
          v31(v122, v124, v123, 0LL);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 60), 0xFFFFFFFF) == 1 )
        {
          **v28 = v29;
          v15 = **v28;
          *v28 = (__int64 *)v15;
        }
      }
      while ( *(_QWORD *)(v6 + 272) );
      v7 = a2;
    }
    *(_QWORD *)(v6 + 280) = 0LL;
  }
  else
  {
    *(_QWORD *)(v6 + 264) = v27 - v10;
    v28 = a4;
    if ( (unsigned __int64)v10 >= *(_QWORD *)(*(_QWORD *)(v6 + 272) + 24LL) )
    {
      do
      {
        v55 = *(_QWORD *)(v6 + 272);
        *(_QWORD *)(v6 + 272) = *(_QWORD *)v55;
        v10 -= *(_DWORD *)(v55 + 24);
        v17 = *(unsigned int *)(v55 + 96);
        *(_QWORD *)(v55 + 24) = 0LL;
        *(_DWORD *)(v55 + 56) = 0;
        v56 = *(_QWORD **)(v6 + 24);
        v57 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01BEAA0;
        v58 = *(_WORD *)(v6 + 114);
        v59 = *(_WORD *)(v6 + 112);
        v12 = v56[2];
        v154 = v17;
        v150 = v58;
        v152 = v59;
        v164 = v12;
        v60 = **(_DWORD ***)(*v56 + 16LL);
        v165 = *(_QWORD *)(v55 + 64);
        v61 = *(struct _KPROCESS **)(v6 + 600);
        v162 = v60;
        if ( qword_1C01BEAA0 )
        {
          if ( *(_WORD *)(v6 + 586) == 2 )
          {
            if ( v61 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v61);
              v12 = v164;
              LODWORD(v17) = v154;
              v58 = v150;
              v59 = v152;
              v166[0] = ProcessId;
              v60 = v162;
            }
            else
            {
              v166[0] = 0;
            }
            v166[3] = *v60;
            v166[2] = *(_DWORD *)v12;
            v167 = v58;
            v169 = (unsigned int)v17 / 0xA;
            v166[1] = v165;
            v170 = a6 / 0xA;
            v168 = v59;
            v172 = 0LL;
            v171 = 0;
            v57(1546LL, v166, 40LL);
          }
          else
          {
            v131 = 2074;
            if ( dword_1C01BE750 == 6 )
              v131 = 1562;
            v158 = v131;
            if ( v61 )
            {
              v132 = (unsigned int)PsGetProcessId(v61);
              v12 = v164;
              LODWORD(v17) = v154;
              v58 = v150;
              v59 = v152;
              v183[0] = v132;
            }
            else
            {
              v183[0] = 0;
            }
            v133 = 4LL;
            v183[1] = v165;
            v134 = v12 - (_QWORD)v184;
            v135 = v184;
            do
            {
              *v135 = *(_DWORD *)((char *)v135 + (char *)v162 - v184);
              *(v135 - 4) = *(_DWORD *)((char *)v135 + v134);
              ++v135;
              --v133;
            }
            while ( v133 );
            v190 = 0LL;
            v189 = 0;
            v185 = v58;
            v187 = (unsigned int)v17 / 0xA;
            v186 = v59;
            v188 = a6 / 0xA;
            ((void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v57)(v158, v183, 64LL, 0LL);
            v28 = a4;
          }
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v55 + 60), 0xFFFFFFFF) == 1 )
        {
          **v28 = v55;
          *v28 = (__int64 *)**v28;
        }
        v15 = *(_QWORD *)(v6 + 272);
      }
      while ( (unsigned __int64)v10 >= *(_QWORD *)(v15 + 24) );
      v7 = a2;
    }
    if ( v10 )
    {
      *(_QWORD *)(*(_QWORD *)(v6 + 272) + 24LL) -= v10;
      v15 = *(_QWORD *)(v6 + 272);
      v44 = *(_QWORD *)(v15 + 8);
      v17 = v15 + 8;
      LODWORD(v15) = *(_DWORD *)(v15 + 16);
      v12 = (unsigned int)(*(_DWORD *)(v44 + 40) - v15);
      if ( v10 >= (unsigned int)v12 )
      {
        do
        {
          v10 -= v12;
          *(_QWORD *)v17 = *(_QWORD *)v44;
          v17 = *(_QWORD *)(v6 + 272) + 8LL;
          v44 = *(_QWORD *)v17;
          v12 = *(unsigned int *)(*(_QWORD *)v17 + 40LL);
        }
        while ( v10 >= (unsigned int)v12 );
        *(_DWORD *)(*(_QWORD *)(v6 + 272) + 16LL) = 0;
      }
      *(_DWORD *)(*(_QWORD *)(v6 + 272) + 16LL) += v10;
    }
  }
  **v28 = 0LL;
  v37 = *(_QWORD *)(v6 + 264) == 0LL;
  *(_DWORD *)(v6 + 124) = v7;
  if ( v37 )
  {
    if ( (int)(*(_DWORD *)(v6 + 128) - v7) < 0 )
      *(_DWORD *)(v6 + 128) = v7;
    *(_DWORD *)(v6 + 116) &= ~0x1000u;
    *(_QWORD *)(v6 + 288) = 0LL;
    v38 = a6;
    *(_DWORD *)(v6 + 280) = a6;
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (LODWORD(v15) = 4096, (*(_WORD *)(v6 + 578) & 0x1000) != 0)) )
    {
      v39 = a5;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        v200[1] = 0LL;
        v148 = *(_DWORD *)(v6 + 192);
        v200[0] = v6;
        Template_pqqqqqq(v15, (unsigned int)&TCP_SEND_IDLE_BEGIN, (unsigned int)v200, v6, v148, 0, a5, a6, a6, 0);
      }
    }
    else
    {
      v39 = a5;
    }
  }
  else
  {
    if ( (int)(*(_DWORD *)(v6 + 128) - v7) < 0 )
    {
      v111 = *(_QWORD *)(v6 + 272);
      *(_DWORD *)(v6 + 128) = v7;
      *(_QWORD *)(v6 + 288) = v111;
      if ( v111 )
      {
        *(_QWORD *)(v6 + 296) = *(_QWORD *)(v111 + 24);
        *(_QWORD *)(v6 + 304) = *(_QWORD *)(v111 + 8);
        *(_DWORD *)(v6 + 312) = *(_DWORD *)(v111 + 16);
      }
    }
    v38 = a6;
    v39 = a5;
    if ( (int)(*(_DWORD *)(v6 + 136) - v7) <= 0 )
      *(_DWORD *)(v6 + 116) &= ~0x1000u;
  }
  if ( (*(_DWORD *)(v6 + 580) & 0x80u) == 0 )
  {
    if ( (*(_WORD *)(v6 + 120) & 0x800) != 0 && *(_BYTE *)(v6 + 173) > 1u )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_bccf33d8074e3ac5b6d333320b62a0a2_Traceguids, v6);
      }
      v12 = *(unsigned __int16 *)(v6 + 120);
      *(_BYTE *)(v6 + 173) = 0;
      if ( (v12 & 0x600) != 0 )
        TcpTerminateSpuriousRtoDetection(v6, ((unsigned int)v12 >> 9) & 3, v17);
    }
    v40 = *(unsigned __int16 *)(v6 + 120);
    LOWORD(v40) = ((unsigned __int16)v40 >> 11) & 1;
    if ( (_WORD)v40 && *(_BYTE *)(v6 + 173) != 1
      || (*(_DWORD *)(v6 + 580) & 0x400000) != 0
      || *(int *)(v6 + 116) >= 0
      || (v12 = *(unsigned int *)(v6 + 176), *(_DWORD *)(v6 + 124) - (int)v12 <= 0) )
    {
      if ( (_WORD)v40 && *(_BYTE *)(v6 + 173) == 1 )
        TcpExitBHModeDuetoAckRcved(v6, v12, v17);
    }
    else
    {
      if ( dword_1C01B8064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v40 = 4096LL, (*(_WORD *)(v6 + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            LODWORD(v147) = *(_DWORD *)(v6 + 176);
            v203 = v6;
            Template_pqqzq(v40, &TCP_BH_DETECT_FULL_SIZE_ACK, &v203, v6, v147, 0, 0LL, 0);
          }
        }
      }
      *(_DWORD *)(v6 + 580) |= 0x400000u;
      v41 = a5;
      if ( (*(_DWORD *)(v6 + 116) & 0x2000000) != 0 )
        goto LABEL_65;
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 104));
      v93 = (char *)qword_1C01BEEE0;
      v94 = v6 + 488;
      *(_DWORD *)(v6 + 116) |= 0x2000000u;
      v95 = &v93[64 * (unsigned __int64)a5];
      *(_QWORD *)(v6 + 488) = 0LL;
      if ( *((_QWORD *)v95 + 1) )
      {
        **((_QWORD **)v95 + 2) = v94;
        v95 = (char *)qword_1C01BEEE0 + 64 * (unsigned __int64)a5;
      }
      else
      {
        *((_QWORD *)v95 + 1) = v94;
      }
      v37 = *(_DWORD *)v95 == 0;
      *((_QWORD *)v95 + 2) = v94;
      if ( !v37 )
        goto LABEL_65;
      MicrosecondCount = TcpQueryMicrosecondCount(v39, 0);
      TcpDeferExecution(MicrosecondCount / 0x3E8, v39);
    }
    v41 = a5;
LABEL_65:
    if ( *(_DWORD *)(v6 + 124) - *(_DWORD *)(v6 + 144) > 0 )
    {
      v62 = *(_DWORD *)(v6 + 152) + *(_DWORD *)(v6 + 124);
      v63 = *(_DWORD *)(v6 + 132);
      *(_DWORD *)(v6 + 144) = v62;
      if ( v62 - v63 < 0 )
        *(_DWORD *)(v6 + 144) = v63;
      v64 = *(_QWORD *)(v6 + 24);
      v65 = *(_QWORD *)(v6 + 656);
      if ( !v64
        || !v65
        || (v66 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v64 + 32) != (_DWORD)v66)
        || *(_DWORD *)(v65 + 24) != (_DWORD)v66 )
      {
        *(_DWORD *)(v6 + 116) |= 0x80000u;
        if ( (*(_DWORD *)(v6 + 116) & 0x2000000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v6 + 104));
          v90 = (char *)qword_1C01BEEE0;
          v91 = v6 + 488;
          *(_DWORD *)(v6 + 116) |= 0x2000000u;
          v92 = &v90[64 * v41];
          *(_QWORD *)(v6 + 488) = 0LL;
          if ( *((_QWORD *)v92 + 1) )
          {
            **((_QWORD **)v92 + 2) = v91;
            v92 = (char *)qword_1C01BEEE0 + 64 * v41;
          }
          else
          {
            *((_QWORD *)v92 + 1) = v91;
          }
          v37 = *(_DWORD *)v92 == 0;
          *((_QWORD *)v92 + 2) = v91;
          if ( v37 )
          {
            v137 = TcpQueryMicrosecondCount(v39, 0);
            TcpDeferExecution(v137 / 0x3E8, v39);
          }
        }
      }
      if ( (*(_DWORD *)(v6 + 580) & 0x2000) != 0 )
        TcpUpdateBacklogTcbSend(v6, v39);
      if ( *(_BYTE *)(*(_QWORD *)(v6 + 16) + 160LL) == 2 )
      {
        v138 = *(_QWORD *)(v6 + 672);
        if ( v138 )
        {
          v139 = *(_DWORD *)(v138 + 80);
          if ( (v139 & 2) != 0 || (v139 & 0x2000000) == 0 )
          {
            v140 = *(_DWORD *)(v138 + 80);
            if ( (v140 & 2) == 0 )
              *(_DWORD *)(v138 + 80) = v140 | 0x2000000;
          }
          else if ( ((*(_DWORD *)(v6 + 500) + (*(_DWORD *)(v6 + 496) >> 3)) & 0xFFFFFC00) <= 0x5000 )
          {
            OlmSetConnectionOffloadCandidate(v6);
          }
        }
      }
    }
  }
  v42 = *(unsigned __int16 *)(v6 + 120);
  if ( (v42 & 0x3000) == 0x1000 )
  {
    v117 = *(_DWORD *)(v6 + 524);
    LOWORD(v42) = v42 & 0xCFFF | 0x2000;
    *(_DWORD *)(v6 + 516) = v117;
    *(_WORD *)(v6 + 120) = v42;
    if ( v117 > 0xEA60 )
      *(_DWORD *)(v6 + 516) = 60000;
  }
  v43 = *(_DWORD *)(v6 + 132);
  *(_BYTE *)(v6 + 528) = 0;
  *(_DWORD *)(v6 + 524) = 0;
  if ( *(_DWORD *)(v6 + 124) == v43 )
  {
    *(_DWORD *)(v6 + 732) = 0;
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v6 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v205[1] = 0LL;
      v205[0] = v6;
      Template_pqq(v42, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v205, v6, 0, 0);
    }
  }
  else
  {
    v45 = (*(_WORD *)(v6 + 120) >> 14) & 1;
    if ( v45 )
    {
      v47 = *(_DWORD *)(v6 + 516);
    }
    else
    {
      LOWORD(v46) = *(_WORD *)(v6 + 554);
      v47 = (unsigned int)(*(_DWORD *)(v6 + 500) + (*(_DWORD *)(v6 + 496) >> 3)) >> 10;
      if ( (_WORD)v46 )
      {
        v46 = (unsigned __int16)v46;
        if ( v47 > (unsigned __int16)v46 )
          v46 = (unsigned int)(*(_DWORD *)(v6 + 500) + (*(_DWORD *)(v6 + 496) >> 3)) >> 10;
        v47 = v46;
      }
      else
      {
        v141 = *(_DWORD *)(v6 + 532) << 8;
        if ( v141 >> 8 == 7 )
          v142 = 300;
        else
          v142 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v141 >> 8));
        if ( v47 <= v142 )
        {
          if ( v141 >> 8 == 7 )
            v47 = 300;
          else
            v47 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v141 >> 8));
        }
      }
    }
    if ( (*(_BYTE *)(v6 + 571) & 8) != 0 )
    {
      v48 = 1;
      if ( *(_DWORD *)(v6 + 496) >> 14 > 1u )
        v48 = *(_DWORD *)(v6 + 496) >> 14;
      if ( v48 >= *(unsigned __int16 *)(v6 + 560) )
        v48 = *(unsigned __int16 *)(v6 + 560);
    }
    else
    {
      v48 = *(unsigned __int16 *)(v6 + 560);
    }
    v49 = *(_DWORD *)(v6 + 108);
    v50 = v48 + 1;
    if ( v49 >= 4 && v47 < v50 + ((unsigned int)(*(_DWORD *)(v6 + 500) + (*(_DWORD *)(v6 + 496) >> 3)) >> 10) )
      v47 += v50;
    if ( v47 > 0xEA60 )
      v47 = 60000;
    v51 = *(_DWORD *)(v6 + 548);
    if ( v51 - 1 > 0xFFFFFFFD || v51 >= v47 )
    {
      if ( *(_WORD *)(v6 + 554) == 300 || v49 < 4 || v45 || (v51 = 18900, v47 < 0x49D4) )
        v51 = v47;
      else
        *(_BYTE *)(v6 + 564) = 0;
    }
    *(_DWORD *)(v6 + 524) = v51;
    v52 = v51 + v38;
    v53 = *(_QWORD *)(v6 + 56);
    if ( v51 + v38 != *(_DWORD *)(v6 + 732) )
    {
      if ( !v52 )
        v52 = 1;
      *(_DWORD *)(v6 + 732) = v52;
      v54 = *(_DWORD *)(v6 + 728);
      if ( !v54 || v52 - v54 < 0 )
      {
        v96 = PartitionMask;
        v97 = v53;
        v98 = (char *)PartitionTable + 120 * (unsigned __int16)(v53 & PartitionMask);
        v99 = *(PKSPIN_LOCK *)v98;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v98, &LockHandle);
        v100 = 0;
        if ( *((int *)v99 + 2) >= 0 )
        {
          v101 = v99 + 8;
          do
          {
            while ( *v101 )
              ;
            ++v100;
            v101 += 16;
          }
          while ( v100 <= *((_DWORD *)v99 + 2) );
        }
        if ( v96 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v143 = PartitionMask;
            v98 = (char *)PartitionTable + 120 * (unsigned __int16)(v97 & PartitionMask);
            RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v98, &LockHandle);
          }
          while ( v143 != PartitionMask );
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v98 + 3)) )
          RtlResumeTimerWheel(*((_QWORD *)v98 + 3), a6);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v98 + 3), v6 + 712) )
        {
          v112 = *(_DWORD *)(v6 + 728);
          v113 = *((_DWORD *)v98 + 27);
          if ( v112 )
          {
            if ( !v113 || (int)(v112 - v113) < 0 )
            {
              *((_DWORD *)v98 + 27) = v112;
              v114 = (v98 - (_BYTE *)PartitionTable) / 120;
              ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
              TcpTimerUpdateNextExpirationTick(&TimerTable[48 * ((unsigned int)v114 % ActiveProcessorCount)], v112);
            }
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v144 = 2;
      v145 = &TimerTable[48 * a5];
      v146 = *((_WORD *)v145 + 16);
      if ( v146 )
        v144 = v146 - 1;
      if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v6 + 578) & 0x1000) != 0) )
      {
        v199[1] = 0LL;
        v199[0] = v6;
        Template_pqqqxxii(
          48 * a5,
          48 * a5 + v144,
          (unsigned int)v199,
          v6,
          0,
          v51,
          a5,
          v145[3],
          v145[2],
          TimerTable[48 * a5 + 5 + v144],
          TimerTable[48 * a5 + 8 + v144]);
      }
    }
  }
}
