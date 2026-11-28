/*
 * XREFs of TcpDequeueTcbSend @ 0x1C00404C0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00073D8 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpBwManageTrackedData @ 0x1C0008E80 (TcpBwManageTrackedData.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0013730 (TcpComputeRtoTcbSendInternal.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C0013E20 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C001981C (TcpUpdateBacklogTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C001D69C (OlmQueryBindingHandleByTcb.c)
 *     TcpComputeRtoTcb @ 0x1C001DCB0 (TcpComputeRtoTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpCcmNotifyEvent @ 0x1C00415D0 (TcpCcmNotifyEvent.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpDeferExecution @ 0x1C00A26B4 (TcpDeferExecution.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BD008 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpDequeueTcbSack @ 0x1C00C2B68 (TcpDequeueTcbSack.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00C2D88 (TcpExitBHModeDuetoAckRcved.c)
 *     Template_pqqqxxii @ 0x1C00C56A4 (Template_pqqqxxii.c)
 *     Template_pzqq @ 0x1C00C5768 (Template_pzqq.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     TcpUpdateRtoTcbSend @ 0x1C011C45C (TcpUpdateRtoTcbSend.c)
 *     Template_pqqq @ 0x1C011C720 (Template_pqqq.c)
 *     Template_pqqqq @ 0x1C011C7A4 (Template_pqqqq.c)
 *     Template_pqqqqqq @ 0x1C011C848 (Template_pqqqqqq.c)
 *     Template_pqqqqqqq @ 0x1C011C9E0 (Template_pqqqqqqq.c)
 *     Template_pqqzq @ 0x1C011CD04 (Template_pqqzq.c)
 *     WPP_SF_qD @ 0x1C011CF78 (WPP_SF_qD.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C0126B30 (OlmSetConnectionOffloadCandidate.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

void __fastcall TcpDequeueTcbSend(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v7; // r14d
  __int64 v9; // rbx
  BOOL v10; // eax
  unsigned int v11; // edi
  __int64 v12; // r12
  unsigned int *v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rax
  KSPIN_LOCK v16; // rbx
  KSPIN_LOCK *v17; // r13
  __int64 v18; // r12
  unsigned __int64 v19; // r12
  char v20; // r13
  int v21; // ecx
  int v22; // edx
  __int16 v23; // ax
  unsigned int v24; // r10d
  unsigned int *v25; // rcx
  __int16 v26; // ax
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned int v29; // r13d
  __int64 v30; // r12
  _QWORD *v31; // rax
  void (__fastcall *v32)(__int64, _DWORD *, __int64, _QWORD); // rbx
  __int16 v33; // r8
  __int16 v34; // r9
  char *v35; // rdi
  char *v36; // r15
  struct _KPROCESS *v37; // rcx
  int v38; // ecx
  bool v39; // zf
  unsigned int v40; // ebx
  unsigned int v41; // edi
  __int64 v42; // rcx
  __int64 v43; // r10
  int v44; // ecx
  int v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r8
  unsigned int v49; // edx
  int v50; // edi
  __int64 v51; // rax
  int v52; // ecx
  int v53; // edx
  __int16 v54; // r12
  __int16 v55; // r13
  char *v56; // r15
  PKSPIN_LOCK v57; // rbx
  int v58; // edx
  _DWORD *v59; // rcx
  int v60; // ecx
  int v61; // eax
  __int64 v62; // r9
  __int64 v63; // r8
  unsigned __int64 v64; // rcx
  unsigned int v65; // eax
  int v66; // ecx
  __int64 v67; // rdx
  unsigned int v68; // r8d
  _QWORD *v69; // rax
  void (__fastcall *v70)(__int64, _DWORD *, __int64, _QWORD); // r15
  __int16 v71; // r9
  __int16 v72; // r10
  char *v73; // r12
  char **v74; // rcx
  __int64 v75; // rax
  char *v76; // r13
  struct _KPROCESS *v77; // rcx
  LARGE_INTEGER v78; // rax
  LARGE_INTEGER v79; // r9
  LARGE_INTEGER v80; // r8
  unsigned __int16 v81; // dx
  unsigned __int64 v82; // rcx
  unsigned __int16 v83; // ax
  unsigned __int16 v84; // ax
  unsigned int LockArray_high; // ecx
  __int64 v86; // r12
  KSPIN_LOCK v87; // rbx
  KSPIN_LOCK *v88; // r13
  KSPIN_LOCK v89; // rbx
  unsigned __int64 v90; // r12
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rcx
  unsigned int v94; // eax
  __int64 v95; // rdx
  __int64 v96; // rdx
  _DWORD *v97; // r8
  KSPIN_LOCK v98; // rbx
  KSPIN_LOCK *v99; // rcx
  KSPIN_LOCK v100; // rax
  unsigned int v101; // eax
  unsigned int v102; // edx
  int v103; // r9d
  char *v104; // rcx
  __int64 v105; // rdx
  char *v106; // rcx
  int v107; // edx
  char *v108; // rcx
  __int64 v109; // rdx
  char *v110; // rcx
  unsigned int v111; // eax
  unsigned int v112; // eax
  unsigned int ProcessId; // eax
  int v114; // ebx
  int v115; // eax
  __int64 v116; // r15
  ULONG ActiveProcessorCount; // eax
  unsigned int *v118; // rcx
  _DWORD *v119; // rcx
  __int64 v120; // rcx
  __int64 v121; // rax
  unsigned int v122; // edx
  unsigned int v123; // eax
  __int64 v124; // rcx
  unsigned int v125; // edx
  __int64 v126; // r8
  _DWORD *v127; // rdx
  unsigned int v128; // ecx
  int v129; // ecx
  _DWORD *v130; // rcx
  __int64 BindingHandleByTcb; // rax
  __int64 v132; // rdx
  unsigned int v133; // r11d
  unsigned int v134; // eax
  signed __int64 v135; // r15
  _DWORD *v136; // rcx
  __int64 v137; // rdx
  signed __int64 v138; // rdi
  unsigned int v139; // r11d
  _DWORD *v140; // rcx
  __int64 v141; // rdx
  signed __int64 v142; // r13
  signed __int64 v143; // r12
  unsigned int v144; // edx
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v146; // rax
  __int64 v147; // rax
  int v148; // ecx
  int v149; // ecx
  __int16 v150; // bx
  unsigned __int16 v151; // dx
  KSPIN_LOCK *v152; // r9
  __int16 v153; // ax
  char v154; // [rsp+20h] [rbp-E0h]
  __int64 v155; // [rsp+28h] [rbp-D8h]
  __int16 v156; // [rsp+60h] [rbp-A0h]
  __int16 v157; // [rsp+60h] [rbp-A0h]
  __int16 v158; // [rsp+62h] [rbp-9Eh]
  __int16 v159; // [rsp+62h] [rbp-9Eh]
  _DWORD *v161; // [rsp+70h] [rbp-90h]
  unsigned int v162; // [rsp+70h] [rbp-90h]
  unsigned int v164; // [rsp+78h] [rbp-88h]
  unsigned int v165; // [rsp+78h] [rbp-88h]
  int v167; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK *v168; // [rsp+88h] [rbp-78h]
  _DWORD v169[4]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v170; // [rsp+A0h] [rbp-60h]
  __int16 v171; // [rsp+A2h] [rbp-5Eh]
  unsigned int v172; // [rsp+A4h] [rbp-5Ch]
  unsigned int v173; // [rsp+A8h] [rbp-58h]
  int v174; // [rsp+ACh] [rbp-54h]
  __int64 v175; // [rsp+B0h] [rbp-50h]
  _DWORD v176[4]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v177; // [rsp+C8h] [rbp-38h]
  __int16 v178; // [rsp+CAh] [rbp-36h]
  unsigned int v179; // [rsp+CCh] [rbp-34h]
  unsigned int v180; // [rsp+D0h] [rbp-30h]
  int v181; // [rsp+D4h] [rbp-2Ch]
  __int64 v182; // [rsp+D8h] [rbp-28h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v184; // [rsp+E8h] [rbp-18h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD v186[6]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v187[16]; // [rsp+128h] [rbp+28h] BYREF
  __int16 v188; // [rsp+138h] [rbp+38h]
  __int16 v189; // [rsp+13Ah] [rbp+3Ah]
  unsigned int v190; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v191; // [rsp+140h] [rbp+40h]
  int v192; // [rsp+144h] [rbp+44h]
  __int64 v193; // [rsp+148h] [rbp+48h]
  _DWORD v194[6]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v195[16]; // [rsp+168h] [rbp+68h] BYREF
  __int16 v196; // [rsp+178h] [rbp+78h]
  __int16 v197; // [rsp+17Ah] [rbp+7Ah]
  unsigned int v198; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v199; // [rsp+180h] [rbp+80h]
  int v200; // [rsp+184h] [rbp+84h]
  __int64 v201; // [rsp+188h] [rbp+88h]
  _QWORD v202[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v203[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v204[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v205[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v206[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v207[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v208[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v209[2]; // [rsp+200h] [rbp+100h] BYREF

  v7 = a2;
  v184 = a5;
  v9 = a3;
  v10 = (*(_BYTE *)(a1 + 120) & 4) != 0 && a2 == *(_DWORD *)(a1 + 132);
  v11 = a2 - *(_DWORD *)(a1 + 124) - ((TcpThFlags[*(int *)(a1 + 108)] & 2) != 0) - v10;
  v12 = a6;
  *(_QWORD *)(((unsigned __int64)a6 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 64) -= v11;
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v202[0] = a1;
    v202[1] = 0LL;
    Template_pzqq(4096LL, &TCP_SEND_ADVANCE, v202, a1, qword_1C00C6B80, v11, *(_DWORD *)(a1 + 124));
  }
  if ( *(char *)(a1 + 560) < 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v86 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v87 = MEMORY[0xFFFFF78000000008];
      v88 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v88[3] )
      {
        v88[2] = TcpConvertPerformanceCounterToMicroseconds(
                   &TimerTable[51 * LockArray_high],
                   MEMORY[0xFFFFF78000000008]);
        v88[3] = v87;
      }
      v89 = v88[2];
    }
    else
    {
      LODWORD(v89) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 28LL, &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids, a1, v11);
    }
    TcpBwManageTrackedData(a1, (unsigned int *)v86, v89);
    v9 = a3;
    if ( *(char *)(a1 + 560) < 0 )
      *(_DWORD *)(*(_QWORD *)(v86 + 32) + 4LL * *(unsigned __int8 *)(v86 + 17)) += v11;
    v12 = a6;
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL) -= v11;
    v118 = *(unsigned int **)(a1 + 688);
    if ( (int)(v7 - *v118) > 0 )
    {
      *v118 = v7;
      v119 = *(_DWORD **)(a1 + 688);
      if ( v119[1] - *v119 < 0 )
        v119[1] = *v119;
    }
  }
  else
  {
    v13 = *(unsigned int **)(a1 + 688);
    if ( v13 && (int)(v7 - *v13) > 0 )
      *v13 = v7;
  }
  v14 = *(_DWORD *)(a1 + 596);
  if ( v14 <= v7 - 1 )
    v14 = v7 - 1;
  *(_DWORD *)(a1 + 596) = v14;
  if ( (*(_BYTE *)(a1 + 576) & 4) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 688);
    if ( v15 )
    {
      if ( *(_QWORD *)(v15 + 24) )
        TcpDequeueTcbSack(a1, v7);
      else
        *(_DWORD *)(v15 + 52) = v7;
    }
  }
  if ( (*(_BYTE *)(a1 + 576) & 0x10) == 0 )
  {
    if ( *(_QWORD *)(a1 + 512) && (int)(v7 - *(_DWORD *)(a1 + 520)) > 0 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v16 = MEMORY[0xFFFFF78000000008];
        v17 = &TimerTable[51 * v12];
        if ( MEMORY[0xFFFFF78000000008] != v17[3] )
        {
          v78 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v79 = PerformanceFrequency;
          v80 = v78;
          v81 = *((_WORD *)v17 + 16);
          v82 = ((1000000 * HIDWORD(v78.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (((1000000 * HIDWORD(v78.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + 1000000LL * v78.LowPart)
              / PerformanceFrequency.QuadPart;
          if ( v81 )
            v83 = v81 - 1;
          else
            v83 = 2;
          if ( (__int64)(v17[v83 + 5] - v80.QuadPart) > 0 )
            v17[v81 + 5] = v17[v83 + 5];
          else
            v17[v81 + 5] = v80.QuadPart;
          if ( (__int64)(v17[v83 + 11] - v82) > 0 )
          {
            v17[v81 + 11] = v17[v83 + 11];
            v82 = v17[v83 + 11];
          }
          else
          {
            v17[v81 + 11] = v82;
          }
          v17[v81 + 8] = v79.QuadPart;
          v17[v81 + 14] = v16;
          v84 = *((_WORD *)v17 + 16) + 1;
          v17[2] = v82;
          v17[3] = v16;
          *((_WORD *)v17 + 16) = v84 % 3;
        }
        v18 = v17[2];
      }
      else
      {
        v18 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v19 = v18 - *(_QWORD *)(a1 + 512);
      v20 = 1;
      if ( v19 > 0x1D4C000 )
        v19 = 30720000LL;
      v21 = *(_DWORD *)(a1 + 588);
      if ( (v21 & 1) != 0 )
      {
        v22 = v19 - (*(_DWORD *)(a1 + 504) >> 3);
        *(_DWORD *)(a1 + 504) += v22;
        if ( v22 < 0 )
          v22 = -v22;
        *(_DWORD *)(a1 + 508) = v22 + *(_DWORD *)(a1 + 508) - (*(_DWORD *)(a1 + 508) >> 2);
      }
      else
      {
        v66 = v21 | 1;
        *(_DWORD *)(a1 + 504) = 8 * v19;
        *(_DWORD *)(a1 + 508) = 2 * v19;
        *(_DWORD *)(a1 + 588) = v66;
        if ( (v66 & 0x70000000u) < 0x70000000 && (v66 & 0xE000000u) < 0xE000000 )
          *(_DWORD *)(a1 + 588) = v66 ^ (v66 ^ ((v66 & 0xFE000000) + 0x2000000)) & 0xE000000;
      }
      v23 = *(_WORD *)(a1 + 120) & 0x3000;
      *(_QWORD *)(a1 + 512) = 0LL;
      if ( v23 == 12288 && v19 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
      {
        *(_DWORD *)(a1 + 588) &= ~1u;
        TcpUpdateRtoTcbSend(a1, (unsigned int)v19);
      }
      *(_DWORD *)(a1 + 524) = 0;
      *(_WORD *)(a1 + 120) &= 0x8FFFu;
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        v129 = *(_DWORD *)(a1 + 504) >> 13;
        v203[1] = 0LL;
        v203[0] = a1;
        Template_pqqqq(
          v129,
          (unsigned int)&TCP_SRTT_MEASUREMENT_COMPLETE,
          (unsigned int)v203,
          a1,
          0,
          a7,
          v19 >> 10,
          v129);
      }
      goto LABEL_31;
    }
LABEL_83:
    v19 = 0LL;
    v20 = 0;
LABEL_31:
    v24 = a7;
    goto LABEL_32;
  }
  if ( !v9 )
    goto LABEL_83;
  v128 = *(_DWORD *)(v9 + 6);
  if ( !v128 )
    goto LABEL_83;
  v20 = 1;
  v19 = (unsigned __int64)(a7 - _byteswap_ulong(v128)) << 10;
  if ( v19 > 0x1D4C000 )
    v19 = 30720000LL;
  TcpUpdateRtoTcbSend(a1, (unsigned int)v19);
LABEL_32:
  if ( *(int *)(a1 + 108) < 4 )
    TcpUpdateTemplateAndCacheTemplateOptions(a1, v24 << 10);
  if ( v20 )
  {
    TcpCcmNotifyEvent(a1, 2, v19, 0);
    if ( (*(_BYTE *)(a1 + 580) & 0x40) == 0 )
      goto LABEL_36;
    v25 = *(unsigned int **)(a1 + 696);
    v65 = *(_DWORD *)(a1 + 504);
    if ( *v25 > v65 )
    {
      *v25 = v65;
      v111 = v65 >> 2;
      if ( v111 <= 0x3E8 )
        v111 = 1000;
      v25[1] = v111;
      v112 = (8 * v111) >> 4;
      if ( v112 <= 0x3E8 )
        v112 = 1000;
      v25[2] = v112;
    }
    if ( dword_1C01C9064 == 1 )
    {
      if ( TcpipTraceFiltersExist && (LODWORD(v25) = 4096, (*(_WORD *)(a1 + 586) & 0x1000) == 0)
        || (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
      {
LABEL_37:
        if ( !TcpipTraceFiltersExist || (LODWORD(v25) = 4096, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            v205[0] = a1;
            v205[1] = 0LL;
            Template_pqqq(
              (_DWORD)v25,
              (unsigned int)&TCP_DATA_TRANSFER_RTT_SAMPLE,
              (unsigned int)v205,
              a1,
              v19,
              *(_DWORD *)(a1 + 508),
              *(_DWORD *)(a1 + 504));
          }
        }
        goto LABEL_40;
      }
      v130 = *(_DWORD **)(a1 + 696);
      v204[0] = a1;
      v204[1] = 0LL;
      Template_pqqqqqqq(
        (_DWORD)v130,
        (unsigned int)&TCP_RACK_EVENT,
        (unsigned int)v204,
        a1,
        6,
        *v130,
        v130[1],
        v130[2],
        v7,
        v19,
        *(_DWORD *)(a1 + 504));
LABEL_36:
      if ( dword_1C01C9064 != 1 )
        goto LABEL_40;
      goto LABEL_37;
    }
  }
LABEL_40:
  if ( (*(_BYTE *)(a1 + 560) & 0x40) != 0 )
  {
    v97 = *(_DWORD **)(*(_QWORD *)(a1 + 664) + 48LL);
    v161 = v97;
    if ( v97[5] )
    {
      if ( (int)(v7 - v97[6]) > 0 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v98 = MEMORY[0xFFFFF78000000008];
          v99 = &TimerTable[51 * a6];
          v168 = v99;
          if ( MEMORY[0xFFFFF78000000008] != v99[3] )
          {
            v121 = TcpConvertPerformanceCounterToMicroseconds(v99, MEMORY[0xFFFFF78000000008]);
            v99 = v168;
            v97 = v161;
            v168[2] = v121;
            v168[3] = v98;
          }
          v100 = v99[2];
        }
        else
        {
          LODWORD(v100) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          v97 = v161;
        }
        v101 = v100 - v97[5];
        if ( v101 > 0x1D4C000 )
          v101 = 30720000;
        v102 = v97[1];
        if ( v102 )
        {
          v103 = v101 - (v102 >> 3);
          v97[1] = v102 + v103;
          if ( v103 < 0 )
            v103 = (v102 >> 3) - v101;
          v97[2] = v103 + v97[2] - (v97[2] >> 2);
        }
        else
        {
          v97[1] = 8 * v101;
          v97[2] = 2 * v101;
        }
        if ( v97[4] < v101 )
          v97[4] = v101;
        if ( v97[3] > v101 )
          v97[3] = v101;
        v97[5] = 0;
      }
    }
  }
  v26 = *(_WORD *)(a1 + 560);
  if ( v26 )
  {
    if ( (v26 & 1) != 0 )
      *(_QWORD *)(**(_QWORD **)(a1 + 664) + 56LL) += v11;
    if ( (*(_BYTE *)(a1 + 560) & 2) != 0 )
    {
      if ( (unsigned __int8)(*(_BYTE *)(a1 + 160) - 1) <= 1u )
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 80LL) += v11;
      if ( v20 )
      {
        v90 = v19 >> 10;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 116LL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 100LL) = v90;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 112LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664)
                                                                                                + 16LL)
                                                                                    + 100LL);
        v91 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL);
        if ( *(_BYTE *)(v91 + 56) )
        {
          *(_BYTE *)(v91 + 56) = 0;
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 52LL);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 48LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664)
                                                                                                 + 16LL)
                                                                                     + 100LL);
        }
        v92 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL);
        if ( *(_DWORD *)(v92 + 104) < (unsigned int)v90 )
          *(_DWORD *)(v92 + 104) = v90;
        v93 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL);
        if ( *(_DWORD *)(v93 + 108) > (unsigned int)v90 )
          *(_DWORD *)(v93 + 108) = v90;
        v94 = TcpComputeRtoTcbSendInternal(a1, 1);
        v95 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL);
        if ( *(_DWORD *)(v95 + 124) < v94 )
          *(_DWORD *)(v95 + 124) = v94;
        v96 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL);
        if ( *(_DWORD *)(v96 + 128) > v94 )
          *(_DWORD *)(v96 + 128) = v94;
      }
    }
  }
  *a4 = *(_QWORD *)(a1 + 272);
  v27 = *(_QWORD *)(a1 + 264);
  if ( v11 == v27 )
  {
    *(_QWORD *)(a1 + 264) = 0LL;
    if ( (*(_WORD *)(a1 + 586) & 0x400) != 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v132) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v132, BindingHandleByTcb);
      *(_WORD *)(a1 + 586) &= ~0x400u;
    }
    if ( *(_QWORD *)(a1 + 272) )
    {
      do
      {
        v28 = *(_QWORD *)(a1 + 272);
        *(_QWORD *)(a1 + 272) = *(_QWORD *)v28;
        v29 = *(_DWORD *)(v28 + 96);
        v30 = *(_QWORD *)(v28 + 64);
        *(_DWORD *)(v28 + 56) = 0;
        *(_QWORD *)(v28 + 24) = 0LL;
        v31 = *(_QWORD **)(a1 + 24);
        v32 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01CFD80;
        v33 = *(_WORD *)(a1 + 114);
        v34 = *(_WORD *)(a1 + 112);
        v35 = (char *)v31[2];
        v156 = v33;
        v158 = v34;
        v36 = **(char ***)(*v31 + 16LL);
        v37 = *(struct _KPROCESS **)(a1 + 608);
        if ( qword_1C01CFD80 )
        {
          if ( *(_WORD *)(a1 + 594) == 2 )
          {
            if ( v37 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v37);
              v33 = v156;
              v34 = v158;
              v169[0] = ProcessId;
            }
            else
            {
              v169[0] = 0;
            }
            v169[3] = *(_DWORD *)v36;
            v169[2] = *(_DWORD *)v35;
            v171 = v34;
            v172 = v29 / 0xA;
            v170 = v33;
            v173 = a7 / 0xA;
            v169[1] = v30;
            v175 = 0LL;
            v174 = 0;
            v32(1546LL, v169, 40LL, 0LL);
          }
          else
          {
            v133 = 2074;
            if ( dword_1C01CFA30 == 6 )
              v133 = 1562;
            v165 = v133;
            if ( v37 )
            {
              v134 = (unsigned int)PsGetProcessId(v37);
              v33 = v156;
              v34 = v158;
              v133 = v165;
              v186[0] = v134;
            }
            else
            {
              v186[0] = 0;
            }
            v186[1] = v30;
            v135 = v36 - v187;
            v136 = v187;
            v137 = 4LL;
            v138 = v35 - v187;
            do
            {
              *v136 = *(_DWORD *)((char *)v136 + v135);
              *(v136 - 4) = *(_DWORD *)((char *)v136 + v138);
              ++v136;
              --v137;
            }
            while ( v137 );
            v189 = v34;
            v188 = v33;
            v193 = 0LL;
            v190 = v29 / 0xA;
            v192 = 0;
            v191 = a7 / 0xA;
            v32(v133, v186, 64LL, 0LL);
          }
        }
      }
      while ( *(_QWORD *)(a1 + 272) );
      v7 = a2;
    }
    *(_QWORD *)(a1 + 280) = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 264) = v27 - v11;
    if ( (unsigned __int64)v11 >= *(_QWORD *)(*(_QWORD *)(a1 + 272) + 24LL) )
    {
      do
      {
        v67 = *(_QWORD *)(a1 + 272);
        *(_QWORD *)(a1 + 272) = *(_QWORD *)v67;
        v11 -= *(_DWORD *)(v67 + 24);
        v68 = *(_DWORD *)(v67 + 96);
        *(_QWORD *)(v67 + 24) = 0LL;
        *(_DWORD *)(v67 + 56) = 0;
        v69 = *(_QWORD **)(a1 + 24);
        v70 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01CFD80;
        v71 = *(_WORD *)(a1 + 114);
        v72 = *(_WORD *)(a1 + 112);
        v73 = (char *)v69[2];
        v164 = v68;
        v159 = v71;
        v157 = v72;
        v74 = *(char ***)(*v69 + 16LL);
        v75 = *(_QWORD *)(v67 + 64);
        v167 = v75;
        v76 = *v74;
        v77 = *(struct _KPROCESS **)(a1 + 608);
        if ( qword_1C01CFD80 )
        {
          if ( *(_WORD *)(a1 + 594) == 2 )
          {
            if ( v77 )
            {
              LODWORD(v75) = (unsigned int)PsGetProcessId(v77);
              v68 = v164;
              v71 = v159;
              v72 = v157;
              v176[0] = v75;
              LODWORD(v75) = v167;
            }
            else
            {
              v176[0] = 0;
            }
            v176[1] = v75;
            v124 = 1546LL;
            v176[3] = *(_DWORD *)v76;
            v176[2] = *(_DWORD *)v73;
            v178 = v72;
            v125 = v68 / 0xA;
            v126 = 40LL;
            v179 = v125;
            v177 = v71;
            v180 = a7 / 0xA;
            v127 = v176;
            v182 = 0LL;
            v181 = 0;
          }
          else
          {
            v139 = 2074;
            if ( dword_1C01CFA30 == 6 )
              v139 = 1562;
            v162 = v139;
            if ( v77 )
            {
              LODWORD(v75) = (unsigned int)PsGetProcessId(v77);
              v68 = v164;
              v71 = v159;
              v72 = v157;
              v139 = v162;
              v194[0] = v75;
              LODWORD(v75) = v167;
            }
            else
            {
              v194[0] = 0;
            }
            v194[1] = v75;
            v140 = v195;
            v141 = 4LL;
            v142 = v76 - v195;
            v143 = v73 - v195;
            do
            {
              *v140 = *(_DWORD *)((char *)v140 + v142);
              *(v140 - 4) = *(_DWORD *)((char *)v140 + v143);
              ++v140;
              --v141;
            }
            while ( v141 );
            v197 = v72;
            v201 = 0LL;
            v124 = v139;
            v200 = 0;
            v196 = v71;
            v144 = v68 / 0xA;
            v126 = 64LL;
            v198 = v144;
            v199 = a7 / 0xA;
            v127 = v194;
          }
          v70(v124, v127, v126, 0LL);
        }
      }
      while ( (unsigned __int64)v11 >= *(_QWORD *)(*(_QWORD *)(a1 + 272) + 24LL) );
      v7 = a2;
    }
    if ( v11 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 272) + 24LL) -= v11;
      v46 = *(_QWORD *)(a1 + 272);
      v47 = *(_QWORD *)(v46 + 8);
      v48 = v46 + 8;
      v49 = *(_DWORD *)(v47 + 40) - *(_DWORD *)(v46 + 16);
      if ( v11 >= v49 )
      {
        do
        {
          v11 -= v49;
          *(_QWORD *)v48 = *(_QWORD *)v47;
          v48 = *(_QWORD *)(a1 + 272) + 8LL;
          v47 = *(_QWORD *)v48;
          v49 = *(_DWORD *)(*(_QWORD *)v48 + 40LL);
        }
        while ( v11 >= v49 );
        *(_DWORD *)(*(_QWORD *)(a1 + 272) + 16LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 272) + 16LL) += v11;
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 272) + 16LL) += v11;
      }
    }
  }
  v38 = (int)v184;
  *v184 = *(_QWORD *)(a1 + 272);
  v39 = *(_QWORD *)(a1 + 264) == 0LL;
  *(_DWORD *)(a1 + 124) = v7;
  if ( !v39 )
  {
    if ( (int)(*(_DWORD *)(a1 + 128) - v7) < 0 )
    {
      v120 = *(_QWORD *)(a1 + 272);
      *(_DWORD *)(a1 + 128) = v7;
      *(_QWORD *)(a1 + 288) = v120;
      if ( v120 )
      {
        *(_QWORD *)(a1 + 296) = *(_QWORD *)(v120 + 24);
        *(_QWORD *)(a1 + 304) = *(_QWORD *)(v120 + 8);
        *(_DWORD *)(a1 + 312) = *(_DWORD *)(v120 + 16);
      }
    }
    if ( (int)(*(_DWORD *)(a1 + 136) - v7) <= 0 )
      *(_DWORD *)(a1 + 116) &= ~0x1000u;
    v40 = a7;
    goto LABEL_79;
  }
  if ( (int)(*(_DWORD *)(a1 + 128) - v7) < 0 )
    *(_DWORD *)(a1 + 128) = v7;
  *(_DWORD *)(a1 + 116) &= ~0x1000u;
  v40 = a7;
  *(_DWORD *)(a1 + 280) = a7;
  *(_QWORD *)(a1 + 288) = 0LL;
  if ( dword_1C01C9064 != 1 || TcpipTraceFiltersExist && (v38 = 4096, (*(_WORD *)(a1 + 586) & 0x1000) == 0) )
  {
LABEL_79:
    v41 = a6;
    goto LABEL_57;
  }
  v41 = a6;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v206[1] = 0LL;
    v154 = *(_DWORD *)(a1 + 192);
    v206[0] = a1;
    Template_pqqqqqq(v38, (unsigned int)&TCP_SEND_IDLE_BEGIN, (unsigned int)v206, a1, v154, 0, a6, a7, a7, 0);
  }
LABEL_57:
  if ( (*(_DWORD *)(a1 + 588) & 0x80u) != 0 )
    goto LABEL_65;
  if ( (*(_WORD *)(a1 + 120) & 0x800) != 0 && *(_BYTE *)(a1 + 169) > 1u )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_eb771888b8783b968364e6a968f83b69_Traceguids, a1);
    }
    v122 = *(unsigned __int16 *)(a1 + 120);
    *(_BYTE *)(a1 + 169) = 0;
    if ( (v122 & 0x600) != 0 )
      TcpTerminateSpuriousRtoDetection(a1, (v122 >> 9) & 3);
  }
  v42 = *(unsigned __int16 *)(a1 + 120);
  LOWORD(v42) = ((unsigned __int16)v42 >> 11) & 1;
  if ( (_WORD)v42 && *(_BYTE *)(a1 + 169) != 1
    || (*(_DWORD *)(a1 + 588) & 0x400000) != 0
    || *(int *)(a1 + 116) >= 0
    || (v107 = *(_DWORD *)(a1 + 176), *(_DWORD *)(a1 + 124) - v107 <= 0) )
  {
    if ( (_WORD)v42 && *(_BYTE *)(a1 + 169) == 1 )
      TcpExitBHModeDuetoAckRcved(a1);
  }
  else
  {
    if ( dword_1C01C9064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v42 = 4096LL, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
        {
          v207[1] = 0LL;
          v207[0] = a1;
          Template_pqqzq(v42, &TCP_BH_DETECT_FULL_SIZE_ACK, v207, a1, v107, 0, 0LL, 0);
        }
      }
    }
    *(_DWORD *)(a1 + 588) |= 0x400000u;
    v43 = a6;
    if ( (*(_DWORD *)(a1 + 116) & 0x2000000) != 0 )
      goto LABEL_64;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    v108 = (char *)qword_1C01D01E0;
    v109 = a1 + 496;
    *(_DWORD *)(a1 + 116) |= 0x2000000u;
    v110 = &v108[64 * (unsigned __int64)a6];
    *(_QWORD *)(a1 + 496) = 0LL;
    if ( *((_QWORD *)v110 + 1) )
    {
      **((_QWORD **)v110 + 2) = v109;
      v110 = (char *)qword_1C01D01E0 + 64 * (unsigned __int64)a6;
    }
    else
    {
      *((_QWORD *)v110 + 1) = v109;
    }
    v39 = *(_DWORD *)v110 == 0;
    *((_QWORD *)v110 + 2) = v109;
    if ( !v39 )
      goto LABEL_64;
    MicrosecondCount = TcpQueryMicrosecondCount(v41, 0);
    TcpDeferExecution(MicrosecondCount / 0x3E8, v41);
  }
  v43 = a6;
LABEL_64:
  if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 144) > 0 )
  {
    v60 = *(_DWORD *)(a1 + 148) + *(_DWORD *)(a1 + 124);
    v61 = *(_DWORD *)(a1 + 132);
    *(_DWORD *)(a1 + 144) = v60;
    if ( v60 - v61 < 0 )
      *(_DWORD *)(a1 + 144) = v61;
    v62 = *(_QWORD *)(a1 + 24);
    v63 = *(_QWORD *)(a1 + 656);
    if ( !v62
      || !v63
      || (v64 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v62 + 32) != (_DWORD)v64)
      || *(_DWORD *)(v63 + 24) != (_DWORD)v64 )
    {
      *(_DWORD *)(a1 + 116) |= 0x80000u;
      if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
        v104 = (char *)qword_1C01D01E0;
        v105 = a1 + 496;
        *(_DWORD *)(a1 + 116) |= 0x2000000u;
        v106 = &v104[64 * v43];
        *(_QWORD *)(a1 + 496) = 0LL;
        if ( *((_QWORD *)v106 + 1) )
        {
          **((_QWORD **)v106 + 2) = v105;
          v106 = (char *)qword_1C01D01E0 + 64 * v43;
        }
        else
        {
          *((_QWORD *)v106 + 1) = v105;
        }
        v39 = *(_DWORD *)v106 == 0;
        *((_QWORD *)v106 + 2) = v105;
        if ( v39 )
        {
          v146 = TcpQueryMicrosecondCount(v41, 0);
          TcpDeferExecution(v146 / 0x3E8, v41);
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 588) & 0x2000) != 0 )
      TcpUpdateBacklogTcbSend(a1, v41);
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 160LL) == 2 )
    {
      v147 = *(_QWORD *)(a1 + 672);
      if ( v147 )
      {
        v148 = *(_DWORD *)(v147 + 80);
        if ( (v148 & 2) != 0 || (v148 & 0x2000000) == 0 )
        {
          v149 = *(_DWORD *)(v147 + 80);
          if ( (v149 & 2) == 0 )
            *(_DWORD *)(v147 + 80) = v149 | 0x2000000;
        }
        else if ( ((*(_DWORD *)(a1 + 508) + (*(_DWORD *)(a1 + 504) >> 3)) & 0xFFFFFC00) <= 0x5000 )
        {
          OlmSetConnectionOffloadCandidate(a1);
        }
      }
    }
  }
LABEL_65:
  v44 = *(unsigned __int16 *)(a1 + 120);
  if ( (v44 & 0x3000) == 0x1000 )
  {
    v123 = *(_DWORD *)(a1 + 532);
    LOWORD(v44) = v44 & 0xCFFF | 0x2000;
    *(_DWORD *)(a1 + 524) = v123;
    *(_WORD *)(a1 + 120) = v44;
    if ( v123 > 0xEA60 )
      *(_DWORD *)(a1 + 524) = 60000;
  }
  v45 = *(_DWORD *)(a1 + 132);
  *(_BYTE *)(a1 + 536) = 0;
  *(_DWORD *)(a1 + 532) = 0;
  if ( *(_DWORD *)(a1 + 124) == v45 )
  {
    *(_DWORD *)(a1 + 748) = 0;
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      LODWORD(v155) = 0;
      v208[1] = 0LL;
      v208[0] = a1;
      Template_pqq(v44, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v208, a1, 0, v155);
    }
  }
  else
  {
    v50 = TcpComputeRtoTcbSendInternal(a1, 0);
    *(_DWORD *)(a1 + 532) = v50;
    v51 = *(_QWORD *)(a1 + 56);
    v52 = v50 + v40;
    if ( v50 + v40 != *(_DWORD *)(a1 + 748) )
    {
      if ( !v52 )
        v52 = 1;
      *(_DWORD *)(a1 + 748) = v52;
      v53 = *(_DWORD *)(a1 + 744);
      if ( !v53 || v52 - v53 < 0 )
      {
        v54 = PartitionMask;
        v55 = v51;
        v56 = (char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v51 & PartitionMask);
        v57 = *(PKSPIN_LOCK *)v56;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v56, &LockHandle);
        v58 = 0;
        if ( *((int *)v57 + 2) >= 0 )
        {
          v59 = v57 + 8;
          do
          {
            while ( *v59 )
              ;
            ++v58;
            v59 += 16;
          }
          while ( v58 <= *((_DWORD *)v57 + 2) );
        }
        if ( v54 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v150 = PartitionMask;
            v56 = (char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v55 & PartitionMask);
            RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v56, &LockHandle);
          }
          while ( v150 != PartitionMask );
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v56 + 3)) )
          RtlResumeTimerWheel(*((_QWORD *)v56 + 3), a7);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v56 + 3), a1 + 728) )
        {
          v114 = *(_DWORD *)(a1 + 744);
          v115 = *((_DWORD *)v56 + 28);
          if ( v114 )
          {
            if ( !v115 || v114 - v115 < 0 )
            {
              *((_DWORD *)v56 + 28) = v114;
              v116 = (v56 - (_BYTE *)PartitionTable) >> 7;
              ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
              TcpTimerUpdateNextExpirationTick(
                (__int64)&TimerTable[51 * ((unsigned int)v116 % ActiveProcessorCount)],
                v114);
            }
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v151 = 2;
      v152 = &TimerTable[51 * a6];
      v153 = *((_WORD *)v152 + 16);
      if ( v153 )
        v151 = v153 - 1;
      if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
      {
        v209[1] = 0LL;
        v209[0] = a1;
        Template_pqqqxxii(
          51 * a6,
          51 * a6 + v151,
          (unsigned int)v209,
          a1,
          0,
          v50,
          a6,
          v152[3],
          v152[2],
          TimerTable[51 * a6 + 5 + v151],
          TimerTable[51 * a6 + 8 + v151]);
      }
    }
  }
}
