/*
 * XREFs of TcpDequeueTcbSend @ 0x1C0059550
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002D3D4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C002EA60 (TcpUpdateBacklogTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpCcmNotifyEvent @ 0x1C00530E0 (TcpCcmNotifyEvent.c)
 *     TcpBwManageTrackedData @ 0x1C005B360 (TcpBwManageTrackedData.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0092450 (TcpComputeRtoTcbSendInternal.c)
 *     TcpComputeRtoTcb @ 0x1C0094278 (TcpComputeRtoTcb.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C0094CF0 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpDequeueTcbSack @ 0x1C009A258 (TcpDequeueTcbSack.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009E058 (TcpTerminateSpuriousRtoDetection.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C00A0724 (OlmQueryBindingHandleByTcb.c)
 *     TcpUpdateRtoTcbSend @ 0x1C00A2608 (TcpUpdateRtoTcbSend.c)
 *     TcpExitBHModeDuetoAckRcved @ 0x1C00A9138 (TcpExitBHModeDuetoAckRcved.c)
 *     TcpDeferExecution @ 0x1C00AB2E4 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqq @ 0x1C0120040 (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqq @ 0x1C01200D0 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqq @ 0x1C0120170 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqqqqqq @ 0x1C0120304 (McTemplateK0pqqqqqqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0120628 (McTemplateK0pqqqxxii.c)
 *     McTemplateK0pqqzq @ 0x1C0120700 (McTemplateK0pqqzq.c)
 *     McTemplateK0pzqq @ 0x1C01207DC (McTemplateK0pzqq.c)
 *     TcpTcbChangeFastopenState @ 0x1C0121AB8 (TcpTcbChangeFastopenState.c)
 *     WPP_SF_qd @ 0x1C0121DEC (WPP_SF_qd.c)
 *     OlmSetConnectionOffloadCandidate @ 0x1C012CF5C (OlmSetConnectionOffloadCandidate.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 */

void __fastcall TcpDequeueTcbSend(
        int *Arg0,
        int a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v8; // ebx
  __int64 v10; // rdx
  int v12; // r15d
  BOOL v13; // eax
  unsigned int v14; // r15d
  __int64 v15; // rsi
  unsigned int LockArray_high; // ecx
  __int64 v17; // r14
  KSPIN_LOCK v18; // rbx
  KSPIN_LOCK v19; // rbx
  KSPIN_LOCK *v20; // rsi
  LARGE_INTEGER v21; // rax
  LARGE_INTEGER v22; // r9
  LARGE_INTEGER v23; // r8
  unsigned __int16 v24; // dx
  unsigned __int64 v25; // rcx
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // ax
  unsigned int *v28; // rcx
  _DWORD *v29; // rcx
  unsigned int *v30; // rcx
  int v31; // ecx
  char v32; // al
  __int64 v33; // rax
  __int64 v34; // rdx
  unsigned int v35; // ecx
  char v36; // r12
  unsigned __int64 v37; // rsi
  unsigned int v38; // r11d
  unsigned __int64 v39; // rsi
  KSPIN_LOCK v40; // rbx
  KSPIN_LOCK *v41; // rsi
  LARGE_INTEGER v42; // rax
  LARGE_INTEGER v43; // r9
  LARGE_INTEGER v44; // r8
  unsigned __int16 v45; // dx
  unsigned __int64 v46; // rcx
  unsigned __int16 v47; // ax
  unsigned __int16 v48; // dx
  unsigned __int16 v49; // r8
  __int16 v50; // ax
  int v51; // ecx
  int v52; // edx
  int v53; // ecx
  __int16 v54; // ax
  _DWORD *v55; // r8
  int v56; // ecx
  int v57; // eax
  unsigned int v58; // eax
  _DWORD *v59; // rcx
  unsigned int *v60; // r14
  KSPIN_LOCK v61; // rax
  KSPIN_LOCK v62; // rbx
  KSPIN_LOCK *v63; // r13
  unsigned int v64; // eax
  unsigned int v65; // r8d
  int v66; // r9d
  unsigned int v67; // ecx
  int v68; // edx
  KSPIN_LOCK v69; // rax
  KSPIN_LOCK v70; // rbx
  KSPIN_LOCK *v71; // r14
  int v72; // r8d
  __int16 v73; // cx
  unsigned int v74; // eax
  __int64 v75; // r8
  unsigned int v76; // ecx
  __int16 v77; // ax
  unsigned __int64 v78; // rsi
  __int64 v79; // rcx
  __int64 v80; // rcx
  unsigned int v81; // eax
  __int64 v82; // rdx
  __int64 v83; // rdx
  __int64 v84; // rax
  char v85; // al
  __int64 BindingHandleByTcb; // rax
  int v87; // r11d
  __int64 v88; // rdx
  unsigned int v89; // r14d
  __int64 v90; // rdx
  unsigned int v91; // r13d
  __int64 v92; // r15
  _QWORD *v93; // rax
  void (__fastcall *v94)(__int64, _DWORD *, __int64); // r12
  __int16 v95; // r8
  __int16 v96; // r9
  char *v97; // rbx
  char *v98; // rsi
  struct _KPROCESS *v99; // rcx
  unsigned int ProcessId; // eax
  unsigned int v101; // r14d
  unsigned int v102; // eax
  signed __int64 v103; // rsi
  _DWORD *v104; // rcx
  __int64 v105; // rdx
  signed __int64 v106; // rbx
  __int64 v107; // rdx
  unsigned int v108; // r8d
  __int64 v109; // r12
  _QWORD *v110; // rax
  void (__fastcall *v111)(__int64, _DWORD *, __int64); // r13
  __int16 v112; // r9
  __int16 v113; // r10
  char *v114; // rbx
  char *v115; // rsi
  struct _KPROCESS *v116; // rcx
  unsigned int v117; // eax
  unsigned int v118; // r14d
  unsigned int v119; // eax
  signed __int64 v120; // rsi
  _DWORD *v121; // rcx
  __int64 v122; // rdx
  signed __int64 v123; // rbx
  __int64 v124; // rax
  __int64 v125; // r8
  _QWORD *v126; // rdx
  unsigned int v127; // ecx
  __int64 v128; // rax
  unsigned int v129; // eax
  unsigned int v130; // eax
  unsigned int v131; // ebx
  unsigned int v132; // esi
  __int64 v133; // rcx
  unsigned int v134; // edx
  __int16 v135; // cx
  int v136; // edx
  __int64 v137; // r9
  int v138; // edx
  __int64 v139; // r8
  unsigned __int64 v140; // rcx
  char *v141; // rdx
  char *v142; // rcx
  char *v143; // rcx
  bool v144; // zf
  unsigned __int64 MicrosecondCount; // rax
  __int64 v146; // rcx
  int v147; // eax
  int v148; // eax
  __int16 v149; // cx
  unsigned int v150; // eax
  int v151; // eax
  int v152; // eax
  char v153; // r12
  __int64 v154; // rdx
  int v155; // ecx
  int v156; // eax
  __int16 v157; // r13
  __int16 v158; // r14
  char *v159; // rsi
  PKSPIN_LOCK v160; // rbx
  int v161; // edx
  _DWORD *v162; // rcx
  __int16 v163; // bx
  int v164; // r14d
  int v165; // ecx
  __int64 v166; // rbx
  ULONG ActiveProcessorCount; // eax
  unsigned __int16 v168; // r10
  KSPIN_LOCK *v169; // r9
  __int16 v170; // ax
  __int64 Arg1; // [rsp+20h] [rbp-E0h]
  char Arg1a; // [rsp+20h] [rbp-E0h]
  unsigned int Arg2; // [rsp+28h] [rbp-D8h]
  unsigned int Arg3; // [rsp+30h] [rbp-D0h]
  unsigned int v175; // [rsp+38h] [rbp-C8h]
  __int16 v176; // [rsp+60h] [rbp-A0h]
  __int16 v177; // [rsp+60h] [rbp-A0h]
  __int16 v178; // [rsp+62h] [rbp-9Eh]
  __int16 v179; // [rsp+62h] [rbp-9Eh]
  unsigned int v182; // [rsp+78h] [rbp-88h]
  _DWORD v183[4]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v184; // [rsp+90h] [rbp-70h]
  __int16 v185; // [rsp+92h] [rbp-6Eh]
  unsigned int v186; // [rsp+94h] [rbp-6Ch]
  unsigned int v187; // [rsp+98h] [rbp-68h]
  int v188; // [rsp+9Ch] [rbp-64h]
  __int64 v189; // [rsp+A0h] [rbp-60h]
  _DWORD v190[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v191; // [rsp+B8h] [rbp-48h]
  __int16 v192; // [rsp+BAh] [rbp-46h]
  unsigned int v193; // [rsp+BCh] [rbp-44h]
  unsigned int v194; // [rsp+C0h] [rbp-40h]
  int v195; // [rsp+C4h] [rbp-3Ch]
  __int64 v196; // [rsp+C8h] [rbp-38h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+D0h] [rbp-30h] BYREF
  LARGE_INTEGER v198; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD *v199; // [rsp+E0h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  _DWORD v201[6]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v202[16]; // [rsp+118h] [rbp+18h] BYREF
  __int16 v203; // [rsp+128h] [rbp+28h]
  __int16 v204; // [rsp+12Ah] [rbp+2Ah]
  unsigned int v205; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v206; // [rsp+130h] [rbp+30h]
  int v207; // [rsp+134h] [rbp+34h]
  __int64 v208; // [rsp+138h] [rbp+38h]
  _DWORD v209[6]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v210[16]; // [rsp+158h] [rbp+58h] BYREF
  __int16 v211; // [rsp+168h] [rbp+68h]
  __int16 v212; // [rsp+16Ah] [rbp+6Ah]
  unsigned int v213; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v214; // [rsp+170h] [rbp+70h]
  int v215; // [rsp+174h] [rbp+74h]
  __int64 v216; // [rsp+178h] [rbp+78h]
  _QWORD v217[2]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v218[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v219[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  GUID Activity; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v221[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v222[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v223[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v224[2]; // [rsp+1F0h] [rbp+F0h] BYREF

  v199 = a5;
  v8 = a2;
  v10 = Arg0[27];
  v12 = a2 - (((unsigned __int8)TcpThFlags[v10] >> 1) & 1) - Arg0[31];
  if ( (unsigned __int16)(((*((_WORD *)Arg0 + 61) >> 1) & 0x1F) - 12) <= 1u && (int)v10 >= 4 )
    --v12;
  v13 = (Arg0[30] & 4) != 0 && v8 == Arg0[33];
  v14 = v12 - v13;
  v15 = a6;
  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 2) + 128LL) + ((unsigned __int64)a6 << 7) + 64) -= v14;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v217[0] = Arg0;
    v217[1] = 0LL;
    McTemplateK0pzqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SEND_ADVANCE,
      (unsigned int)v217,
      (_DWORD)Arg0,
      (__int64)&unk_1C01C51B0,
      v14,
      Arg0[31]);
  }
  if ( *((char *)Arg0 + 584) < 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v17 = *(_QWORD *)(*((_QWORD *)Arg0 + 86) + 56LL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v19 = MEMORY[0xFFFFF78000000008];
      v20 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v20[3] )
      {
        v21 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v22 = PerformanceFrequency;
        v23 = v21;
        v24 = *((_WORD *)v20 + 16);
        v25 = ((1000000 * HIDWORD(v21.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
            + (((1000000 * HIDWORD(v21.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v21.LowPart)
            / PerformanceFrequency.QuadPart;
        v26 = 2;
        if ( v24 )
          v26 = v24 - 1;
        if ( (__int64)(v20[v26 + 5] - v23.QuadPart) <= 0 )
          v20[v24 + 5] = v23.QuadPart;
        else
          v20[v24 + 5] = v20[v26 + 5];
        if ( (__int64)(v20[v26 + 11] - v25) <= 0 )
        {
          v20[v24 + 11] = v25;
        }
        else
        {
          v20[v24 + 11] = v20[v26 + 11];
          v25 = v20[v26 + 11];
        }
        v20[v24 + 8] = v22.QuadPart;
        v20[v24 + 14] = v19;
        v27 = *((_WORD *)v20 + 16) + 1;
        v20[2] = v25;
        v20[3] = v19;
        *((_WORD *)v20 + 16) = v27 % 3u;
      }
      v18 = v20[2];
      v15 = a6;
    }
    else
    {
      LODWORD(v18) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 3), 28LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, Arg0, v14);
    }
    TcpBwManageTrackedData(Arg0, v17, (unsigned int)v18);
    v8 = a2;
    if ( *((char *)Arg0 + 584) < 0 )
      *(_DWORD *)(*(_QWORD *)(v17 + 32) + 4LL * *(unsigned __int8 *)(v17 + 17)) += v14;
  }
  if ( (Arg0[29] & 0x8000000) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)Arg0 + 89) + 44LL) -= v14;
    v28 = (unsigned int *)*((_QWORD *)Arg0 + 89);
    if ( (int)(v8 - *v28) > 0 )
    {
      *v28 = v8;
      v29 = (_DWORD *)*((_QWORD *)Arg0 + 89);
      if ( v29[1] - *v29 < 0 )
        v29[1] = *v29;
    }
  }
  else
  {
    v30 = (unsigned int *)*((_QWORD *)Arg0 + 89);
    if ( v30 && (int)(v8 - *v30) > 0 )
      *v30 = v8;
  }
  v31 = v8 - 1;
  if ( Arg0[155] > v8 - 1 )
    v31 = Arg0[155];
  v32 = *((_BYTE *)Arg0 + 601);
  Arg0[155] = v31;
  if ( (v32 & 4) != 0 )
  {
    v33 = *((_QWORD *)Arg0 + 89);
    if ( v33 )
    {
      if ( *(_QWORD *)(v33 + 24) )
        TcpDequeueTcbSack(Arg0, v8);
      else
        *(_DWORD *)(v33 + 52) = v8;
    }
  }
  v34 = 30720000LL;
  if ( (*((_BYTE *)Arg0 + 601) & 0x10) == 0 )
  {
    if ( *((_QWORD *)Arg0 + 67) && (int)(v8 - Arg0[136]) > 0 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v40 = MEMORY[0xFFFFF78000000008];
        v41 = &TimerTable[51 * v15];
        if ( MEMORY[0xFFFFF78000000008] != v41[3] )
        {
          v42 = KeQueryPerformanceCounter(&v198);
          v43 = v198;
          v44 = v42;
          v45 = *((_WORD *)v41 + 16);
          v46 = ((1000000 * HIDWORD(v42.QuadPart) / (unsigned __int64)v198.QuadPart) << 32)
              + (((1000000 * HIDWORD(v42.QuadPart) % (unsigned __int64)v198.QuadPart) << 32) + 1000000LL * v42.LowPart)
              / v198.QuadPart;
          if ( v45 )
            v47 = v45 - 1;
          else
            v47 = 2;
          if ( (__int64)(v41[v47 + 5] - v44.QuadPart) <= 0 )
            v41[v45 + 5] = v44.QuadPart;
          else
            v41[v45 + 5] = v41[v47 + 5];
          if ( (__int64)(v41[v47 + 11] - v46) <= 0 )
          {
            v41[v45 + 11] = v46;
          }
          else
          {
            v41[v45 + 11] = v41[v47 + 11];
            v46 = v41[v47 + 11];
          }
          v41[v45 + 8] = v43.QuadPart;
          v41[v45 + 14] = v40;
          v48 = *((_WORD *)v41 + 16) + 1;
          v41[2] = v46;
          v49 = v48;
          v41[3] = v40;
          v34 = v48 / 3u;
          *((_WORD *)v41 + 16) = v49 - 3 * v34;
        }
        v39 = v41[2];
        v8 = a2;
      }
      else
      {
        v39 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v37 = v39 - *((_QWORD *)Arg0 + 67);
      v36 = 1;
      if ( v37 > 0x1D4C000 )
        v37 = 30720000LL;
      if ( (Arg0[30] & 0x3000) == 0x3000 && (Arg0[29] & 1) != 0 )
      {
        v50 = (*((_WORD *)Arg0 + 61) >> 1) & 0x1F;
        if ( v50 )
        {
          if ( v50 != 19 && v37 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
            TcpTcbChangeFastopenState(Arg0, 21LL);
        }
      }
      v51 = Arg0[153];
      if ( (v51 & 1) != 0 )
      {
        v52 = v37 - ((unsigned int)Arg0[132] >> 3);
        Arg0[132] += v52;
        if ( v52 < 0 )
          v52 = -v52;
        v34 = Arg0[133] + v52 - ((unsigned int)Arg0[133] >> 2);
        Arg0[133] = v34;
      }
      else
      {
        v53 = v51 | 1;
        Arg0[132] = 8 * v37;
        Arg0[133] = 2 * v37;
        Arg0[153] = v53;
        if ( (v53 & 0x7000000u) < 0x7000000 && (v53 & 0xE00000u) < 0xE00000 )
          Arg0[153] = v53 ^ (v53 ^ (v53 + 0x200000)) & 0xE00000;
      }
      v54 = Arg0[30] & 0x3000;
      *((_QWORD *)Arg0 + 67) = 0LL;
      if ( v54 == 12288 && v37 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
      {
        Arg0[153] &= ~1u;
        TcpUpdateRtoTcbSend(Arg0, (unsigned int)v37);
      }
      Arg0[137] = 0;
      *((_WORD *)Arg0 + 60) &= 0x8FFFu;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        v175 = (unsigned int)Arg0[132] >> 13;
        v218[1] = 0LL;
        v218[0] = Arg0;
        McTemplateK0pqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SRTT_MEASUREMENT_COMPLETE,
          (unsigned int)v218,
          (_DWORD)Arg0,
          0,
          a7,
          v37 >> 10,
          v175);
      }
      goto LABEL_93;
    }
LABEL_92:
    v37 = 0LL;
    v36 = 0;
LABEL_93:
    v38 = a7;
    goto LABEL_94;
  }
  if ( !a3 )
    goto LABEL_92;
  v35 = *(_DWORD *)(a3 + 6);
  if ( !v35 )
    goto LABEL_92;
  v36 = 1;
  v37 = (unsigned __int64)(a7 - _byteswap_ulong(v35)) << 10;
  if ( v37 > 0x1D4C000 )
    v37 = 30720000LL;
  TcpUpdateRtoTcbSend(Arg0, (unsigned int)v37);
LABEL_94:
  if ( Arg0[27] < 4 )
    TcpUpdateTemplateAndCacheTemplateOptions(Arg0, v38 << 10);
  if ( v36 )
  {
    TcpCcmNotifyEvent((__int64)Arg0, 2LL, v37, 0, Arg1, 0);
    if ( (*((_BYTE *)Arg0 + 605) & 0x40) != 0 )
    {
      v55 = (_DWORD *)*((_QWORD *)Arg0 + 90);
      v34 = (unsigned int)Arg0[132] >> 3;
      if ( *v55 > (unsigned int)v34 )
      {
        v56 = 1000;
        *v55 = v34;
        v34 = (unsigned int)v34 >> 2;
        v57 = 1000;
        if ( (unsigned int)v34 > 0x3E8 )
          v57 = v34;
        v55[1] = v57;
        v58 = (unsigned int)(8 * v57) >> 4;
        if ( v58 > 0x3E8 )
          v56 = v58;
        v55[2] = v56;
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_114;
      if ( TcpipTraceFiltersExist && (*((_WORD *)Arg0 + 305) & 0x200) == 0
        || (Microsoft_Windows_TCPIPEnableBits & 0x40000) == 0 )
      {
        goto LABEL_110;
      }
      v59 = (_DWORD *)*((_QWORD *)Arg0 + 90);
      v219[0] = Arg0;
      v219[1] = 0LL;
      McTemplateK0pqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RACK_EVENT,
        (unsigned int)v219,
        (_DWORD)Arg0,
        6,
        *v59,
        v59[1],
        v59[2],
        v8,
        v37,
        (unsigned int)Arg0[132] >> 3);
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
    {
LABEL_114:
      if ( (unsigned int)Arg0[190] > v37 )
        Arg0[190] = v37;
      goto LABEL_116;
    }
LABEL_110:
    if ( (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      Arg3 = (unsigned int)Arg0[132] >> 3;
      *(_QWORD *)Activity.Data4 = 0LL;
      Arg2 = (unsigned int)Arg0[133] >> 2;
      *(_QWORD *)&Activity.Data1 = Arg0;
      McTemplateK0pqqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_RTT_SAMPLE,
        &Activity,
        Arg0,
        v37,
        Arg2,
        Arg3);
    }
    goto LABEL_114;
  }
LABEL_116:
  if ( (Arg0[146] & 0x40) != 0 )
  {
    v60 = *(unsigned int **)(*((_QWORD *)Arg0 + 86) + 48LL);
    if ( v60[5] )
    {
      if ( (int)(v8 - v60[6]) > 0 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v62 = MEMORY[0xFFFFF78000000008];
          v63 = &TimerTable[51 * a6];
          if ( MEMORY[0xFFFFF78000000008] != v63[3] )
          {
            v63[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * a6],
                       MEMORY[0xFFFFF78000000008]);
            v63[3] = v62;
          }
          v61 = v63[2];
        }
        else
        {
          LODWORD(v61) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v64 = v61 - v60[5];
        v34 = v60[1];
        if ( v64 > 0x1D4C000 )
          v64 = 30720000;
        if ( (_DWORD)v34 )
        {
          v65 = v60[2];
          v66 = v64 - ((unsigned int)v34 >> 3);
          v67 = v66 + v34;
          v68 = ((unsigned int)v34 >> 3) - v64;
          v60[1] = v67;
          if ( v66 >= 0 )
            v68 = v66;
          v34 = v65 + v68 - (v65 >> 2);
          v60[2] = v34;
        }
        else
        {
          v60[1] = 8 * v64;
          v60[2] = 2 * v64;
        }
        if ( v60[4] < v64 )
          v60[4] = v64;
        if ( v60[3] > v64 )
          v60[3] = v64;
        v60[5] = 0;
      }
    }
  }
  if ( *((_BYTE *)Arg0 + 160) )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v70 = MEMORY[0xFFFFF78000000008];
      v71 = &TimerTable[51 * a6];
      if ( MEMORY[0xFFFFF78000000008] != v71[3] )
      {
        v71[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[51 * a6], MEMORY[0xFFFFF78000000008]);
        v71[3] = v70;
      }
      v69 = v71[2];
    }
    else
    {
      LODWORD(v69) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v34 = *((_QWORD *)Arg0 + 89);
    if ( v34 && *(_DWORD *)(v34 + 36) && (v72 = *(_DWORD *)(v34 + 20), v72 + Arg0[190] - (int)v69 > 0) )
    {
      v73 = *((_WORD *)Arg0 + 292);
      v74 = v69 - v72;
      if ( v73 && (v73 & 2) != 0 )
      {
        v75 = *(_QWORD *)(*((_QWORD *)Arg0 + 86) + 16LL);
        v76 = *(_DWORD *)(v34 + 8) - a2;
        if ( *(_DWORD *)(v75 + 144) < v76 )
          *(_DWORD *)(v75 + 144) = v76;
        v34 = *(_QWORD *)(*((_QWORD *)Arg0 + 86) + 16LL);
        if ( *(_DWORD *)(v34 + 148) < v74 )
          *(_DWORD *)(v34 + 148) = v74;
      }
    }
    else if ( *((_BYTE *)Arg0 + 160) >= 3u )
    {
      goto LABEL_153;
    }
    Arg0[196] += v14;
  }
LABEL_153:
  v77 = *((_WORD *)Arg0 + 292);
  if ( v77 )
  {
    if ( (v77 & 1) != 0 )
      *(_QWORD *)(**((_QWORD **)Arg0 + 86) + 40LL) += v14;
    if ( (Arg0[146] & 2) != 0 && v36 )
    {
      v78 = v37 >> 10;
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 86) + 16LL) + 100LL);
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 86) + 16LL) + 88LL) = v78;
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 86) + 16LL) + 96LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 86)
                                                                                              + 16LL)
                                                                                  + 88LL);
      v79 = *(_QWORD *)(*((_QWORD *)Arg0 + 86) + 16LL);
      if ( *(_BYTE *)(v79 + 44) )
      {
        *(_BYTE *)(v79 + 44) = 0;
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 86) + 16LL) + 40LL);
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 86) + 16LL) + 36LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 86)
                                                                                                + 16LL)
                                                                                    + 88LL);
      }
      v80 = *(_QWORD *)(*((_QWORD *)Arg0 + 86) + 16LL);
      if ( *(_DWORD *)(v80 + 92) < (unsigned int)v78 )
        *(_DWORD *)(v80 + 92) = v78;
      LOBYTE(v34) = 1;
      v81 = TcpComputeRtoTcbSendInternal(Arg0, v34);
      v82 = *(_QWORD *)(*((_QWORD *)Arg0 + 86) + 16LL);
      if ( *(_DWORD *)(v82 + 108) < v81 )
        *(_DWORD *)(v82 + 108) = v81;
      v83 = *(_QWORD *)(*((_QWORD *)Arg0 + 86) + 16LL);
      if ( *(_DWORD *)(v83 + 112) > v81 )
        *(_DWORD *)(v83 + 112) = v81;
    }
  }
  *a4 = *((_QWORD *)Arg0 + 36);
  v84 = *((_QWORD *)Arg0 + 35);
  if ( v14 == v84 )
  {
    v85 = *((_BYTE *)Arg0 + 610);
    *((_QWORD *)Arg0 + 35) = 0LL;
    if ( v85 < 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(Arg0);
      LOBYTE(v88) = 1;
      NetioNcmFastActiveReferenceRequest((unsigned int)(v87 + 11), v88, BindingHandleByTcb);
      *((_WORD *)Arg0 + 305) &= ~0x80u;
    }
    if ( *((_QWORD *)Arg0 + 36) )
    {
      v89 = a7;
      do
      {
        v90 = *((_QWORD *)Arg0 + 36);
        *((_QWORD *)Arg0 + 36) = *(_QWORD *)v90;
        v91 = *(_DWORD *)(v90 + 88);
        v92 = *(_QWORD *)(v90 + 64);
        *(_DWORD *)(v90 + 56) = 0;
        *(_QWORD *)(v90 + 24) = 0LL;
        v93 = (_QWORD *)*((_QWORD *)Arg0 + 3);
        v94 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01F6D20;
        v95 = *((_WORD *)Arg0 + 57);
        v96 = *((_WORD *)Arg0 + 56);
        v97 = (char *)v93[2];
        v176 = v95;
        v178 = v96;
        v98 = **(char ***)(*v93 + 16LL);
        v99 = (struct _KPROCESS *)*((_QWORD *)Arg0 + 79);
        if ( qword_1C01F6D20 )
        {
          if ( *((_WORD *)Arg0 + 309) == 2 )
          {
            if ( v99 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v99);
              v95 = v176;
              v96 = v178;
              v183[0] = ProcessId;
            }
            else
            {
              v183[0] = 0;
            }
            v183[3] = *(_DWORD *)v98;
            v183[2] = *(_DWORD *)v97;
            v185 = v96;
            v186 = v91 / 0xA;
            v184 = v95;
            v187 = v89 / 0xA;
            v183[1] = v92;
            v189 = 0LL;
            v188 = 0;
            v94(1546LL, v183, 40LL);
          }
          else
          {
            v101 = 2074;
            if ( dword_1C01F69D0 == 6 )
              v101 = 1562;
            if ( v99 )
            {
              v102 = (unsigned int)PsGetProcessId(v99);
              v95 = v176;
              v96 = v178;
              v201[0] = v102;
            }
            else
            {
              v201[0] = 0;
            }
            v201[1] = v92;
            v103 = v98 - v202;
            v104 = v202;
            v105 = 4LL;
            v106 = v97 - v202;
            do
            {
              *v104 = *(_DWORD *)((char *)v104 + v103);
              *(v104 - 4) = *(_DWORD *)((char *)v104 + v106);
              ++v104;
              --v105;
            }
            while ( v105 );
            v204 = v96;
            v203 = v95;
            v205 = v91 / 0xA;
            v208 = 0LL;
            v206 = a7 / 0xA;
            v207 = 0;
            v94(v101, v201, 64LL);
            v89 = a7;
          }
        }
      }
      while ( *((_QWORD *)Arg0 + 36) );
    }
    *((_QWORD *)Arg0 + 37) = 0LL;
  }
  else
  {
    *((_QWORD *)Arg0 + 35) = v84 - v14;
    while ( (unsigned __int64)v14 >= *(_QWORD *)(*((_QWORD *)Arg0 + 36) + 24LL) )
    {
      v107 = *((_QWORD *)Arg0 + 36);
      *((_QWORD *)Arg0 + 36) = *(_QWORD *)v107;
      v14 -= *(_DWORD *)(v107 + 24);
      v108 = *(_DWORD *)(v107 + 88);
      v109 = *(_QWORD *)(v107 + 64);
      *(_QWORD *)(v107 + 24) = 0LL;
      *(_DWORD *)(v107 + 56) = 0;
      v110 = (_QWORD *)*((_QWORD *)Arg0 + 3);
      v111 = (void (__fastcall *)(__int64, _DWORD *, __int64))qword_1C01F6D20;
      v112 = *((_WORD *)Arg0 + 57);
      v113 = *((_WORD *)Arg0 + 56);
      v114 = (char *)v110[2];
      v182 = v108;
      v179 = v112;
      v177 = v113;
      v115 = **(char ***)(*v110 + 16LL);
      v116 = (struct _KPROCESS *)*((_QWORD *)Arg0 + 79);
      if ( qword_1C01F6D20 )
      {
        if ( *((_WORD *)Arg0 + 309) == 2 )
        {
          if ( v116 )
          {
            v117 = (unsigned int)PsGetProcessId(v116);
            v108 = v182;
            v112 = v179;
            v113 = v177;
            v190[0] = v117;
          }
          else
          {
            v190[0] = 0;
          }
          v190[3] = *(_DWORD *)v115;
          v190[2] = *(_DWORD *)v114;
          v191 = v112;
          v193 = v108 / 0xA;
          v190[1] = v109;
          v194 = a7 / 0xA;
          v192 = v113;
          v196 = 0LL;
          v195 = 0;
          v111(1546LL, v190, 40LL);
        }
        else
        {
          v118 = 2074;
          if ( dword_1C01F69D0 == 6 )
            v118 = 1562;
          if ( v116 )
          {
            v119 = (unsigned int)PsGetProcessId(v116);
            v108 = v182;
            v112 = v179;
            v113 = v177;
            v209[0] = v119;
          }
          else
          {
            v209[0] = 0;
          }
          v209[1] = v109;
          v120 = v115 - v210;
          v121 = v210;
          v122 = 4LL;
          v123 = v114 - v210;
          do
          {
            *v121 = *(_DWORD *)((char *)v121 + v120);
            *(v121 - 4) = *(_DWORD *)((char *)v121 + v123);
            ++v121;
            --v122;
          }
          while ( v122 );
          v211 = v112;
          v212 = v113;
          v213 = v108 / 0xA;
          v216 = 0LL;
          v214 = a7 / 0xA;
          v215 = 0;
          v111(v118, v209, 64LL);
        }
      }
    }
    if ( v14 )
    {
      *(_QWORD *)(*((_QWORD *)Arg0 + 36) + 24LL) -= v14;
      v124 = *((_QWORD *)Arg0 + 36);
      v125 = *(_QWORD *)(v124 + 8);
      v126 = (_QWORD *)(v124 + 8);
      v127 = *(_DWORD *)(v125 + 40) - *(_DWORD *)(v124 + 16);
      if ( v14 < v127 )
      {
        *(_DWORD *)(*((_QWORD *)Arg0 + 36) + 16LL) += v14;
      }
      else
      {
        do
        {
          v14 -= v127;
          *v126 = *(_QWORD *)v125;
          v128 = *((_QWORD *)Arg0 + 36);
          v125 = *(_QWORD *)(v128 + 8);
          v126 = (_QWORD *)(v128 + 8);
          v127 = *(_DWORD *)(v125 + 40);
        }
        while ( v14 >= v127 );
        *(_DWORD *)(v128 + 16) = 0;
        *(_DWORD *)(*((_QWORD *)Arg0 + 36) + 16LL) += v14;
      }
    }
  }
  *v199 = *((_QWORD *)Arg0 + 36);
  v129 = Arg0[32] - a2;
  Arg0[31] = a2;
  v130 = v129 >> 31;
  if ( *((_QWORD *)Arg0 + 35) )
  {
    if ( (_BYTE)v130 )
    {
      v133 = *((_QWORD *)Arg0 + 36);
      Arg0[32] = a2;
      *((_QWORD *)Arg0 + 38) = v133;
      if ( v133 )
      {
        *((_QWORD *)Arg0 + 39) = *(_QWORD *)(v133 + 24);
        *((_QWORD *)Arg0 + 40) = *(_QWORD *)(v133 + 8);
        Arg0[82] = *(_DWORD *)(v133 + 16);
      }
    }
    v131 = a7;
    v132 = a6;
    if ( Arg0[34] - a2 <= 0 )
      Arg0[29] &= ~0x1000u;
  }
  else
  {
    if ( (_BYTE)v130 )
      Arg0[32] = a2;
    Arg0[29] &= ~0x1000u;
    v131 = a7;
    Arg0[74] = a7;
    *((_QWORD *)Arg0 + 38) = 0LL;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 305) & 0x200) != 0) )
    {
      v132 = a6;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        v221[1] = 0LL;
        Arg1a = Arg0[48];
        v221[0] = Arg0;
        McTemplateK0pqqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_IDLE_BEGIN,
          (unsigned int)v221,
          (_DWORD)Arg0,
          Arg1a,
          0,
          a6,
          a7,
          a7,
          0);
      }
    }
    else
    {
      v132 = a6;
    }
  }
  if ( (unsigned __int16)(((*((_WORD *)Arg0 + 61) >> 1) & 0x1F) - 12) <= 1u )
    TcpTcbChangeFastopenState(Arg0, 11LL);
  if ( (Arg0[153] & 0x80u) == 0 )
  {
    if ( (Arg0[30] & 0x800) != 0 && *((_BYTE *)Arg0 + 169) > 1u )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_7d41b8c52a03318aeebd45715e4189eb_Traceguids, Arg0);
      }
      v134 = *((unsigned __int16 *)Arg0 + 60);
      *((_BYTE *)Arg0 + 169) = 0;
      if ( (v134 & 0x600) != 0 )
        TcpTerminateSpuriousRtoDetection(Arg0, (v134 >> 9) & 3);
    }
    v135 = (*((_WORD *)Arg0 + 60) >> 11) & 1;
    if ( v135 && *((_BYTE *)Arg0 + 169) != 1
      || (Arg0[153] & 0x100000) != 0
      || Arg0[29] >= 0
      || (v136 = Arg0[44], Arg0[31] - v136 <= 0) )
    {
      if ( v135 && *((_BYTE *)Arg0 + 169) == 1 )
        TcpExitBHModeDuetoAckRcved(Arg0);
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        v222[0] = Arg0;
        v222[1] = 0LL;
        McTemplateK0pqqzq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
          (unsigned int)v222,
          (_DWORD)Arg0,
          v136,
          0,
          0LL,
          0);
      }
      Arg0[153] |= 0x100000u;
      TcpTcbDelay((__int64)Arg0, v132);
    }
    if ( Arg0[31] - Arg0[36] > 0 )
    {
      v137 = *((_QWORD *)Arg0 + 3);
      v138 = Arg0[31] + Arg0[37];
      if ( v138 - Arg0[33] < 0 )
        v138 = Arg0[33];
      Arg0[36] = v138;
      if ( !v137
        || (v139 = *((_QWORD *)Arg0 + 85)) == 0
        || (v140 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v137 + 32) != (_DWORD)v140)
        || *(_DWORD *)(v139 + 24) != (_DWORD)v140 )
      {
        Arg0[29] |= 0x80000u;
        if ( (Arg0[29] & 0x2000000) == 0 )
        {
          _InterlockedIncrement(Arg0 + 26);
          v141 = (char *)(Arg0 + 130);
          v142 = (char *)qword_1C01F7420;
          Arg0[29] |= 0x2000000u;
          v143 = &v142[64 * (unsigned __int64)a6];
          *((_QWORD *)Arg0 + 65) = 0LL;
          if ( *((_QWORD *)v143 + 1) )
          {
            **((_QWORD **)v143 + 2) = v141;
            v143 = (char *)qword_1C01F7420 + 64 * (unsigned __int64)a6;
          }
          else
          {
            *((_QWORD *)v143 + 1) = v141;
          }
          v144 = *(_DWORD *)v143 == 0;
          *((_QWORD *)v143 + 2) = v141;
          if ( v144 )
          {
            MicrosecondCount = TcpQueryMicrosecondCount(v132, 0);
            TcpDeferExecution(MicrosecondCount / 0x3E8, v132);
          }
        }
      }
      if ( (Arg0[153] & 0x2000) != 0 )
        TcpUpdateBacklogTcbSend((__int64)Arg0, v132);
      if ( *(_BYTE *)(*((_QWORD *)Arg0 + 2) + 160LL) == 2 )
      {
        v146 = *((_QWORD *)Arg0 + 87);
        if ( v146 )
        {
          v147 = *(_DWORD *)(v146 + 80);
          if ( (v147 & 2) != 0 || (v147 & 0x2000000) == 0 )
          {
            v148 = *(_DWORD *)(v146 + 80);
            if ( (v148 & 2) == 0 )
              *(_DWORD *)(v146 + 80) = v148 | 0x2000000;
          }
          else if ( ((Arg0[133] + ((unsigned int)Arg0[132] >> 3)) & 0xFFFFFC00) <= 0x5000 )
          {
            OlmSetConnectionOffloadCandidate(Arg0);
          }
        }
      }
    }
  }
  v149 = *((_WORD *)Arg0 + 60);
  if ( (v149 & 0x3000) == 0x1000 )
  {
    v150 = Arg0[139];
    *((_WORD *)Arg0 + 60) = v149 & 0xCFFF | 0x2000;
    if ( v150 > 0xEA60 )
      v150 = 60000;
    Arg0[137] = v150;
  }
  v151 = Arg0[33];
  *((_BYTE *)Arg0 + 560) = 0;
  Arg0[139] = 0;
  if ( Arg0[31] == v151 )
  {
    Arg0[203] = 0;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v223[1] = 0LL;
      v223[0] = Arg0;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_STOP_TIMER,
        (unsigned int)v223,
        (_DWORD)Arg0,
        0,
        0);
    }
  }
  else
  {
    v152 = TcpComputeRtoTcbSendInternal(Arg0, 0LL);
    Arg0[139] = v152;
    v153 = v152;
    v154 = *((_QWORD *)Arg0 + 7);
    v155 = v152 + v131;
    if ( v152 + v131 != Arg0[203] )
    {
      if ( !v155 )
        v155 = 1;
      Arg0[203] = v155;
      v156 = Arg0[202];
      if ( !v156 || v155 - v156 < 0 )
      {
        v157 = PartitionMask;
        v158 = v154;
        v159 = (char *)PartitionTable + 152 * (unsigned __int16)(v154 & PartitionMask);
        v160 = *(PKSPIN_LOCK *)v159;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v159, &LockHandle);
        v161 = 0;
        if ( *((int *)v160 + 2) >= 0 )
        {
          v162 = v160 + 8;
          do
          {
            while ( *v162 )
              ;
            ++v161;
            v162 += 16;
          }
          while ( v161 <= *((_DWORD *)v160 + 2) );
        }
        if ( v157 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v163 = PartitionMask;
            v159 = (char *)PartitionTable + 152 * (unsigned __int16)(v158 & PartitionMask);
            RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v159, &LockHandle);
          }
          while ( v163 != PartitionMask );
        }
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v159 + 3)) )
          RtlResumeTimerWheel(*((_QWORD *)v159 + 3), a7);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v159 + 3), Arg0 + 198) )
        {
          v164 = Arg0[202];
          if ( v164 )
          {
            v165 = *((_DWORD *)v159 + 34);
            if ( !v165 || v164 - v165 < 0 )
            {
              *((_DWORD *)v159 + 34) = v164;
              v166 = (v159 - (_BYTE *)PartitionTable) / 152;
              ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
              TcpTimerUpdateNextExpirationTick(&TimerTable[51 * ((unsigned int)v166 % ActiveProcessorCount)], v164);
            }
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v168 = 2;
      v169 = &TimerTable[51 * a6];
      v170 = *((_WORD *)v169 + 16);
      if ( v170 )
        v168 = v170 - 1;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 305) & 0x200) != 0) )
      {
        v224[0] = Arg0;
        v224[1] = 0LL;
        McTemplateK0pqqqxxii(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v168 + 51 * a6,
          (unsigned int)v224,
          (_DWORD)Arg0,
          0,
          v153,
          a6,
          v169[3],
          v169[2],
          TimerTable[51 * a6 + 5 + v168],
          TimerTable[51 * a6 + 8 + v168]);
      }
    }
  }
}
