/*
 * XREFs of TcpDeliverInput @ 0x1C0007790
 * Callers:
 *     TcpRequestReceive @ 0x1C0007580 (TcpRequestReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C0123F18 (TcpRestartNormalTcbDelivery.c)
 * Callees:
 *     TcpDeliverFinToClient @ 0x1C0001EC8 (TcpDeliverFinToClient.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0002044 (TcpTotalAvailableTcbInput.c)
 *     TcpTimerReschedule @ 0x1C0002A40 (TcpTimerReschedule.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00073D8 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpNotifyTcbDelay @ 0x1C00083E8 (TcpNotifyTcbDelay.c)
 *     TcpAcceptFin @ 0x1C000ACF4 (TcpAcceptFin.c)
 *     TcpTcbKeepAliveSend @ 0x1C001A514 (TcpTcbKeepAliveSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpDeliverDataToClient @ 0x1C0045C70 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00466A0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     InetTraceBasicData @ 0x1C005DA54 (InetTraceBasicData.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00BD4B4 (TcpStartRcvWndTuningTimer.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C0122508 (Template_ppppqpqqqq.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0127C0C (TcpCheckSynRcvdLimit.c)
 *     TcpInitiateOffload @ 0x1C012ED1C (TcpInitiateOffload.c)
 */

void __fastcall TcpDeliverInput(__int64 SpinLock, __int64 a2, char a3, KIRQL a4)
{
  __int64 v4; // r15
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
  __int64 v33; // rdi
  _QWORD *v34; // rsi
  _QWORD *v35; // r13
  _QWORD *v36; // rsi
  int v37; // edx
  _QWORD *v38; // rcx
  LARGE_INTEGER v39; // rax
  LARGE_INTEGER v40; // r9
  LARGE_INTEGER v41; // r8
  unsigned __int16 v42; // dx
  unsigned __int64 v43; // rcx
  unsigned __int16 v44; // ax
  unsigned __int16 v45; // ax
  int v46; // eax
  char *v47; // rcx
  PKSPIN_LOCK v48; // rdx
  unsigned __int64 v49; // r8
  char *v50; // rcx
  __int64 v51; // r9
  bool v52; // zf
  KSPIN_LOCK v53; // rdi
  KSPIN_LOCK *v54; // rcx
  unsigned __int64 v55; // rdi
  int v56; // edi
  PKSPIN_LOCK v57; // rcx
  __int64 v58; // rcx
  KSPIN_LOCK v59; // rdi
  KSPIN_LOCK *v60; // rcx
  int v61; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v63; // rsi
  KSPIN_LOCK *v64; // rcx
  unsigned __int64 v65; // rsi
  unsigned __int64 v66; // rsi
  ULONGLONG UnbiasedInterruptTime; // rax
  int v68; // r9d
  int v69; // r10d
  KSPIN_LOCK v70; // rax
  __int64 v71; // r11
  int v72; // ecx
  unsigned int v73; // edx
  int v74; // eax
  char *v75; // rcx
  PKSPIN_LOCK v76; // rdx
  unsigned __int64 v77; // r9
  char *v78; // rcx
  __int64 v79; // r10
  KSPIN_LOCK v80; // rdi
  KSPIN_LOCK *v81; // rcx
  unsigned __int64 v82; // rcx
  int v83; // ecx
  int v84; // edx
  KSPIN_LOCK *v85; // rcx
  __int64 v86; // rax
  __int64 v87; // r8
  __int64 v88; // r9
  unsigned __int64 v89; // rcx
  __int64 v90; // rax
  char *v91; // r8
  int v92; // eax
  __int64 v93; // rcx
  __int16 v94; // ax
  TraceLoggingHProvider v95; // r10
  __int64 v96; // rax
  __int64 v97; // rax
  PKSPIN_LOCK v98; // rax
  unsigned int v99; // eax
  __int64 v100; // rdx
  __int64 v101; // r8
  __int64 v102; // rdx
  _QWORD *v103; // rsi
  _QWORD *v104; // rdi
  int v105; // [rsp+20h] [rbp-A9h]
  int v106; // [rsp+38h] [rbp-91h]
  int v107; // [rsp+40h] [rbp-89h]
  char v108; // [rsp+70h] [rbp-59h]
  bool v109; // [rsp+70h] [rbp-59h]
  char v110; // [rsp+70h] [rbp-59h]
  PKSPIN_LOCK SpinLocka; // [rsp+78h] [rbp-51h]
  PKSPIN_LOCK SpinLockb; // [rsp+78h] [rbp-51h]
  KSPIN_LOCK *v113; // [rsp+80h] [rbp-49h]
  KSPIN_LOCK *v114; // [rsp+80h] [rbp-49h]
  KSPIN_LOCK *v115; // [rsp+80h] [rbp-49h]
  KSPIN_LOCK *v116; // [rsp+80h] [rbp-49h]
  KSPIN_LOCK *v117; // [rsp+80h] [rbp-49h]
  KSPIN_LOCK *v118; // [rsp+88h] [rbp-41h]
  KSPIN_LOCK v119; // [rsp+90h] [rbp-39h] BYREF
  KSPIN_LOCK v120; // [rsp+98h] [rbp-31h]
  KSPIN_LOCK *v121; // [rsp+A0h] [rbp-29h]
  __int64 v122; // [rsp+A8h] [rbp-21h]
  KSPIN_LOCK *v123; // [rsp+B0h] [rbp-19h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-9h] BYREF
  _QWORD v126[2]; // [rsp+D8h] [rbp+Fh] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v121 = 0LL;
  v108 = 0;
  v120 = 0LL;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v9 = &TimerTable[51 * (unsigned int)v4];
    v10 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v9[3] )
    {
      v39 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v40 = PerformanceFrequency;
      v41 = v39;
      v42 = *((_WORD *)v9 + 16);
      v43 = ((1000000 * HIDWORD(v39.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v39.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v39.LowPart)
          / PerformanceFrequency.QuadPart;
      if ( v42 )
        v44 = v42 - 1;
      else
        v44 = 2;
      if ( (__int64)(v9[v44 + 5] - v41.QuadPart) > 0 )
        v9[v42 + 5] = v9[v44 + 5];
      else
        v9[v42 + 5] = v41.QuadPart;
      if ( (__int64)(v9[v44 + 11] - v43) > 0 )
      {
        v9[v42 + 11] = v9[v44 + 11];
        v43 = v9[v44 + 11];
      }
      else
      {
        v9[v42 + 11] = v43;
      }
      v9[v42 + 8] = v40.QuadPart;
      v9[v42 + 14] = v10;
      v45 = *((_WORD *)v9 + 16) + 1;
      v9[2] = v43;
      v9[3] = v10;
      *((_WORD *)v9 + 16) = v45 % 3;
    }
    v11 = v9[2];
  }
  else
  {
    v11 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v12 = v11 / 0x3E8;
  if ( a2 == SpinLock + 344 )
  {
    if ( (*(_DWORD *)(SpinLock + 116) & 0x800000) != 0 )
      goto LABEL_7;
  }
  else if ( (*(_BYTE *)(SpinLock + 119) & 1) != 0 )
  {
    goto LABEL_7;
  }
  v13 = *(_QWORD *)(a2 + 32);
  v14 = *(_QWORD *)(a2 + 24);
  if ( !(v14 + v13) )
    goto LABEL_7;
  v19 = *(KSPIN_LOCK **)(a2 + 56);
  v119 = *(_QWORD *)(a2 + 48);
  SpinLocka = v19;
  v118 = v19;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !v14 )
    goto LABEL_165;
  if ( v13 )
  {
    v108 = 1;
LABEL_165:
    SpinLocka = 0LL;
  }
  if ( (unsigned __int8)TcpDeliverDataToClient((PKSPIN_LOCK)SpinLock, v4, v12) )
    goto LABEL_7;
  v20 = v119;
  if ( !v119 )
  {
    v68 = *(_DWORD *)(SpinLock + 116);
    if ( (v68 & 0x18800) == 0x800 )
    {
      v69 = *(_DWORD *)(SpinLock + 332);
      if ( (v68 & 0x800) != 0 )
      {
        v70 = *(_QWORD *)(SpinLock + 448);
        if ( v70 )
          v71 = *(_QWORD *)(v70 + 24);
        else
          LODWORD(v71) = 0;
        v72 = *(_DWORD *)(SpinLock + 544) - *(_DWORD *)(SpinLock + 368) - v71;
        v73 = *(_DWORD *)(SpinLock + 544) >> 1;
        if ( v73 >= *(_DWORD *)(SpinLock + 164) )
          v73 = *(_DWORD *)(SpinLock + 164);
        if ( v72 - v69 >= (int)v73 )
          *(_DWORD *)(SpinLock + 332) = v72;
        *(_DWORD *)(SpinLock + 116) = v68 & 0xFFFFF7FF;
      }
      if ( v69 != *(_DWORD *)(SpinLock + 332) )
      {
        v74 = *(_DWORD *)(SpinLock + 116) | 0x8000;
        *(_DWORD *)(SpinLock + 116) = v74;
        if ( (v74 & 0x2000000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
          v75 = (char *)qword_1C01D01E0;
          v76 = (PKSPIN_LOCK)(SpinLock + 496);
          *(_DWORD *)(SpinLock + 116) |= 0x2000000u;
          v77 = (unsigned __int64)(unsigned int)v4 << 6;
          v78 = &v75[v77];
          *(_QWORD *)(SpinLock + 496) = 0LL;
          v79 = (unsigned int)v4;
          if ( *((_QWORD *)v78 + 1) )
          {
            **((_QWORD **)v78 + 2) = v76;
            v78 = (char *)qword_1C01D01E0 + v77;
          }
          else
          {
            *((_QWORD *)v78 + 1) = v76;
          }
          v52 = *(_DWORD *)v78 == 0;
          *((_QWORD *)v78 + 2) = v76;
          if ( v52 )
          {
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v80 = MEMORY[0xFFFFF78000000008];
              v81 = &TimerTable[51 * (unsigned int)v4];
              v116 = v81;
              if ( MEMORY[0xFFFFF78000000008] != v81[3] )
              {
                v96 = TcpConvertPerformanceCounterToMicroseconds(v81, MEMORY[0xFFFFF78000000008]);
                v81 = v116;
                v79 = (unsigned int)v4;
                v116[2] = v96;
                v116[3] = v80;
              }
              v82 = v81[2];
            }
            else
            {
              v82 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
              v79 = (unsigned int)v4;
            }
            v83 = v82 / 0x3E8 + 10;
            if ( !v83 )
              v83 = 1;
            TcpTimerUpdateNextExpirationTick((__int64)&TimerTable[51 * v79], v83);
          }
        }
      }
    }
    v84 = *(_DWORD *)(SpinLock + 116);
    if ( (v84 & 0x40) == 0 && (*(_WORD *)(SpinLock + 120) & 8) != 0 && !*(_QWORD *)(a2 + 80) )
    {
      if ( (v84 & 0x80u) == 0 )
        TcpAcceptFin((PKSPIN_LOCK)SpinLock);
      if ( !_bittest((const signed __int32 *)(SpinLock + 116), 8u) && (*(_WORD *)(SpinLock + 120) & 2) == 0 )
        TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
    }
    goto LABEL_7;
  }
  v21 = 0LL;
  v123 = &v119;
  v22 = v121;
  while ( (*(_DWORD *)(v20 + 136) & 0x10000000) != 0 )
  {
    v21 = (KSPIN_LOCK *)v20;
LABEL_21:
    v20 = *v21;
    v123 = v21;
    if ( !v20 )
      goto LABEL_22;
  }
  if ( !v22 )
    v22 = v21;
  v117 = v22;
  v121 = v22;
  v86 = NetioAllocateAndReferenceCopyNetBufferListEx(v20, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
  v122 = v86;
  if ( v86 )
  {
    NetioCopyNetBufferListInformation(v86, v20);
    LOWORD(v107) = *(_WORD *)(SpinLock + 114);
    LOWORD(v106) = *(_WORD *)(SpinLock + 112);
    LOWORD(v105) = *(_WORD *)(SpinLock + 594);
    InetTraceBasicData(
      &TcpInetTransport,
      1554LL,
      *(_QWORD *)(SpinLock + 608),
      *(unsigned int *)(*(_QWORD *)(v20 + 8) + 24LL),
      v105,
      **(_QWORD **)(**(_QWORD **)(SpinLock + 24) + 16LL),
      *(_QWORD *)(*(_QWORD *)(SpinLock + 24) + 16LL),
      v106,
      v107);
    v21 = (KSPIN_LOCK *)v122;
    if ( *(int *)(v20 + 136) < 0 )
      *(_DWORD *)(v122 + 136) |= 0x80000000;
    else
      *(_DWORD *)(v122 + 136) &= ~0x80000000;
    v22 = v117;
    *v123 = (KSPIN_LOCK)v21;
    *v21 = *(_QWORD *)v20;
    *(_QWORD *)v20 = v120;
    v120 = v20;
    goto LABEL_21;
  }
  *(_WORD *)(SpinLock + 120) &= ~8u;
  if ( *(_QWORD *)(a2 + 32) )
  {
    *v118 = v120;
    if ( *(_QWORD *)(a2 + 24) && (v98 = SpinLocka) != 0LL )
    {
      if ( v108 )
        v98 = v117;
      v120 = *v98;
      v21 = v98;
      *v98 = 0LL;
    }
    else
    {
      v21 = 0LL;
      v120 = v119;
      v119 = 0LL;
    }
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  else
  {
    v21 = v118;
  }
LABEL_22:
  v23 = v119;
  *(_QWORD *)(a2 + 56) = v21;
  v24 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 48) = v23;
  if ( v24 )
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 586) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      v126[0] = SpinLock;
      v126[1] = 0LL;
      Template_ppppqpqqqq(
        v24,
        (unsigned int)&TCP_DELIVERY_ACCEPT,
        (unsigned int)v126,
        SpinLock,
        a2,
        0,
        v24,
        0,
        0,
        0,
        0,
        0,
        *(_DWORD *)(SpinLock + 316));
    }
    v91 = (char *)ReceiveDpcTable + 24 * v4;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 16) + 128LL) + ((unsigned __int64)(unsigned int)v4 << 7) + 56) += *(_QWORD *)(a2 + 32);
    v92 = *((_DWORD *)v91 + 5);
    if ( (v92 & 1) != 0 )
      *((_DWORD *)v91 + 5) = v92 | 4;
    else
      TcpStartRcvWndTuningTimer((unsigned int)v12);
    v93 = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 24) += v93;
    if ( v93 + *(_QWORD *)(a2 + 72) )
      TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(*(_DWORD *)(a2 + 72) + v93));
    *(_QWORD *)(a2 + 72) = 0LL;
    *(_QWORD *)(a2 + 32) = 0LL;
    if ( (*(_BYTE *)(SpinLock + 560) & 0x20) != 0 )
    {
      v99 = TcpTotalAvailableTcbInput(SpinLock);
      v100 = *(_QWORD *)(*(_QWORD *)(SpinLock + 664) + 40LL);
      if ( *(_DWORD *)(v100 + 36) < v99 )
        *(_DWORD *)(v100 + 36) = v99;
    }
  }
  v25 = *(_DWORD *)(SpinLock + 116);
  if ( (v25 & 0x18800) != 0x800 )
    goto LABEL_33;
  v26 = *(_DWORD *)(SpinLock + 332);
  if ( (v25 & 0x800) != 0 )
  {
    v27 = *(_QWORD *)(SpinLock + 448);
    if ( v27 )
      v28 = *(_QWORD *)(v27 + 24);
    else
      LODWORD(v28) = 0;
    v29 = *(_DWORD *)(SpinLock + 544) - *(_DWORD *)(SpinLock + 368) - v28;
    v30 = *(_DWORD *)(SpinLock + 544) >> 1;
    if ( v30 >= *(_DWORD *)(SpinLock + 164) )
      v30 = *(_DWORD *)(SpinLock + 164);
    if ( v29 - v26 >= (int)v30 )
      *(_DWORD *)(SpinLock + 332) = v29;
    *(_DWORD *)(SpinLock + 116) = v25 & 0xFFFFF7FF;
  }
  if ( v26 == *(_DWORD *)(SpinLock + 332) )
    goto LABEL_33;
  v46 = *(_DWORD *)(SpinLock + 116) | 0x8000;
  *(_DWORD *)(SpinLock + 116) = v46;
  if ( (v46 & 0x2000000) != 0 )
    goto LABEL_33;
  _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
  v47 = (char *)qword_1C01D01E0;
  v48 = (PKSPIN_LOCK)(SpinLock + 496);
  *(_DWORD *)(SpinLock + 116) |= 0x2000000u;
  v49 = (unsigned __int64)(unsigned int)v4 << 6;
  v50 = &v47[v49];
  *(_QWORD *)(SpinLock + 496) = 0LL;
  v51 = (unsigned int)v4;
  if ( *((_QWORD *)v50 + 1) )
  {
    **((_QWORD **)v50 + 2) = v48;
    v50 = (char *)qword_1C01D01E0 + v49;
  }
  else
  {
    *((_QWORD *)v50 + 1) = v48;
  }
  v52 = *(_DWORD *)v50 == 0;
  *((_QWORD *)v50 + 2) = v48;
  if ( !v52 )
    goto LABEL_33;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v53 = MEMORY[0xFFFFF78000000008];
    v54 = &TimerTable[51 * (unsigned int)v4];
    v113 = v54;
    if ( MEMORY[0xFFFFF78000000008] != v54[3] )
    {
      v90 = TcpConvertPerformanceCounterToMicroseconds(v54, MEMORY[0xFFFFF78000000008]);
      v54 = v113;
      v51 = (unsigned int)v4;
      v113[2] = v90;
      v113[3] = v53;
    }
    v55 = v54[2];
  }
  else
  {
    v55 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v51 = (unsigned int)v4;
  }
  v56 = v55 / 0x3E8 + 10;
  if ( !v56 )
    v56 = 1;
  SpinLockb = &TimerTable[51 * v51];
  KeAcquireSpinLockAtDpcLevel(SpinLockb);
  v57 = SpinLockb;
  if ( (SpinLockb[1] & 8) == 0 )
    goto LABEL_74;
  v110 = 0;
  v61 = *((_DWORD *)SpinLockb + 87);
  if ( !v61 || v56 - v61 < 0 )
  {
    *((_DWORD *)SpinLockb + 87) = v56;
    v110 = 1;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v63 = MEMORY[0xFFFFF78000000008];
    v64 = &TimerTable[51 * LockArray_high];
    v115 = v64;
    if ( MEMORY[0xFFFFF78000000008] != v64[3] )
    {
      v97 = TcpConvertPerformanceCounterToMicroseconds(v64, MEMORY[0xFFFFF78000000008]);
      v64 = v115;
      v115[2] = v97;
      v115[3] = v63;
    }
    v65 = v64[2];
  }
  else
  {
    v65 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v66 = v65 / 0x3E8;
  if ( v110 )
  {
    v57 = SpinLockb;
  }
  else
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v57 = SpinLockb;
    if ( (__int64)(10000 * (v56 - (unsigned __int64)(unsigned int)v66)) >= (__int64)(SpinLockb[19]
                                                                                   - SpinLockb[20]
                                                                                   - UnbiasedInterruptTime) )
      goto LABEL_74;
    ++*((_DWORD *)SpinLockb + 42);
  }
  v94 = *((_WORD *)v57 + 4);
  if ( (v94 & 2) != 0 )
    goto LABEL_74;
  if ( (v94 & 4) != 0 )
  {
    v95 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_74;
    }
    v101 = (char *)SpinLockb
         - (char *)TimerTable
         + ((unsigned __int128)(((char *)SpinLockb - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
    v102 = 11LL;
LABEL_197:
    WPP_SF_Dd(
      *((_QWORD *)v95 + 3),
      v102,
      &WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids,
      (v101 >> 8) + ((unsigned __int64)v101 >> 63),
      v66);
LABEL_198:
    v57 = SpinLockb;
    goto LABEL_74;
  }
  *((_WORD *)v57 + 4) = v94 | 4;
  *((_DWORD *)v57 + 87) = v66 + 10;
  if ( (_DWORD)v66 == -10 )
    *((_DWORD *)SpinLockb + 87) = 1;
  TcpTimerReschedule((__int64)SpinLockb, v66);
  v95 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
    goto LABEL_198;
  v57 = SpinLockb;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v101 = (char *)SpinLockb
         - (char *)TimerTable
         + ((unsigned __int128)(((char *)SpinLockb - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
    v102 = 10LL;
    goto LABEL_197;
  }
LABEL_74:
  KeReleaseSpinLockFromDpcLevel(v57);
LABEL_33:
  if ( (*(_DWORD *)(SpinLock + 116) & 0xC0) == 0 && (*(_WORD *)(SpinLock + 120) & 8) != 0 )
    TcpAcceptFin((PKSPIN_LOCK)SpinLock);
LABEL_7:
  if ( a3 && (*(_DWORD *)(SpinLock + 116) & 0x2000000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v31 = (char *)qword_1C01D01E0;
    v32 = (unsigned __int64)(unsigned int)v4 << 6;
    v33 = (unsigned int)v4;
    if ( *((_BYTE *)qword_1C01D01E0 + v32 + 56) )
      goto LABEL_11;
    v34 = *(_QWORD **)((char *)qword_1C01D01E0 + v32 + 8);
    *(_QWORD *)((char *)qword_1C01D01E0 + v32 + 8) = 0LL;
    *(_QWORD *)&v31[v32 + 16] = 0LL;
    if ( !v34 )
      goto LABEL_51;
    while ( 1 )
    {
      v35 = (_QWORD *)*v34;
      v36 = v34 - 62;
      KeAcquireSpinLockAtDpcLevel(v36);
      *((_DWORD *)v36 + 29) &= ~0x2000000u;
      if ( (v36[15] & 2) != 0 )
      {
LABEL_199:
        KeReleaseSpinLockFromDpcLevel(v36);
        goto LABEL_47;
      }
      if ( (*((_DWORD *)v36 + 29) & 0x80000) != 0 )
      {
        v87 = v36[3];
        v88 = v36[82];
        if ( v87 )
        {
          if ( v88 )
          {
            v89 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( *(_DWORD *)(v87 + 32) == (_DWORD)v89 && *(_DWORD *)(v88 + 24) == (_DWORD)v89 )
              *((_DWORD *)v36 + 29) &= ~0x80000u;
          }
        }
      }
      v37 = *((_DWORD *)v36 + 29);
      v109 = (v37 & 0x1C2000) != 0 || v37 < 0 && (*((_DWORD *)v36 + 147) & 0x400000) != 0;
      if ( *((__int16 *)v36 + 293) < 0 )
        break;
      if ( (v36[15] & 0x40) == 0 && (v37 & 0x10000) != 0 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v58 = 51 * v33;
          v59 = MEMORY[0xFFFFF78000000008];
          v60 = &TimerTable[v58];
          v114 = v60;
          if ( MEMORY[0xFFFFF78000000008] != v60[3] )
          {
            v60[2] = TcpConvertPerformanceCounterToMicroseconds(v60, MEMORY[0xFFFFF78000000008]);
            v114[3] = v59;
          }
          v33 = (unsigned int)v4;
        }
        else
        {
          TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        if ( (unsigned __int8)TcpTcbSend((int)v36) )
        {
          if ( (*((_DWORD *)v36 + 29) & 0x2000) != 0 )
            goto LABEL_153;
LABEL_201:
          KeReleaseSpinLockFromDpcLevel(v36);
        }
      }
      else if ( (v37 & 0x8000) != 0 )
      {
        TcpTcbHeaderSend(v36);
      }
      else
      {
        if ( (v37 & 0x20000) == 0 )
        {
          if ( (v37 & 0x2000) != 0 )
            goto LABEL_153;
          v85 = v36;
LABEL_118:
          TcpNotifyTcbDelay(v85);
          goto LABEL_47;
        }
        TcpTcbKeepAliveSend(v36);
      }
LABEL_46:
      if ( v109 )
      {
        KeAcquireSpinLockAtDpcLevel(v36);
        v85 = v36;
        if ( (v36[15] & 2) != 0 )
          goto LABEL_199;
        if ( (*((_DWORD *)v36 + 29) & 0x2000) != 0 )
        {
LABEL_153:
          TcpInitiateOffload(v36);
          goto LABEL_47;
        }
        goto LABEL_118;
      }
LABEL_47:
      if ( !*((_DWORD *)v36 + 26) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v36 + 26, 0xFFFFFFFF) == 1 )
      {
        if ( (*((_DWORD *)v36 + 29) & 1) != 0 && KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v36 + 61);
        }
        else
        {
          v36[61] = 0LL;
          TcpCleanupTcbWorkQueueRoutine();
        }
      }
      v34 = v35;
      if ( !v35 )
      {
        v31 = (char *)qword_1C01D01E0;
LABEL_51:
        v38 = *(_QWORD **)&v31[v32 + 24];
        *(_QWORD *)&v31[v32 + 24] = 0LL;
        *(_QWORD *)&v31[v32 + 32] = 0LL;
        if ( v38 )
        {
          do
          {
            v103 = (_QWORD *)*v38;
            v104 = v38 - 6;
            RtlAcquireScalableWriteLockAtDpcLevel(*(v38 - 6), &LockHandle);
            v52 = *((_BYTE *)v104 + 117) == 0;
            *((_BYTE *)v104 + 116) = 0;
            if ( !v52 )
              TcpCheckSynRcvdLimit(v104, (unsigned int)v12);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v38 = v103;
          }
          while ( v103 );
          v31 = (char *)qword_1C01D01E0;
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
    TcpTcbHeaderSend(v36);
    KeAcquireSpinLockAtDpcLevel(v36);
    *((_DWORD *)v36 + 29) &= ~0x10000u;
    *((_WORD *)v36 + 293) &= ~0x8000u;
    TcpQueryMicrosecondCount((unsigned int)v4, 0LL);
    if ( !(unsigned __int8)TcpTcbSend((int)v36) )
      goto LABEL_46;
    goto LABEL_201;
  }
  v15 = (unsigned __int64)(unsigned int)v4 << 6;
  if ( !*(_DWORD *)((char *)qword_1C01D01E0 + v15) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    v17 = (char *)qword_1C01D01E0;
    v18 = *(_QWORD *)((char *)qword_1C01D01E0 + v15 + 40);
    if ( v18 )
    {
      *(_QWORD *)((char *)qword_1C01D01E0 + v15 + 40) = 0LL;
      *(_QWORD *)&v17[v15 + 48] = 0LL;
LABEL_54:
      LOBYTE(v16) = 1;
      NetioDereferenceNetBufferListChain(v18, v16);
    }
    goto LABEL_11;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a4);
LABEL_12:
  if ( v120 )
    NetioDereferenceNetBufferListChain(v120, 0LL);
}
