/*
 * XREFs of TcpDequeueTcbSend @ 0x1C00226A0
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C0028BF0 (TcpCcmNotifyEvent.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00640E4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C006528C (TcpUpdateBacklogTcbSend.c)
 *     TcpBwManageTrackedData @ 0x1C0065C70 (TcpBwManageTrackedData.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C006E010 (OlmQueryBindingHandleByTcb.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006E540 (TcpComputeRtoTcbSendInternal.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C006F340 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpDequeueTcbSack @ 0x1C0076B9C (TcpDequeueTcbSack.c)
 *     TcpTcbChangeFastopenState @ 0x1C0078D64 (TcpTcbChangeFastopenState.c)
 *     TcpUpdateRtoTcbSend @ 0x1C00ADA5C (TcpUpdateRtoTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00B0188 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpDeferExecution @ 0x1C00BAB94 (TcpDeferExecution.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00BB5A8 (TcpExitBHModeDuetoAckRcved.c)
 *     TcpComputeRtoTcb @ 0x1C00BE1BC (TcpComputeRtoTcb.c)
 *     Template_pqqqxxii @ 0x1C00C0758 (Template_pqqqxxii.c)
 *     Template_pzqq @ 0x1C00C0824 (Template_pzqq.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pqqq @ 0x1C011AD9C (Template_pqqq.c)
 *     Template_pqqqq @ 0x1C011AE28 (Template_pqqqq.c)
 *     Template_pqqqqqq @ 0x1C011AED0 (Template_pqqqqqq.c)
 *     Template_pqqqqqqq @ 0x1C011B074 (Template_pqqqqqqq.c)
 *     Template_pqqzq @ 0x1C011B3B0 (Template_pqqzq.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     WPP_SF_qd @ 0x1C011B66C (WPP_SF_qd.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C0125FA0 (OlmSetConnectionOffloadCandidate.c)
 */

void __fastcall TcpDequeueTcbSend(
        unsigned __int64 a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v8; // ebx
  __int64 v10; // r8
  int v11; // r15d
  int v12; // eax
  unsigned int v13; // r15d
  __int64 v14; // rsi
  unsigned __int64 v15; // rdx
  unsigned int LockArray_high; // ecx
  __int64 v17; // r14
  KSPIN_LOCK v18; // rbx
  KSPIN_LOCK v19; // rbx
  KSPIN_LOCK *v20; // rsi
  unsigned int *v21; // rcx
  unsigned int *v22; // rcx
  unsigned int *v23; // rcx
  unsigned int v24; // ecx
  char v25; // al
  __int64 v26; // rax
  unsigned int v27; // ecx
  char v28; // r12
  unsigned __int64 v29; // rsi
  unsigned int v30; // r11d
  __int64 v31; // rsi
  KSPIN_LOCK v32; // rbx
  KSPIN_LOCK *v33; // rsi
  LARGE_INTEGER v34; // rax
  LARGE_INTEGER v35; // r9
  LARGE_INTEGER v36; // r8
  unsigned __int16 v37; // dx
  unsigned __int64 v38; // rcx
  unsigned __int16 v39; // ax
  unsigned __int16 v40; // ax
  int v41; // ecx
  int v42; // edx
  int v43; // ecx
  __int16 v44; // ax
  int v45; // ecx
  _DWORD *v46; // r8
  int v47; // ecx
  int v48; // eax
  unsigned int v49; // eax
  _DWORD *v50; // rcx
  int v51; // ecx
  unsigned int *v52; // r14
  KSPIN_LOCK v53; // rax
  KSPIN_LOCK v54; // rbx
  KSPIN_LOCK *v55; // r13
  unsigned int v56; // eax
  unsigned int v57; // r8d
  int v58; // r9d
  unsigned int v59; // ecx
  int v60; // edx
  KSPIN_LOCK v61; // rax
  KSPIN_LOCK v62; // rbx
  KSPIN_LOCK *v63; // r14
  int v64; // r9d
  unsigned int v65; // eax
  unsigned int v66; // r8d
  __int16 v67; // cx
  __int64 v68; // rdx
  __int16 v69; // ax
  unsigned __int64 v70; // rsi
  __int64 v71; // rcx
  __int64 v72; // rcx
  unsigned int v73; // eax
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // rax
  char v77; // al
  __int64 BindingHandleByTcb; // rax
  __int64 v79; // rdx
  unsigned int v80; // r14d
  __int64 v81; // rdx
  __int64 v82; // r15
  _QWORD *v83; // rax
  void (__fastcall *v84)(__int64, _DWORD *, __int64); // r12
  __int16 v85; // r8
  __int16 v86; // r9
  char *v87; // rbx
  unsigned int v88; // r13d
  char *v89; // rsi
  struct _KPROCESS *v90; // rcx
  unsigned int ProcessId; // eax
  unsigned int v92; // r14d
  unsigned int v93; // eax
  signed __int64 v94; // rsi
  _DWORD *v95; // rcx
  __int64 v96; // rdx
  signed __int64 v97; // rbx
  __int64 v98; // rdx
  unsigned int v99; // r8d
  __int64 v100; // r12
  _QWORD *v101; // rax
  void (__fastcall *v102)(__int64, _DWORD *, __int64, _QWORD); // r13
  __int16 v103; // r9
  __int16 v104; // r10
  char *v105; // rbx
  char *v106; // rsi
  struct _KPROCESS *v107; // rcx
  unsigned int v108; // eax
  __int64 v109; // rcx
  unsigned int v110; // edx
  __int64 v111; // r8
  _DWORD *v112; // rdx
  unsigned int v113; // r14d
  unsigned int v114; // eax
  signed __int64 v115; // rsi
  _DWORD *v116; // rcx
  __int64 v117; // rdx
  signed __int64 v118; // rbx
  unsigned int v119; // edx
  __int64 v120; // rcx
  __int64 v121; // rax
  __int64 v122; // r8
  unsigned int v123; // edx
  int v124; // ecx
  bool v125; // zf
  unsigned int v126; // ebx
  unsigned int v127; // esi
  __int64 v128; // rcx
  unsigned int v129; // edx
  __int64 v130; // rcx
  __int64 v131; // r10
  char *v132; // rcx
  unsigned __int64 v133; // rdx
  char *v134; // rcx
  unsigned __int64 MicrosecondCount; // rax
  __int64 v136; // r9
  int v137; // edx
  __int64 v138; // r8
  unsigned __int64 v139; // rcx
  char *v140; // rcx
  unsigned __int64 v141; // rdx
  char *v142; // rcx
  unsigned __int64 v143; // rax
  __int64 v144; // rcx
  int v145; // eax
  int v146; // eax
  int v147; // ecx
  unsigned int v148; // eax
  int v149; // eax
  int v150; // eax
  char v151; // r12
  __int64 v152; // rdx
  int v153; // ecx
  int v154; // eax
  __int16 v155; // r13
  __int16 v156; // r14
  char *v157; // rsi
  PKSPIN_LOCK v158; // rbx
  int v159; // edx
  _DWORD *v160; // rcx
  __int16 v161; // bx
  unsigned int v162; // r14d
  int v163; // ecx
  __int64 v164; // rbx
  ULONG ActiveProcessorCount; // eax
  unsigned __int16 v166; // dx
  KSPIN_LOCK *v167; // r9
  __int16 v168; // ax
  void *v169; // [rsp+20h] [rbp-E0h]
  char v170; // [rsp+20h] [rbp-E0h]
  char v171; // [rsp+28h] [rbp-D8h]
  __int16 v172; // [rsp+60h] [rbp-A0h]
  __int16 v173; // [rsp+60h] [rbp-A0h]
  __int16 v174; // [rsp+62h] [rbp-9Eh]
  __int16 v175; // [rsp+62h] [rbp-9Eh]
  unsigned int v178; // [rsp+78h] [rbp-88h]
  _DWORD v179[4]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v180; // [rsp+90h] [rbp-70h]
  __int16 v181; // [rsp+92h] [rbp-6Eh]
  unsigned int v182; // [rsp+94h] [rbp-6Ch]
  unsigned int v183; // [rsp+98h] [rbp-68h]
  int v184; // [rsp+9Ch] [rbp-64h]
  __int64 v185; // [rsp+A0h] [rbp-60h]
  _DWORD v186[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v187; // [rsp+B8h] [rbp-48h]
  __int16 v188; // [rsp+BAh] [rbp-46h]
  unsigned int v189; // [rsp+BCh] [rbp-44h]
  unsigned int v190; // [rsp+C0h] [rbp-40h]
  int v191; // [rsp+C4h] [rbp-3Ch]
  __int64 v192; // [rsp+C8h] [rbp-38h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v194; // [rsp+D8h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v196[6]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v197[16]; // [rsp+118h] [rbp+18h] BYREF
  __int16 v198; // [rsp+128h] [rbp+28h]
  __int16 v199; // [rsp+12Ah] [rbp+2Ah]
  unsigned int v200; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v201; // [rsp+130h] [rbp+30h]
  int v202; // [rsp+134h] [rbp+34h]
  __int64 v203; // [rsp+138h] [rbp+38h]
  _DWORD v204[6]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v205[16]; // [rsp+158h] [rbp+58h] BYREF
  __int16 v206; // [rsp+168h] [rbp+68h]
  __int16 v207; // [rsp+16Ah] [rbp+6Ah]
  unsigned int v208; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v209; // [rsp+170h] [rbp+70h]
  int v210; // [rsp+174h] [rbp+74h]
  __int64 v211; // [rsp+178h] [rbp+78h]
  _QWORD v212[2]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v213[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v214[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v215[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v216[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v217; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v218[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v219[2]; // [rsp+1F0h] [rbp+F0h] BYREF

  v194 = a5;
  v8 = a2;
  v10 = *(int *)(a1 + 108);
  v11 = a2 - ((TcpThFlags[v10] >> 1) & 1) - *(_DWORD *)(a1 + 124);
  if ( (((*(_WORD *)(a1 + 122) & 0x3E) - 24) & 0xFFFD) == 0 && (int)v10 >= 4 )
    --v11;
  if ( (*(_BYTE *)(a1 + 120) & 4) == 0 || (v12 = 1, a2 != *(_DWORD *)(a1 + 132)) )
    v12 = 0;
  v13 = v11 - v12;
  v14 = a6;
  v15 = (unsigned __int64)a6 << 7;
  *(_QWORD *)(v15 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 64) -= v13;
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v212[0] = a1;
    v212[1] = 0LL;
    v169 = &unk_1C01B11C0;
    Template_pzqq(512LL, &TCP_SEND_ADVANCE, v212, a1);
  }
  if ( *(char *)(a1 + 584) < 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v17 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 56LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v19 = MEMORY[0xFFFFF78000000008];
      v20 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v20[3] )
      {
        v20[2] = TcpConvertPerformanceCounterToMicroseconds(
                   &TimerTable[51 * LockArray_high],
                   MEMORY[0xFFFFF78000000008]);
        v20[3] = v19;
      }
      v18 = v20[2];
      v14 = a6;
    }
    else
    {
      LODWORD(v18) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      LODWORD(v169) = v13;
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 28LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, a1);
    }
    TcpBwManageTrackedData(a1, v17, (unsigned int)v18);
    v8 = a2;
    if ( *(char *)(a1 + 584) < 0 )
      *(_DWORD *)(*(_QWORD *)(v17 + 32) + 4LL * *(unsigned __int8 *)(v17 + 17)) += v13;
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 712) + 44LL) -= v13;
    v21 = *(unsigned int **)(a1 + 712);
    if ( (int)(v8 - *v21) > 0 )
    {
      *v21 = v8;
      v22 = *(unsigned int **)(a1 + 712);
      v15 = *v22;
      if ( (int)(v22[1] - v15) < 0 )
        v22[1] = v15;
    }
  }
  else
  {
    v23 = *(unsigned int **)(a1 + 712);
    if ( v23 && (int)(v8 - *v23) > 0 )
      *v23 = v8;
  }
  v24 = v8 - 1;
  if ( *(_DWORD *)(a1 + 620) > v8 - 1 )
    v24 = *(_DWORD *)(a1 + 620);
  v25 = *(_BYTE *)(a1 + 601);
  *(_DWORD *)(a1 + 620) = v24;
  if ( (v25 & 4) != 0 )
  {
    v26 = *(_QWORD *)(a1 + 712);
    if ( v26 )
    {
      if ( *(_QWORD *)(v26 + 24) )
        TcpDequeueTcbSack(a1, v8);
      else
        *(_DWORD *)(v26 + 52) = v8;
    }
  }
  if ( (*(_BYTE *)(a1 + 601) & 0x10) == 0 )
  {
    if ( *(_QWORD *)(a1 + 536) && (int)(v8 - *(_DWORD *)(a1 + 544)) > 0 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v32 = MEMORY[0xFFFFF78000000008];
        v33 = &TimerTable[51 * v14];
        if ( MEMORY[0xFFFFF78000000008] != v33[3] )
        {
          v34 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v35 = PerformanceFrequency;
          v36 = v34;
          v37 = *((_WORD *)v33 + 16);
          v38 = ((1000000 * HIDWORD(v34.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (((1000000 * HIDWORD(v34.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + 1000000LL * v34.LowPart)
              / PerformanceFrequency.QuadPart;
          if ( v37 )
            v39 = v37 - 1;
          else
            v39 = 2;
          if ( (__int64)(v33[v39 + 5] - v36.QuadPart) <= 0 )
            v33[v37 + 5] = v36.QuadPart;
          else
            v33[v37 + 5] = v33[v39 + 5];
          if ( (__int64)(v33[v39 + 11] - v38) <= 0 )
          {
            v33[v37 + 11] = v38;
          }
          else
          {
            v33[v37 + 11] = v33[v39 + 11];
            v38 = v33[v39 + 11];
          }
          v33[v37 + 8] = v35.QuadPart;
          v33[v37 + 14] = v32;
          v40 = *((_WORD *)v33 + 16) + 1;
          v33[2] = v38;
          v33[3] = v32;
          *((_WORD *)v33 + 16) = v40 % 3u;
        }
        v31 = v33[2];
        v8 = a2;
      }
      else
      {
        v31 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v29 = v31 - *(_QWORD *)(a1 + 536);
      v28 = 1;
      v41 = *(_DWORD *)(a1 + 612);
      if ( v29 > 0x1D4C000 )
        v29 = 30720000LL;
      if ( (v41 & 1) != 0 )
      {
        v42 = v29 - (*(_DWORD *)(a1 + 528) >> 3);
        *(_DWORD *)(a1 + 528) += v42;
        if ( v42 < 0 )
          v42 = -v42;
        *(_DWORD *)(a1 + 532) += v42 - (*(_DWORD *)(a1 + 532) >> 2);
      }
      else
      {
        v43 = v41 | 1;
        *(_DWORD *)(a1 + 528) = 8 * v29;
        *(_DWORD *)(a1 + 532) = 2 * v29;
        *(_DWORD *)(a1 + 612) = v43;
        if ( (v43 & 0x7000000u) < 0x7000000 && (v43 & 0xE00000u) < 0xE00000 )
          *(_DWORD *)(a1 + 612) = v43 ^ (v43 ^ ((v43 & 0xFFE00000) + 0x200000)) & 0xE00000;
      }
      v15 = 12288LL;
      v44 = *(_WORD *)(a1 + 120) & 0x3000;
      *(_QWORD *)(a1 + 536) = 0LL;
      if ( v44 == 12288 && v29 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
      {
        *(_DWORD *)(a1 + 612) &= ~1u;
        TcpUpdateRtoTcbSend(a1, (unsigned int)v29);
      }
      *(_DWORD *)(a1 + 548) = 0;
      *(_WORD *)(a1 + 120) &= 0x8FFFu;
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        v45 = *(_DWORD *)(a1 + 528) >> 13;
        v213[1] = 0LL;
        v213[0] = a1;
        Template_pqqqq(v45, (unsigned int)&TCP_SRTT_MEASUREMENT_COMPLETE, (unsigned int)v213, a1, 0, a7, v29 >> 10, v45);
      }
      goto LABEL_78;
    }
LABEL_77:
    v28 = 0;
    v29 = 0LL;
LABEL_78:
    v30 = a7;
    goto LABEL_79;
  }
  if ( !a3 )
    goto LABEL_77;
  v27 = *(_DWORD *)(a3 + 6);
  if ( !v27 )
    goto LABEL_77;
  v28 = 1;
  v29 = (unsigned __int64)(a7 - _byteswap_ulong(v27)) << 10;
  if ( v29 > 0x1D4C000 )
    v29 = 30720000LL;
  TcpUpdateRtoTcbSend(a1, (unsigned int)v29);
LABEL_79:
  if ( *(int *)(a1 + 108) < 4 )
    TcpUpdateTemplateAndCacheTemplateOptions(a1, v30 << 10);
  if ( v28 )
  {
    TcpCcmNotifyEvent(a1, 2, v29, 0, (_DWORD)v169, 0);
    if ( (*(_BYTE *)(a1 + 605) & 0x40) != 0 )
    {
      v46 = *(_DWORD **)(a1 + 720);
      v15 = *(_DWORD *)(a1 + 528) >> 3;
      if ( *v46 > (unsigned int)v15 )
      {
        v47 = 1000;
        *v46 = v15;
        v15 = (unsigned int)v15 >> 2;
        v48 = 1000;
        if ( (unsigned int)v15 > 0x3E8 )
          v48 = v15;
        v46[1] = v48;
        v49 = (unsigned int)(8 * v48) >> 4;
        if ( v49 > 0x3E8 )
          v47 = v49;
        v46[2] = v47;
      }
      if ( dword_1C01DE0A4 != 1 )
        goto LABEL_99;
      if ( TcpipTraceFiltersExist && (*(_WORD *)(a1 + 610) & 0x200) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
      {
        goto LABEL_95;
      }
      v50 = *(_DWORD **)(a1 + 720);
      v214[0] = a1;
      v214[1] = 0LL;
      Template_pqqqqqqq(
        (_DWORD)v50,
        (unsigned int)&TCP_RACK_EVENT,
        (unsigned int)v214,
        a1,
        6,
        *v50,
        v50[1],
        v50[2],
        v8,
        v29,
        *(_DWORD *)(a1 + 528) >> 3);
    }
    if ( dword_1C01DE0A4 != 1 )
    {
LABEL_99:
      if ( *(unsigned int *)(a1 + 760) > v29 )
        *(_DWORD *)(a1 + 760) = v29;
      goto LABEL_101;
    }
LABEL_95:
    if ( (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v51 = *(_DWORD *)(a1 + 528) >> 3;
      v215[1] = 0LL;
      v171 = *(_DWORD *)(a1 + 532) >> 2;
      v215[0] = a1;
      Template_pqqq(v51, (unsigned int)&TCP_DATA_TRANSFER_RTT_SAMPLE, (unsigned int)v215, a1, v29, v171, v51);
    }
    goto LABEL_99;
  }
LABEL_101:
  if ( (*(_BYTE *)(a1 + 584) & 0x40) != 0 )
  {
    v52 = *(unsigned int **)(*(_QWORD *)(a1 + 688) + 48LL);
    if ( v52[5] )
    {
      if ( (int)(v8 - v52[6]) > 0 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v54 = MEMORY[0xFFFFF78000000008];
          v55 = &TimerTable[51 * a6];
          if ( MEMORY[0xFFFFF78000000008] != v55[3] )
          {
            v55[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * a6], MEMORY[0xFFFFF78000000008]);
            v55[3] = v54;
          }
          v53 = v55[2];
        }
        else
        {
          LODWORD(v53) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v56 = v53 - v52[5];
        v15 = v52[1];
        if ( v56 > 0x1D4C000 )
          v56 = 30720000;
        if ( (_DWORD)v15 )
        {
          v57 = v52[2];
          v58 = v56 - ((unsigned int)v15 >> 3);
          v59 = v58 + v15;
          v60 = ((unsigned int)v15 >> 3) - v56;
          v52[1] = v59;
          if ( v58 >= 0 )
            v60 = v58;
          v15 = v57 + v60 - (v57 >> 2);
          v52[2] = v15;
        }
        else
        {
          v52[1] = 8 * v56;
          v52[2] = 2 * v56;
        }
        if ( v52[4] < v56 )
          v52[4] = v56;
        if ( v52[3] > v56 )
          v52[3] = v56;
        v52[5] = 0;
      }
    }
  }
  if ( *(_BYTE *)(a1 + 160) )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v62 = MEMORY[0xFFFFF78000000008];
      v63 = &TimerTable[51 * a6];
      if ( MEMORY[0xFFFFF78000000008] != v63[3] )
      {
        v63[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * a6], MEMORY[0xFFFFF78000000008]);
        v63[3] = v62;
      }
      v61 = v63[2];
    }
    else
    {
      LODWORD(v61) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v15 = *(_QWORD *)(a1 + 712);
    if ( v15 && *(_DWORD *)(v15 + 36) && (v64 = *(_DWORD *)(v15 + 20), v64 + *(_DWORD *)(a1 + 760) - (int)v61 > 0) )
    {
      v65 = v61 - v64;
      v66 = *(_DWORD *)(v15 + 8) - a2;
      v67 = *(_WORD *)(a1 + 584);
      if ( v67 && (v67 & 2) != 0 )
      {
        v68 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL);
        if ( *(_DWORD *)(v68 + 144) < v66 )
          *(_DWORD *)(v68 + 144) = v66;
        v15 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL);
        if ( *(_DWORD *)(v15 + 148) < v65 )
          *(_DWORD *)(v15 + 148) = v65;
      }
    }
    else if ( *(_BYTE *)(a1 + 160) >= 3u )
    {
      goto LABEL_138;
    }
    *(_DWORD *)(a1 + 784) += v13;
  }
LABEL_138:
  v69 = *(_WORD *)(a1 + 584);
  if ( v69 )
  {
    if ( (v69 & 1) != 0 )
      *(_QWORD *)(**(_QWORD **)(a1 + 688) + 40LL) += v13;
    if ( (*(_BYTE *)(a1 + 584) & 2) != 0 && v28 )
    {
      v70 = v29 >> 10;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 100LL);
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 88LL) = v70;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688)
                                                                                             + 16LL)
                                                                                 + 88LL);
      v71 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL);
      if ( *(_BYTE *)(v71 + 44) )
      {
        *(_BYTE *)(v71 + 44) = 0;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 40LL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688)
                                                                                               + 16LL)
                                                                                   + 88LL);
      }
      v72 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL);
      if ( *(_DWORD *)(v72 + 92) < (unsigned int)v70 )
        *(_DWORD *)(v72 + 92) = v70;
      LOBYTE(v15) = 1;
      v73 = TcpComputeRtoTcbSendInternal(a1, v15);
      v74 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL);
      if ( *(_DWORD *)(v74 + 108) < v73 )
        *(_DWORD *)(v74 + 108) = v73;
      v75 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL);
      if ( *(_DWORD *)(v75 + 112) > v73 )
        *(_DWORD *)(v75 + 112) = v73;
    }
  }
  *a4 = *(_QWORD *)(a1 + 288);
  v76 = *(_QWORD *)(a1 + 280);
  if ( v13 == v76 )
  {
    v77 = *(_BYTE *)(a1 + 610);
    *(_QWORD *)(a1 + 280) = 0LL;
    if ( v77 < 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v79) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v79, BindingHandleByTcb);
      *(_WORD *)(a1 + 610) &= ~0x80u;
    }
    if ( *(_QWORD *)(a1 + 288) )
    {
      v80 = a7;
      do
      {
        v81 = *(_QWORD *)(a1 + 288);
        *(_QWORD *)(a1 + 288) = *(_QWORD *)v81;
        v82 = *(_QWORD *)(v81 + 64);
        *(_DWORD *)(v81 + 56) = 0;
        *(_QWORD *)(v81 + 24) = 0LL;
        v83 = *(_QWORD **)(a1 + 24);
        v84 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01E4DC0;
        v85 = *(_WORD *)(a1 + 114);
        v86 = *(_WORD *)(a1 + 112);
        v87 = (char *)v83[2];
        v88 = *(_DWORD *)(v81 + 96);
        v172 = v85;
        v174 = v86;
        v89 = **(char ***)(*v83 + 16LL);
        v90 = *(struct _KPROCESS **)(a1 + 632);
        if ( qword_1C01E4DC0 )
        {
          if ( *(_WORD *)(a1 + 618) == 2 )
          {
            if ( v90 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v90);
              v85 = v172;
              v86 = v174;
              v179[0] = ProcessId;
            }
            else
            {
              v179[0] = 0;
            }
            v179[3] = *(_DWORD *)v89;
            v179[2] = *(_DWORD *)v87;
            v181 = v86;
            v182 = v88 / 0xA;
            v180 = v85;
            v183 = v80 / 0xA;
            v179[1] = v82;
            v185 = 0LL;
            v184 = 0;
            v84(1546LL, v179, 40LL);
          }
          else
          {
            v92 = 2074;
            if ( dword_1C01E4A70 == 6 )
              v92 = 1562;
            if ( v90 )
            {
              v93 = (unsigned int)PsGetProcessId(v90);
              v85 = v172;
              v86 = v174;
              v196[0] = v93;
            }
            else
            {
              v196[0] = 0;
            }
            v196[1] = v82;
            v94 = v89 - v197;
            v95 = v197;
            v96 = 4LL;
            v97 = v87 - v197;
            do
            {
              *v95 = *(_DWORD *)((char *)v95 + v94);
              *(v95 - 4) = *(_DWORD *)((char *)v95 + v97);
              ++v95;
              --v96;
            }
            while ( v96 );
            v199 = v86;
            v198 = v85;
            v200 = v88 / 0xA;
            v203 = 0LL;
            v201 = a7 / 0xA;
            v202 = 0;
            v84(v92, v196, 64LL);
            v80 = a7;
          }
        }
      }
      while ( *(_QWORD *)(a1 + 288) );
    }
    *(_QWORD *)(a1 + 296) = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 280) = v76 - v13;
    while ( (unsigned __int64)v13 >= *(_QWORD *)(*(_QWORD *)(a1 + 288) + 24LL) )
    {
      v98 = *(_QWORD *)(a1 + 288);
      *(_QWORD *)(a1 + 288) = *(_QWORD *)v98;
      v13 -= *(_DWORD *)(v98 + 24);
      v99 = *(_DWORD *)(v98 + 96);
      v100 = *(_QWORD *)(v98 + 64);
      *(_QWORD *)(v98 + 24) = 0LL;
      *(_DWORD *)(v98 + 56) = 0;
      v101 = *(_QWORD **)(a1 + 24);
      v102 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01E4DC0;
      v103 = *(_WORD *)(a1 + 114);
      v104 = *(_WORD *)(a1 + 112);
      v105 = (char *)v101[2];
      v178 = v99;
      v175 = v103;
      v173 = v104;
      v106 = **(char ***)(*v101 + 16LL);
      v107 = *(struct _KPROCESS **)(a1 + 632);
      if ( qword_1C01E4DC0 )
      {
        if ( *(_WORD *)(a1 + 618) == 2 )
        {
          if ( v107 )
          {
            v108 = (unsigned int)PsGetProcessId(v107);
            v99 = v178;
            v103 = v175;
            v104 = v173;
            v186[0] = v108;
          }
          else
          {
            v186[0] = 0;
          }
          v109 = 1546LL;
          v186[3] = *(_DWORD *)v106;
          v186[2] = *(_DWORD *)v105;
          v186[1] = v100;
          v110 = v99 / 0xA;
          v111 = 40LL;
          v189 = v110;
          v188 = v104;
          v190 = a7 / 0xA;
          v112 = v186;
          v187 = v103;
          v192 = 0LL;
          v191 = 0;
        }
        else
        {
          v113 = 2074;
          if ( dword_1C01E4A70 == 6 )
            v113 = 1562;
          if ( v107 )
          {
            v114 = (unsigned int)PsGetProcessId(v107);
            v99 = v178;
            v103 = v175;
            v104 = v173;
            v204[0] = v114;
          }
          else
          {
            v204[0] = 0;
          }
          v204[1] = v100;
          v115 = v106 - v205;
          v116 = v205;
          v117 = 4LL;
          v118 = v105 - v205;
          do
          {
            *v116 = *(_DWORD *)((char *)v116 + v115);
            *(v116 - 4) = *(_DWORD *)((char *)v116 + v118);
            ++v116;
            --v117;
          }
          while ( v117 );
          v207 = v104;
          v206 = v103;
          v119 = v99 / 0xA;
          v111 = 64LL;
          v208 = v119;
          v109 = v113;
          v211 = 0LL;
          v209 = a7 / 0xA;
          v112 = v204;
          v210 = 0;
        }
        v102(v109, v112, v111, 0LL);
      }
    }
    if ( v13 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 288) + 24LL) -= v13;
      v120 = *(_QWORD *)(a1 + 288);
      v121 = *(_QWORD *)(v120 + 8);
      v122 = v120 + 8;
      v123 = *(_DWORD *)(v121 + 40) - *(_DWORD *)(v120 + 16);
      if ( v13 >= v123 )
      {
        do
        {
          v13 -= v123;
          *(_QWORD *)v122 = *(_QWORD *)v121;
          v122 = *(_QWORD *)(a1 + 288) + 8LL;
          v121 = *(_QWORD *)v122;
          v123 = *(_DWORD *)(*(_QWORD *)v122 + 40LL);
        }
        while ( v13 >= v123 );
        *(_DWORD *)(*(_QWORD *)(a1 + 288) + 16LL) = 0;
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 288) + 16LL) += v13;
    }
  }
  v124 = (int)v194;
  *v194 = *(_QWORD *)(a1 + 288);
  v125 = *(_QWORD *)(a1 + 280) == 0LL;
  *(_DWORD *)(a1 + 124) = a2;
  if ( v125 )
  {
    if ( (int)(*(_DWORD *)(a1 + 128) - a2) < 0 )
      *(_DWORD *)(a1 + 128) = a2;
    *(_DWORD *)(a1 + 116) &= ~0x1000u;
    v126 = a7;
    *(_DWORD *)(a1 + 296) = a7;
    *(_QWORD *)(a1 + 304) = 0LL;
    if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (v124 = 512, (*(_WORD *)(a1 + 610) & 0x200) != 0)) )
    {
      v127 = a6;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        v216[1] = 0LL;
        v170 = *(_DWORD *)(a1 + 192);
        v216[0] = a1;
        Template_pqqqqqq(v124, (unsigned int)&TCP_SEND_IDLE_BEGIN, (unsigned int)v216, a1, v170, 0, a6, a7, a7, 0);
      }
    }
    else
    {
      v127 = a6;
    }
  }
  else
  {
    if ( (int)(*(_DWORD *)(a1 + 128) - a2) < 0 )
    {
      v128 = *(_QWORD *)(a1 + 288);
      *(_DWORD *)(a1 + 128) = a2;
      *(_QWORD *)(a1 + 304) = v128;
      if ( v128 )
      {
        *(_QWORD *)(a1 + 312) = *(_QWORD *)(v128 + 24);
        *(_QWORD *)(a1 + 320) = *(_QWORD *)(v128 + 8);
        *(_DWORD *)(a1 + 328) = *(_DWORD *)(v128 + 16);
      }
    }
    v126 = a7;
    v127 = a6;
    if ( (int)(*(_DWORD *)(a1 + 136) - a2) <= 0 )
      *(_DWORD *)(a1 + 116) &= ~0x1000u;
  }
  if ( (((*(_WORD *)(a1 + 122) & 0x3E) - 24) & 0xFFFD) == 0 )
    TcpTcbChangeFastopenState(a1, 11LL);
  if ( (*(_DWORD *)(a1 + 612) & 0x80u) == 0 )
  {
    if ( (*(_WORD *)(a1 + 120) & 0x800) != 0 && *(_BYTE *)(a1 + 169) > 1u )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_c854ed953d403cb9a83a685edabf52f4_Traceguids, a1);
      }
      v129 = *(unsigned __int16 *)(a1 + 120);
      *(_BYTE *)(a1 + 169) = 0;
      if ( (v129 & 0x600) != 0 )
        TcpTerminateSpuriousRtoDetection(a1, (v129 >> 9) & 3);
    }
    v130 = *(unsigned __int16 *)(a1 + 120);
    LOWORD(v130) = v130 & 0x800;
    if ( (_WORD)v130 && *(_BYTE *)(a1 + 169) != 1
      || (*(_DWORD *)(a1 + 612) & 0x100000) != 0
      || *(_DWORD *)(a1 + 116) < 0x80000000
      || *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 176) <= 0 )
    {
      if ( (_WORD)v130 && *(_BYTE *)(a1 + 169) == 1 )
        TcpExitBHModeDuetoAckRcved(a1);
    }
    else
    {
      if ( dword_1C01DE0A4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v130 = 512LL, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            LODWORD(v169) = *(_DWORD *)(a1 + 176);
            v217 = a1;
            Template_pqqzq(v130, &TCP_BH_DETECT_FULL_SIZE_ACK, &v217, a1, v169, 0, 0LL, 0);
          }
        }
      }
      *(_DWORD *)(a1 + 612) |= 0x100000u;
      v131 = a6;
      if ( (*(_DWORD *)(a1 + 116) & 0x2000000) != 0 )
        goto LABEL_239;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
      v132 = (char *)qword_1C01E5298;
      v133 = a1 + 520;
      *(_DWORD *)(a1 + 116) |= 0x2000000u;
      v134 = &v132[64 * (unsigned __int64)a6];
      *(_QWORD *)(a1 + 520) = 0LL;
      if ( *((_QWORD *)v134 + 1) )
      {
        **((_QWORD **)v134 + 2) = v133;
        v134 = (char *)qword_1C01E5298 + 64 * (unsigned __int64)a6;
      }
      else
      {
        *((_QWORD *)v134 + 1) = v133;
      }
      v125 = *(_DWORD *)v134 == 0;
      *((_QWORD *)v134 + 2) = v133;
      if ( !v125 )
        goto LABEL_239;
      MicrosecondCount = TcpQueryMicrosecondCount(v127, 0LL);
      TcpDeferExecution(MicrosecondCount / 0x3E8, v127);
    }
    v131 = a6;
LABEL_239:
    if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 144) > 0 )
    {
      v136 = *(_QWORD *)(a1 + 24);
      v137 = *(_DWORD *)(a1 + 124) + *(_DWORD *)(a1 + 148);
      v138 = *(_QWORD *)(a1 + 680);
      if ( v137 - *(_DWORD *)(a1 + 132) < 0 )
        v137 = *(_DWORD *)(a1 + 132);
      *(_DWORD *)(a1 + 144) = v137;
      if ( !v136
        || !v138
        || (v139 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v136 + 32) != (_DWORD)v139)
        || *(_DWORD *)(v138 + 24) != (_DWORD)v139 )
      {
        *(_DWORD *)(a1 + 116) |= 0x80000u;
        if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
          v140 = (char *)qword_1C01E5298;
          v141 = a1 + 520;
          *(_DWORD *)(a1 + 116) |= 0x2000000u;
          v142 = &v140[64 * v131];
          *(_QWORD *)(a1 + 520) = 0LL;
          if ( *((_QWORD *)v142 + 1) )
          {
            **((_QWORD **)v142 + 2) = v141;
            v142 = (char *)qword_1C01E5298 + 64 * v131;
          }
          else
          {
            *((_QWORD *)v142 + 1) = v141;
          }
          v125 = *(_DWORD *)v142 == 0;
          *((_QWORD *)v142 + 2) = v141;
          if ( v125 )
          {
            v143 = TcpQueryMicrosecondCount(v127, 0LL);
            TcpDeferExecution(v143 / 0x3E8, v127);
          }
        }
      }
      if ( (*(_DWORD *)(a1 + 612) & 0x2000) != 0 )
        TcpUpdateBacklogTcbSend(a1, v127);
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 160LL) == 2 )
      {
        v144 = *(_QWORD *)(a1 + 696);
        if ( v144 )
        {
          v145 = *(_DWORD *)(v144 + 80);
          if ( (v145 & 2) != 0 || (v145 & 0x2000000) == 0 )
          {
            v146 = *(_DWORD *)(v144 + 80);
            if ( (v146 & 2) == 0 )
              *(_DWORD *)(v144 + 80) = v146 | 0x2000000;
          }
          else if ( ((*(_DWORD *)(a1 + 532) + (*(_DWORD *)(a1 + 528) >> 3)) & 0xFFFFFC00) <= 0x5000 )
          {
            OlmSetConnectionOffloadCandidate(a1);
          }
        }
      }
    }
  }
  v147 = *(unsigned __int16 *)(a1 + 120);
  if ( (v147 & 0x3000) == 0x1000 )
  {
    v148 = *(_DWORD *)(a1 + 556);
    *(_WORD *)(a1 + 120) = v147 & 0xCFFF | 0x2000;
    v147 = 60000;
    if ( v148 > 0xEA60 )
      v148 = 60000;
    *(_DWORD *)(a1 + 548) = v148;
  }
  v149 = *(_DWORD *)(a1 + 132);
  *(_BYTE *)(a1 + 560) = 0;
  *(_DWORD *)(a1 + 556) = 0;
  if ( *(_DWORD *)(a1 + 124) == v149 )
  {
    *(_DWORD *)(a1 + 812) = 0;
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v147 = 512, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
        {
          v218[1] = 0LL;
          v218[0] = a1;
          Template_pqq(v147, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v218, a1, 0, 0);
        }
      }
    }
  }
  else
  {
    v150 = TcpComputeRtoTcbSendInternal(a1, 0LL);
    *(_DWORD *)(a1 + 556) = v150;
    v151 = v150;
    v152 = *(_QWORD *)(a1 + 56);
    v153 = v150 + v126;
    if ( v150 + v126 != *(_DWORD *)(a1 + 812) )
    {
      if ( !v153 )
        v153 = 1;
      *(_DWORD *)(a1 + 812) = v153;
      v154 = *(_DWORD *)(a1 + 808);
      if ( !v154 || v153 - v154 < 0 )
      {
        v155 = PartitionMask;
        v156 = v152;
        v157 = (char *)PartitionTable + 152 * (unsigned __int16)(v152 & PartitionMask);
        v158 = *(PKSPIN_LOCK *)v157;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v157, &LockHandle);
        v159 = 0;
        if ( *((int *)v158 + 2) >= 0 )
        {
          v160 = v158 + 8;
          do
          {
            while ( *v160 )
              ;
            ++v159;
            v160 += 16;
          }
          while ( v159 <= *((_DWORD *)v158 + 2) );
        }
        if ( v155 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v161 = PartitionMask;
            v157 = (char *)PartitionTable + 152 * (unsigned __int16)(v156 & PartitionMask);
            RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v157, &LockHandle);
          }
          while ( v161 != PartitionMask );
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v157 + 3)) )
          RtlResumeTimerWheel(*((_QWORD *)v157 + 3), a7);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v157 + 3), a1 + 792) )
        {
          v162 = *(_DWORD *)(a1 + 808);
          v163 = *((_DWORD *)v157 + 34);
          if ( v162 )
          {
            if ( !v163 || (int)(v162 - v163) < 0 )
            {
              *((_DWORD *)v157 + 34) = v162;
              v164 = (v157 - (_BYTE *)PartitionTable) / 152;
              ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
              TcpTimerUpdateNextExpirationTick(&TimerTable[51 * ((unsigned int)v164 % ActiveProcessorCount)], v162);
            }
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v166 = 2;
      v167 = &TimerTable[51 * a6];
      v168 = *((_WORD *)v167 + 16);
      if ( v168 )
        v166 = v168 - 1;
      if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0) )
      {
        v219[1] = 0LL;
        v219[0] = a1;
        Template_pqqqxxii(
          51 * a6,
          a6,
          (unsigned int)v219,
          a1,
          0,
          v151,
          a6,
          v167[3],
          v167[2],
          TimerTable[51 * a6 + 5 + v166],
          TimerTable[51 * a6 + 8 + v166]);
      }
    }
  }
}
