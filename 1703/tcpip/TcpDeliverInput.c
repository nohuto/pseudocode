/*
 * XREFs of TcpDeliverInput @ 0x1C00644A0
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     TcpRequestReceive @ 0x1C0064290 (TcpRequestReceive.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C01233AC (TcpRestartNormalTcbDelivery.c)
 * Callees:
 *     TcpAcceptFin @ 0x1C00015A8 (TcpAcceptFin.c)
 *     TcpDeliverFinToClient @ 0x1C0001DA4 (TcpDeliverFinToClient.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0001F3C (TcpTotalAvailableTcbInput.c)
 *     InetTraceBasicData @ 0x1C0007700 (InetTraceBasicData.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpTimerReschedule @ 0x1C00604BC (TcpTimerReschedule.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00640E4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpNotifyTcbDelay @ 0x1C00653D0 (TcpNotifyTcbDelay.c)
 *     TcpTcbKeepAliveSend @ 0x1C0075824 (TcpTcbKeepAliveSend.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C00B7984 (TcpRtbNotifyInputBuffered.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00B87D4 (TcpAdvanceTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C01217C4 (Template_ppppqpqqqq.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0126FB4 (TcpCheckSynRcvdLimit.c)
 *     TcpInitiateOffload @ 0x1C012D070 (TcpInitiateOffload.c)
 */

void __fastcall TcpDeliverInput(_DWORD *SpinLock, __int64 a2, char a3, KIRQL a4)
{
  unsigned int LockArray_high; // r15d
  KSPIN_LOCK *v9; // rdi
  KSPIN_LOCK v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  __int64 v16; // rdx
  char *v17; // rax
  __int64 v18; // rcx
  KSPIN_LOCK *v19; // rdi
  KSPIN_LOCK v20; // rdi
  KSPIN_LOCK *v21; // rcx
  KSPIN_LOCK *v22; // rdx
  KSPIN_LOCK v23; // rax
  __int64 v24; // rcx
  int v25; // edx
  int v26; // r9d
  KSPIN_LOCK v27; // rax
  __int64 v28; // r10
  int v29; // r8d
  unsigned int v30; // ecx
  char *v31; // rax
  unsigned __int64 v32; // r14
  KSPIN_LOCK **v33; // rsi
  KSPIN_LOCK *v34; // rdi
  KSPIN_LOCK **v35; // rsi
  __int64 v36; // rdx
  bool v37; // r13
  _QWORD *v38; // rcx
  int v39; // eax
  char *v40; // rcx
  PKSPIN_LOCK v41; // rdx
  unsigned __int64 v42; // r8
  char *v43; // rcx
  __int64 v44; // r9
  bool v45; // zf
  KSPIN_LOCK v46; // rdi
  KSPIN_LOCK *v47; // r10
  unsigned __int64 v48; // rdi
  int v49; // edi
  PKSPIN_LOCK v50; // rcx
  LARGE_INTEGER v51; // rax
  LARGE_INTEGER v52; // r9
  LARGE_INTEGER v53; // r8
  unsigned __int16 v54; // dx
  unsigned __int64 v55; // rcx
  unsigned __int16 v56; // ax
  unsigned __int16 v57; // ax
  KSPIN_LOCK *v58; // rcx
  KSPIN_LOCK v59; // rdi
  unsigned __int64 v60; // rcx
  int v61; // ecx
  unsigned int v62; // ecx
  KSPIN_LOCK v63; // rsi
  KSPIN_LOCK *v64; // rcx
  unsigned __int64 v65; // rsi
  unsigned __int64 v66; // rsi
  ULONGLONG UnbiasedInterruptTime; // rax
  int v68; // edx
  int v69; // r10d
  KSPIN_LOCK v70; // rax
  __int64 v71; // r11
  int v72; // r9d
  unsigned int v73; // ecx
  int v74; // r9d
  KSPIN_LOCK *v75; // r9
  KSPIN_LOCK *v76; // r8
  unsigned __int64 v77; // rcx
  KSPIN_LOCK *v78; // rcx
  LARGE_INTEGER v79; // rax
  LARGE_INTEGER v80; // r9
  LARGE_INTEGER v81; // r8
  unsigned __int64 v82; // rcx
  unsigned __int16 v83; // dx
  unsigned __int16 v84; // ax
  unsigned __int16 v85; // dx
  int v86; // eax
  char *v87; // rcx
  PKSPIN_LOCK v88; // rdx
  unsigned __int64 v89; // r9
  char *v90; // rcx
  __int64 v91; // r10
  KSPIN_LOCK v92; // rdi
  KSPIN_LOCK *v93; // rcx
  unsigned __int64 v94; // rcx
  int v95; // ecx
  __int16 v96; // ax
  PDEVICE_OBJECT v97; // r10
  __int64 v98; // rax
  __int64 v99; // rcx
  unsigned __int64 v100; // rax
  unsigned __int64 v101; // rax
  unsigned __int64 v102; // rax
  PKSPIN_LOCK v103; // rax
  unsigned int v104; // eax
  __int64 v105; // rdx
  __int64 v106; // r8
  __int64 v107; // rdx
  _QWORD *v108; // rsi
  _QWORD *v109; // rdi
  char v110; // [rsp+70h] [rbp-69h]
  char v111; // [rsp+70h] [rbp-69h]
  PKSPIN_LOCK SpinLocka; // [rsp+78h] [rbp-61h]
  PKSPIN_LOCK SpinLockb; // [rsp+78h] [rbp-61h]
  KSPIN_LOCK *v114; // [rsp+80h] [rbp-59h]
  KSPIN_LOCK *v115; // [rsp+80h] [rbp-59h]
  KSPIN_LOCK *v116; // [rsp+80h] [rbp-59h]
  KSPIN_LOCK v117; // [rsp+80h] [rbp-59h]
  KSPIN_LOCK *v118; // [rsp+80h] [rbp-59h]
  KSPIN_LOCK *v119; // [rsp+80h] [rbp-59h]
  KSPIN_LOCK *v120; // [rsp+90h] [rbp-49h] BYREF
  KSPIN_LOCK v121; // [rsp+98h] [rbp-41h] BYREF
  KSPIN_LOCK v122; // [rsp+A0h] [rbp-39h]
  KSPIN_LOCK *v123; // [rsp+A8h] [rbp-31h]
  KSPIN_LOCK *v124; // [rsp+B0h] [rbp-29h]
  __int64 v125; // [rsp+B8h] [rbp-21h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-19h] BYREF
  LARGE_INTEGER v127; // [rsp+C8h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-9h] BYREF
  _QWORD v129[2]; // [rsp+E8h] [rbp+Fh] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v124 = 0LL;
  v110 = 0;
  v122 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v9 = &TimerTable[51 * LockArray_high];
    v10 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v9[3] )
    {
      v51 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v52 = PerformanceFrequency;
      v53 = v51;
      v54 = *((_WORD *)v9 + 16);
      v55 = ((1000000 * HIDWORD(v51.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v51.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v51.LowPart)
          / PerformanceFrequency.QuadPart;
      if ( v54 )
        v56 = v54 - 1;
      else
        v56 = 2;
      if ( (__int64)(v9[v56 + 5] - v53.QuadPart) > 0 )
        v9[v54 + 5] = v9[v56 + 5];
      else
        v9[v54 + 5] = v53.QuadPart;
      if ( (__int64)(v9[v56 + 11] - v55) > 0 )
      {
        v9[v54 + 11] = v9[v56 + 11];
        v55 = v9[v56 + 11];
      }
      else
      {
        v9[v54 + 11] = v55;
      }
      v9[v54 + 8] = v52.QuadPart;
      v9[v54 + 14] = v10;
      v57 = *((_WORD *)v9 + 16) + 1;
      v9[2] = v55;
      v9[3] = v10;
      *((_WORD *)v9 + 16) = v57 % 3u;
    }
    v11 = v9[2];
  }
  else
  {
    v11 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v12 = v11 / 0x3E8;
  if ( (_DWORD *)a2 == SpinLock + 94 )
  {
    if ( (SpinLock[29] & 0x800000) != 0 )
      goto LABEL_7;
  }
  else if ( (SpinLock[29] & 0x1000000) != 0 )
  {
    goto LABEL_7;
  }
  v13 = *(_QWORD *)(a2 + 32);
  v14 = *(_QWORD *)(a2 + 24);
  if ( !(v13 + v14) )
    goto LABEL_7;
  v19 = *(KSPIN_LOCK **)(a2 + 56);
  v121 = *(_QWORD *)(a2 + 48);
  SpinLocka = v19;
  v120 = v19;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !v14 )
    goto LABEL_172;
  if ( v13 )
  {
    v110 = 1;
LABEL_172:
    SpinLocka = 0LL;
  }
  if ( TcpDeliverDataToClient((__int64)SpinLock, a2, &v121, (KSPIN_LOCK *)&v120, LockArray_high, v12) )
    goto LABEL_7;
  v20 = v121;
  if ( !v121 )
  {
    v68 = SpinLock[29];
    if ( (v68 & 0x18800) == 0x800 )
    {
      v69 = SpinLock[90];
      if ( (v68 & 0x800) != 0 )
      {
        v70 = *((_QWORD *)SpinLock + 60);
        if ( v70 )
          v71 = *(_QWORD *)(v70 + 24);
        else
          LODWORD(v71) = 0;
        v72 = SpinLock[142] - SpinLock[100] - v71;
        v73 = SpinLock[142] >> 1;
        if ( v73 >= SpinLock[41] )
          v73 = SpinLock[41];
        if ( v72 - v69 >= (int)v73 )
          SpinLock[90] = v72;
        SpinLock[29] = v68 & 0xFFFFF7FF;
      }
      if ( v69 != SpinLock[90] )
      {
        v86 = SpinLock[29] | 0x8000;
        SpinLock[29] = v86;
        if ( (v86 & 0x2000000) == 0 )
        {
          _InterlockedIncrement(SpinLock + 26);
          v87 = (char *)qword_1C01E5298;
          v88 = (PKSPIN_LOCK)(SpinLock + 130);
          SpinLock[29] |= 0x2000000u;
          v89 = (unsigned __int64)LockArray_high << 6;
          v90 = &v87[v89];
          *((_QWORD *)SpinLock + 65) = 0LL;
          v91 = LockArray_high;
          if ( *((_QWORD *)v90 + 1) )
          {
            **((_QWORD **)v90 + 2) = v88;
            v90 = (char *)qword_1C01E5298 + v89;
          }
          else
          {
            *((_QWORD *)v90 + 1) = v88;
          }
          v45 = *(_DWORD *)v90 == 0;
          *((_QWORD *)v90 + 2) = v88;
          if ( v45 )
          {
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v92 = MEMORY[0xFFFFF78000000008];
              v93 = &TimerTable[51 * LockArray_high];
              v118 = v93;
              if ( MEMORY[0xFFFFF78000000008] != v93[3] )
              {
                v102 = TcpConvertPerformanceCounterToMicroseconds((__int64)v93, MEMORY[0xFFFFF78000000008]);
                v93 = v118;
                v91 = LockArray_high;
                v118[2] = v102;
                v118[3] = v92;
              }
              v94 = v93[2];
            }
            else
            {
              v94 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
              v91 = LockArray_high;
            }
            v95 = v94 / 0x3E8 + 10;
            if ( !v95 )
              v95 = 1;
            TcpTimerUpdateNextExpirationTick((__int64)&TimerTable[51 * v91], v95);
          }
        }
      }
    }
    v74 = SpinLock[29];
    if ( (v74 & 0x40) == 0 && (SpinLock[30] & 8) != 0 && !*(_QWORD *)(a2 + 80) )
    {
      if ( (v74 & 0x80u) == 0 )
        TcpAcceptFin(SpinLock, (*((unsigned __int8 *)SpinLock + 612) >> 1) & 1, 0LL);
      if ( (SpinLock[30] & 2) == 0 && (SpinLock[29] & 0x100) == 0 )
        TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
    }
    goto LABEL_7;
  }
  v21 = 0LL;
  v123 = &v121;
  v22 = v124;
  while ( (*(_DWORD *)(v20 + 136) & 0x10000000) != 0 )
  {
    v21 = (KSPIN_LOCK *)v20;
LABEL_21:
    v20 = *v21;
    v123 = v21;
    if ( !v20 )
    {
      v120 = v21;
      goto LABEL_23;
    }
  }
  if ( !v22 )
    v22 = v21;
  v119 = v22;
  v124 = v22;
  v98 = NetioAllocateAndReferenceCopyNetBufferListEx(v20, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
  v125 = v98;
  if ( v98 )
  {
    NetioCopyNetBufferListInformation(v98, v20);
    InetTraceBasicData(
      (__int64)&TcpInetTransport,
      0x612u,
      *((struct _KPROCESS **)SpinLock + 79),
      *(_DWORD *)(*(_QWORD *)(v20 + 8) + 24LL),
      *((_WORD *)SpinLock + 309),
      **(char ***)(**((_QWORD **)SpinLock + 3) + 16LL),
      *(char **)(*((_QWORD *)SpinLock + 3) + 16LL),
      *((_WORD *)SpinLock + 56),
      *((_WORD *)SpinLock + 57));
    v21 = (KSPIN_LOCK *)v125;
    if ( *(int *)(v20 + 136) < 0 )
      *(_DWORD *)(v125 + 136) |= 0x80000000;
    else
      *(_DWORD *)(v125 + 136) &= ~0x80000000;
    v22 = v119;
    *v123 = (KSPIN_LOCK)v21;
    *v21 = *(_QWORD *)v20;
    *(_QWORD *)v20 = v122;
    v122 = v20;
    goto LABEL_21;
  }
  *((_WORD *)SpinLock + 60) &= ~8u;
  if ( *(_QWORD *)(a2 + 32) )
  {
    *v120 = v122;
    if ( *(_QWORD *)(a2 + 24) && (v103 = SpinLocka) != 0LL )
    {
      if ( v110 )
        v103 = v119;
      v122 = *v103;
      v120 = v103;
      v21 = v103;
      *v103 = 0LL;
    }
    else
    {
      v21 = 0LL;
      v122 = v121;
      v120 = 0LL;
      v121 = 0LL;
    }
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  else
  {
    v21 = v120;
  }
LABEL_23:
  v23 = v121;
  *(_QWORD *)(a2 + 56) = v21;
  v24 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 48) = v23;
  if ( v24 )
  {
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v129[0] = SpinLock;
      v129[1] = 0LL;
      Template_ppppqpqqqq(
        v24,
        (unsigned int)&TCP_DELIVERY_ACCEPT,
        (unsigned int)v129,
        (_DWORD)SpinLock,
        a2,
        0,
        v24,
        0,
        0,
        0,
        0,
        0,
        SpinLock[86]);
    }
    TcpRtbNotifyInputBuffered(SpinLock, *(_QWORD *)(a2 + 32), LockArray_high, (unsigned int)v12);
    v99 = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 24) += v99;
    if ( v99 + *(_QWORD *)(a2 + 72) )
      TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(*(_DWORD *)(a2 + 72) + v99));
    *(_QWORD *)(a2 + 72) = 0LL;
    *(_QWORD *)(a2 + 32) = 0LL;
    if ( (SpinLock[146] & 0x20) != 0 )
    {
      v104 = TcpTotalAvailableTcbInput((__int64)SpinLock);
      v105 = *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 40LL);
      if ( *(_DWORD *)(v105 + 36) < v104 )
        *(_DWORD *)(v105 + 36) = v104;
    }
  }
  v25 = SpinLock[29];
  if ( (v25 & 0x18800) != 0x800 )
    goto LABEL_34;
  v26 = SpinLock[90];
  if ( (v25 & 0x800) != 0 )
  {
    v27 = *((_QWORD *)SpinLock + 60);
    if ( v27 )
      v28 = *(_QWORD *)(v27 + 24);
    else
      LODWORD(v28) = 0;
    v29 = SpinLock[142] - SpinLock[100] - v28;
    v30 = SpinLock[142] >> 1;
    if ( v30 >= SpinLock[41] )
      v30 = SpinLock[41];
    if ( v29 - v26 >= (int)v30 )
      SpinLock[90] = v29;
    SpinLock[29] = v25 & 0xFFFFF7FF;
  }
  if ( v26 == SpinLock[90] )
    goto LABEL_34;
  v39 = SpinLock[29] | 0x8000;
  SpinLock[29] = v39;
  if ( (v39 & 0x2000000) != 0 )
    goto LABEL_34;
  _InterlockedIncrement(SpinLock + 26);
  v40 = (char *)qword_1C01E5298;
  v41 = (PKSPIN_LOCK)(SpinLock + 130);
  SpinLock[29] |= 0x2000000u;
  v42 = (unsigned __int64)LockArray_high << 6;
  v43 = &v40[v42];
  *((_QWORD *)SpinLock + 65) = 0LL;
  v44 = LockArray_high;
  if ( *((_QWORD *)v43 + 1) )
  {
    **((_QWORD **)v43 + 2) = v41;
    v43 = (char *)qword_1C01E5298 + v42;
  }
  else
  {
    *((_QWORD *)v43 + 1) = v41;
  }
  v45 = *(_DWORD *)v43 == 0;
  *((_QWORD *)v43 + 2) = v41;
  if ( !v45 )
    goto LABEL_34;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v46 = MEMORY[0xFFFFF78000000008];
    v47 = &TimerTable[51 * LockArray_high];
    v114 = v47;
    if ( MEMORY[0xFFFFF78000000008] != v47[3] )
    {
      v79 = KeQueryPerformanceCounter(&v127);
      v80 = v127;
      v81 = v79;
      v82 = ((1000000 * HIDWORD(v79.QuadPart) / (unsigned __int64)v127.QuadPart) << 32)
          + (((1000000 * HIDWORD(v79.QuadPart) % (unsigned __int64)v127.QuadPart) << 32) + 1000000LL * v79.LowPart)
          / v127.QuadPart;
      v47 = v114;
      v83 = *((_WORD *)v114 + 16);
      if ( v83 )
        v84 = v83 - 1;
      else
        v84 = 2;
      v117 = v114[v84 + 5];
      if ( (__int64)(v117 - v81.QuadPart) > 0 )
        v47[v83 + 5] = v117;
      else
        v47[v83 + 5] = v81.QuadPart;
      if ( (__int64)(v47[v84 + 11] - v82) > 0 )
      {
        v47[v83 + 11] = v47[v84 + 11];
        v82 = v47[v84 + 11];
      }
      else
      {
        v47[v83 + 11] = v82;
      }
      v47[v83 + 8] = v80.QuadPart;
      v47[v83 + 14] = v46;
      v85 = *((_WORD *)v47 + 16) + 1;
      v47[2] = v82;
      v47[3] = v46;
      v44 = LockArray_high;
      *((_WORD *)v47 + 16) = v85 % 3u;
    }
    v48 = v47[2];
  }
  else
  {
    v48 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v44 = LockArray_high;
  }
  v49 = v48 / 0x3E8 + 10;
  if ( !v49 )
    v49 = 1;
  SpinLockb = &TimerTable[51 * v44];
  KeAcquireSpinLockAtDpcLevel(SpinLockb);
  v50 = SpinLockb;
  if ( (SpinLockb[1] & 8) == 0 )
    goto LABEL_66;
  v111 = 0;
  v61 = *((_DWORD *)SpinLockb + 87);
  if ( !v61 || v49 - v61 < 0 )
  {
    *((_DWORD *)SpinLockb + 87) = v49;
    v111 = 1;
  }
  v62 = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v63 = MEMORY[0xFFFFF78000000008];
    v64 = &TimerTable[51 * v62];
    v116 = v64;
    if ( MEMORY[0xFFFFF78000000008] != v64[3] )
    {
      v101 = TcpConvertPerformanceCounterToMicroseconds((__int64)v64, MEMORY[0xFFFFF78000000008]);
      v64 = v116;
      v116[2] = v101;
      v116[3] = v63;
    }
    v65 = v64[2];
  }
  else
  {
    v65 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v66 = v65 / 0x3E8;
  if ( v111 )
  {
    v50 = SpinLockb;
  }
  else
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v50 = SpinLockb;
    if ( (__int64)(10000 * (v49 - (unsigned __int64)(unsigned int)v66)) >= (__int64)(SpinLockb[19]
                                                                                   - SpinLockb[20]
                                                                                   - UnbiasedInterruptTime) )
      goto LABEL_66;
    ++*((_DWORD *)SpinLockb + 42);
  }
  v96 = *((_WORD *)v50 + 4);
  if ( (v96 & 2) != 0 )
    goto LABEL_66;
  if ( (v96 & 4) != 0 )
  {
    v97 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_66;
    }
    v106 = (char *)SpinLockb
         - (char *)TimerTable
         + ((unsigned __int128)(((char *)SpinLockb - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
    v107 = 11LL;
LABEL_205:
    WPP_SF_Dd(
      *((_QWORD *)v97 + 3),
      v107,
      &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
      (v106 >> 8) + ((unsigned __int64)v106 >> 63),
      v66);
LABEL_206:
    v50 = SpinLockb;
    goto LABEL_66;
  }
  *((_WORD *)v50 + 4) = v96 | 4;
  *((_DWORD *)v50 + 87) = v66 + 10;
  if ( (_DWORD)v66 == -10 )
    *((_DWORD *)SpinLockb + 87) = 1;
  TcpTimerReschedule((__int64)SpinLockb, v66);
  v97 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    goto LABEL_206;
  v50 = SpinLockb;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v106 = (char *)SpinLockb
         - (char *)TimerTable
         + ((unsigned __int128)(((char *)SpinLockb - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
    v107 = 10LL;
    goto LABEL_205;
  }
LABEL_66:
  KeReleaseSpinLockFromDpcLevel(v50);
LABEL_34:
  if ( (SpinLock[29] & 0xC0) == 0 && (SpinLock[30] & 8) != 0 )
    TcpAcceptFin(SpinLock, (*((unsigned __int8 *)SpinLock + 612) >> 1) & 1, 0LL);
LABEL_7:
  if ( a3 && (SpinLock[29] & 0x2000000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v31 = (char *)qword_1C01E5298;
    v32 = (unsigned __int64)LockArray_high << 6;
    if ( *((_BYTE *)qword_1C01E5298 + v32 + 56) )
      goto LABEL_11;
    v33 = *(KSPIN_LOCK ***)((char *)qword_1C01E5298 + v32 + 8);
    *(_QWORD *)((char *)qword_1C01E5298 + v32 + 8) = 0LL;
    *(_QWORD *)&v31[v32 + 16] = 0LL;
    if ( !v33 )
      goto LABEL_51;
    while ( 1 )
    {
      v34 = *v33;
      v35 = v33 - 65;
      v123 = v34;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v35);
      *((_DWORD *)v35 + 29) &= ~0x2000000u;
      if ( ((_BYTE)v35[15] & 2) != 0 )
      {
LABEL_207:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v35);
        goto LABEL_47;
      }
      if ( (*((_DWORD *)v35 + 29) & 0x80000) != 0 )
      {
        v75 = v35[3];
        v76 = v35[85];
        if ( v75 )
        {
          if ( v76 )
          {
            v77 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( *((_DWORD *)v75 + 8) == (_DWORD)v77 && *((_DWORD *)v76 + 6) == (_DWORD)v77 )
              *((_DWORD *)v35 + 29) &= ~0x80000u;
          }
        }
      }
      v36 = *((unsigned int *)v35 + 29);
      v37 = (v36 & 0x1C2000) != 0 || (unsigned int)v36 >= 0x80000000 && (*((_DWORD *)v35 + 153) & 0x100000) != 0;
      if ( (v36 & 0x10000) != 0 && ((_WORD)v35[15] & 0x40) == 0 )
      {
        if ( (*((_WORD *)v35 + 305) & 0x1000) != 0 )
        {
          LOBYTE(v36) = 16;
          TcpTcbHeaderSend((KSPIN_LOCK *)v35, v36, 2u);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v35);
          *((_WORD *)v35 + 305) &= ~0x1000u;
        }
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v58 = &TimerTable[51 * LockArray_high];
          v115 = v58;
          v59 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != v58[3] )
          {
            v100 = TcpConvertPerformanceCounterToMicroseconds((__int64)v58, MEMORY[0xFFFFF78000000008]);
            v58 = v115;
            v115[2] = v100;
            v115[3] = v59;
          }
          v60 = v58[2];
          v34 = v123;
        }
        else
        {
          v60 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        if ( TcpTcbSend((KSPIN_LOCK *)v35, 2u, LockArray_high, v60 / 0x3E8) )
        {
          if ( (*((_DWORD *)v35 + 29) & 0x2000) != 0 )
            goto LABEL_134;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v35);
        }
      }
      else if ( (v36 & 0x8000) != 0 )
      {
        LOBYTE(v36) = 16;
        TcpTcbHeaderSend((KSPIN_LOCK *)v35, v36, 2u);
      }
      else
      {
        if ( (v36 & 0x20000) == 0 )
        {
          if ( (v36 & 0x2000) != 0 )
            goto LABEL_134;
          v78 = (KSPIN_LOCK *)v35;
LABEL_113:
          TcpNotifyTcbDelay(v78);
          goto LABEL_47;
        }
        TcpTcbKeepAliveSend((PKSPIN_LOCK)v35);
      }
      if ( v37 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v35);
        v78 = (KSPIN_LOCK *)v35;
        if ( ((_BYTE)v35[15] & 2) != 0 )
          goto LABEL_207;
        if ( (*((_DWORD *)v35 + 29) & 0x2000) != 0 )
        {
LABEL_134:
          TcpInitiateOffload((PKSPIN_LOCK)v35);
          goto LABEL_47;
        }
        goto LABEL_113;
      }
LABEL_47:
      if ( !*((_DWORD *)v35 + 26) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v35 + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)v35 + 29) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v35 + 64);
        }
        else
        {
          v35[64] = 0LL;
          TcpCleanupTcbWorkQueueRoutine(v35 + 64);
        }
      }
      v33 = (KSPIN_LOCK **)v34;
      if ( !v34 )
      {
        v31 = (char *)qword_1C01E5298;
LABEL_51:
        v38 = *(_QWORD **)&v31[v32 + 24];
        *(_QWORD *)&v31[v32 + 24] = 0LL;
        *(_QWORD *)&v31[v32 + 32] = 0LL;
        if ( v38 )
        {
          do
          {
            v108 = (_QWORD *)*v38;
            v109 = v38 - 6;
            RtlAcquireScalableWriteLockAtDpcLevel(*(v38 - 6), &LockHandle);
            v45 = *((_BYTE *)v109 + 141) == 0;
            *((_BYTE *)v109 + 140) = 0;
            if ( !v45 )
              TcpCheckSynRcvdLimit(v109, (unsigned int)v12);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v38 = v108;
          }
          while ( v108 );
          v31 = (char *)qword_1C01E5298;
        }
        v18 = *(_QWORD *)&v31[v32 + 40];
        if ( v18 )
        {
          *(_QWORD *)&v31[v32 + 40] = 0LL;
          *(_QWORD *)&v31[v32 + 48] = 0LL;
          goto LABEL_54;
        }
LABEL_11:
        KeLowerIrql(a4);
        goto LABEL_12;
      }
    }
  }
  v15 = (unsigned __int64)LockArray_high << 6;
  if ( !*(_DWORD *)((char *)qword_1C01E5298 + v15) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v17 = (char *)qword_1C01E5298;
    v18 = *(_QWORD *)((char *)qword_1C01E5298 + v15 + 40);
    if ( v18 )
    {
      *(_QWORD *)((char *)qword_1C01E5298 + v15 + 40) = 0LL;
      *(_QWORD *)&v17[v15 + 48] = 0LL;
LABEL_54:
      LOBYTE(v16) = 1;
      NetioDereferenceNetBufferListChain(v18, v16);
    }
    goto LABEL_11;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a4);
LABEL_12:
  if ( v122 )
    NetioDereferenceNetBufferListChain(v122, 0LL);
}
