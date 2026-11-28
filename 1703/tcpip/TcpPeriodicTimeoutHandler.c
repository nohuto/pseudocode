/*
 * XREFs of TcpPeriodicTimeoutHandler @ 0x1C0060AC0
 * Callers:
 *     TcpPreValidatedReceive @ 0x1C0023D50 (TcpPreValidatedReceive.c)
 *     TcpExitReceiveDpc @ 0x1C0130310 (TcpExitReceiveDpc.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     TcpFlushDelay @ 0x1C0022250 (TcpFlushDelay.c)
 *     RtlUpdateNextExpirationTick @ 0x1C0049200 (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpUpdateFastopenKey @ 0x1C00606BC (TcpUpdateFastopenKey.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0062150 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0062230 (TcpProcessExpiredTcbTimers.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C00628A0 (TcpTimerMppTimeoutHandler.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C0063758 (TcpShutdownTimeWaitTcb.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 *     OlmTimeoutHandler @ 0x1C0085EE8 (OlmTimeoutHandler.c)
 *     Template_qqqqqxxiq @ 0x1C00BE610 (Template_qqqqqxxiq.c)
 *     Template_qqqqxxq @ 0x1C00BE70C (Template_qqqqxxq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C011B720 (EtwEx_tidActivityInfo.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C011E754 (TcpReleaseNextGroupDelayedConnections.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     OlmQueryDropRate @ 0x1C01258CC (OlmQueryDropRate.c)
 *     RemoveAndInsertHostPriorityList @ 0x1C0126324 (RemoveAndInsertHostPriorityList.c)
 *     UpdateOffloadPriority @ 0x1C0126634 (UpdateOffloadPriority.c)
 *     TcpMppNotifyConsumerStop @ 0x1C012ADF4 (TcpMppNotifyConsumerStop.c)
 *     WPP_SF_DDd @ 0x1C0180480 (WPP_SF_DDd_ea_1C0180480.c)
 *     InetCleanupAf @ 0x1C019F3FC (InetCleanupAf.c)
 */

void __fastcall TcpPeriodicTimeoutHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // r15d
  signed int ActiveProcessorCount; // r12d
  __int64 v6; // r8
  KSPIN_LOCK *v7; // rsi
  KSPIN_LOCK v8; // rbx
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // r9
  LARGE_INTEGER v11; // r8
  unsigned __int16 v12; // dx
  unsigned __int64 v13; // rcx
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int64 v16; // rbx
  int v17; // ecx
  unsigned __int64 v18; // rbx
  int v19; // edi
  __int64 v20; // rdx
  int v21; // ecx
  unsigned int v22; // ecx
  bool v23; // sf
  ULONG v24; // eax
  __int64 v25; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  int k; // edi
  int v29; // r8d
  int m; // edi
  ULONG MaximumProcessorCount; // eax
  unsigned __int16 v32; // dx
  unsigned int v33; // r13d
  ULONG v34; // esi
  __int64 v35; // r12
  __int64 v36; // rdi
  int v37; // edx
  _DWORD *v38; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v39; // rdi
  unsigned int NonEmptyBuckets; // r8d
  unsigned int v41; // r8d
  unsigned int v42; // r8d
  unsigned int v43; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v44; // rdi
  unsigned int v45; // r8d
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v49; // rdi
  __int64 v50; // rcx
  __int64 v51; // r12
  __int64 *v52; // r13
  __int64 v53; // rdi
  int v54; // edx
  _DWORD *v55; // rcx
  __int64 *v56; // r14
  __int64 v57; // rdi
  int v58; // edx
  _DWORD *v59; // rcx
  int v60; // ecx
  char v61; // al
  int v62; // ecx
  char v63; // di
  __int64 v64; // r14
  __int16 v65; // cx
  int v66; // edx
  int v67; // eax
  int v68; // ecx
  int v69; // r10d
  int v70; // r8d
  int v71; // r12d
  int v72; // r13d
  __int64 v73; // rsi
  __int64 v74; // r15
  char *v75; // rdi
  __int64 v76; // r14
  int v77; // edx
  _DWORD *v78; // rcx
  int *v79; // r14
  bool v80; // zf
  int NextExpirationTimerWheelTick; // r13d
  int v82; // ecx
  int v83; // r13d
  int v84; // ecx
  int v85; // r13d
  int v86; // ecx
  int v87; // r13d
  int v88; // ecx
  int v89; // edi
  int v90; // ecx
  __int16 v91; // ax
  int v92; // ecx
  int v93; // ecx
  volatile signed __int32 *v94; // r10
  __int32 v95; // ecx
  int v96; // eax
  __int32 v97; // ecx
  unsigned int v98; // edx
  unsigned int v99; // eax
  KSPIN_LOCK v100; // r14
  __int16 v101; // ax
  int v102; // ecx
  __int64 v103; // rax
  LARGE_INTEGER v104; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v106; // r8d
  int v107; // edx
  int v108; // r8d
  unsigned int v109; // eax
  __int64 v110; // rdx
  _PROCESSOR_NUMBER *p_ProcNumber; // rcx
  int v112; // edx
  int v113; // r8d
  __int64 v114; // rcx
  __int64 n; // rdi
  __int64 v116; // r14
  int v117; // eax
  __int64 v118; // r13
  int v119; // edx
  _DWORD *v120; // rcx
  PKSPIN_LOCK v121; // rdi
  unsigned int v122; // r13d
  __int64 CompartmentUnderLock; // r13
  __int64 *v124; // rax
  unsigned __int16 v125; // cx
  unsigned __int8 v126; // r13
  __int64 v127; // rdi
  int v128; // eax
  unsigned __int16 v129; // dx
  __int64 v130; // rdi
  unsigned int *v131; // rdx
  unsigned int v132; // ecx
  __int64 v133; // rdi
  __int64 v134; // rcx
  __int64 v135; // r9
  __int64 v136; // r8
  signed __int64 v137; // rcx
  unsigned __int64 v138; // rdi
  KIRQL v139; // r14
  __int64 v140; // r13
  __int64 v141; // r8
  KIRQL v142; // r12
  __int64 v143; // r14
  __int64 v144; // r8
  ULONG v145; // eax
  __int64 v146; // rcx
  __int64 v147; // rdx
  __int64 v148; // r8
  __int64 v149; // r8
  int v150; // eax
  int v151; // edx
  int v152; // edx
  __int64 v153; // rcx
  __int64 ii; // r13
  int v155; // edx
  unsigned __int64 v156; // rax
  int DropRate; // ecx
  int v158; // eax
  int v159; // edx
  int v160; // eax
  int v161; // eax
  unsigned int v162; // ecx
  int v163; // edi
  __int64 v164; // rdi
  int v165; // eax
  bool v166; // cl
  __int64 v167; // rcx
  _QWORD *v168; // rax
  __int64 v169; // rax
  char *v170; // rax
  __int64 v171; // rcx
  PKSPIN_LOCK v172; // rdi
  __int64 v173; // r8
  int v174; // ecx
  int v175; // edx
  int v176; // eax
  int LockArray_high; // ecx
  int v178; // [rsp+20h] [rbp-E0h]
  int v179; // [rsp+60h] [rbp-A0h] BYREF
  int v180; // [rsp+64h] [rbp-9Ch]
  unsigned __int8 v181; // [rsp+68h] [rbp-98h]
  int v182; // [rsp+6Ch] [rbp-94h] BYREF
  int v183; // [rsp+70h] [rbp-90h] BYREF
  signed int v184; // [rsp+74h] [rbp-8Ch]
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-88h]
  char *v186; // [rsp+80h] [rbp-80h]
  __int64 v187; // [rsp+88h] [rbp-78h]
  __int64 QuadPart; // [rsp+90h] [rbp-70h]
  int v189; // [rsp+98h] [rbp-68h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+9Ch] [rbp-64h] BYREF
  _PROCESSOR_NUMBER v191; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v192; // [rsp+A4h] [rbp-5Ch]
  unsigned __int64 v193; // [rsp+A8h] [rbp-58h]
  KSPIN_LOCK *v194; // [rsp+B0h] [rbp-50h]
  PVOID v195; // [rsp+B8h] [rbp-48h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-40h] BYREF
  PKSPIN_LOCK v197; // [rsp+C8h] [rbp-38h]
  __int64 v198; // [rsp+D0h] [rbp-30h]
  _QWORD v199[3]; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v200; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v201; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v202; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v203; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v205; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v206; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v207; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v208[6]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v209[2]; // [rsp+1E0h] [rbp+E0h] BYREF

  v195 = DeferredContext;
  v179 = 0;
  v4 = (unsigned int)DeferredContext;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v6 = v4;
  v184 = ActiveProcessorCount;
  v183 = 0;
  v7 = &TimerTable[51 * v4];
  v182 = 0;
  v189 = 0;
  v187 = v4;
  v193 = 408LL * v4;
  v194 = v7;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v8 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      v9 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v10 = PerformanceFrequency;
      v11 = v9;
      v12 = *((_WORD *)v7 + 16);
      v13 = ((1000000 * HIDWORD(v9.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v9.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v9.LowPart)
          / PerformanceFrequency.QuadPart;
      if ( v12 )
        v14 = v12 - 1;
      else
        v14 = 2;
      if ( (__int64)(v7[v14 + 5] - v11.QuadPart) > 0 )
        v7[v12 + 5] = v7[v14 + 5];
      else
        v7[v12 + 5] = v11.QuadPart;
      if ( (__int64)(v7[v14 + 11] - v13) > 0 )
      {
        v7[v12 + 11] = v7[v14 + 11];
        v13 = v7[v14 + 11];
      }
      else
      {
        v7[v12 + 11] = v13;
      }
      v7[v12 + 8] = v10.QuadPart;
      v7[v12 + 14] = v8;
      v15 = *((_WORD *)v7 + 16) + 1;
      v7[2] = v13;
      v7[3] = v8;
      *((_WORD *)v7 + 16) = v15 % 3u;
      v6 = v187;
    }
    v16 = v7[2];
  }
  else
  {
    v156 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v6 = v187;
    v16 = v156;
  }
  v17 = *((unsigned __int8 *)v7 + 404);
  v18 = v16 / 0x3E8;
  v19 = v18 - *((_DWORD *)v7 + 86);
  if ( !*((_WORD *)v7 + 202) )
    *((_DWORD *)v7 + 100) = 0;
  v20 = 1LL;
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x40000) != 0 )
  {
    Template_qqqqxxq(v17, 1, v6, 1, v4, v18, *((_DWORD *)v7 + 87), MEMORY[0xFFFFF78000000008], v7[18], v17);
    v6 = v187;
    v20 = 1LL;
  }
  if ( v19 && (int)v18 - *((_DWORD *)v7 + 87) >= 0 )
  {
    v187 = v6 << 6;
    *((_BYTE *)qword_1C01E5298 + v187 + 56) = 1;
    if ( *((_DWORD *)v7 + 87) - (int)v18 > 0 )
      goto LABEL_21;
    if ( *((_BYTE *)v7 + 404) == 1 )
    {
      if ( !*((_BYTE *)v7 + 405) && ++*((_DWORD *)v7 + 100) == 5 )
      {
        *((_BYTE *)v7 + 405) = 1;
LABEL_290:
        ExNotifyCallback(TcpTimerStarvationCallbackObject, (PVOID)v20, 0LL);
      }
    }
    else if ( *((_BYTE *)v7 + 405) == 1 )
    {
      v80 = (*((_DWORD *)v7 + 100))-- == 1;
      if ( v80 )
      {
        *((_BYTE *)v7 + 405) = 0;
        v20 = 2LL;
        goto LABEL_290;
      }
    }
LABEL_21:
    v7[17] = v7[3];
    *((_DWORD *)v7 + 86) = v18;
    ExGetCurrentProcessorCounts(&v182, &v183, &v189);
    v21 = v183;
    if ( v183 != *((_DWORD *)v7 + 85) )
    {
      *((_DWORD *)v7 + 80) += 100000
                            * (unsigned __int64)(unsigned int)(v183 - *((_DWORD *)v7 + 85) + *((_DWORD *)v7 + 84) - v182)
                            / (unsigned int)(v183 - *((_DWORD *)v7 + 85))
                            / 0xA
                            - *((_DWORD *)v7 + 80) / 0xAu;
      *((_DWORD *)v7 + 84) = v182;
      *((_DWORD *)v7 + 85) = v183;
      v21 = v183;
    }
    v22 = v21 - *((_DWORD *)v7 + 83);
    if ( (unsigned int)(v18 - *((_DWORD *)v7 + 81)) >= 0x3E8 && v22 )
    {
      *((_DWORD *)v7 + 79) = (*((_DWORD *)v7 + 79) + 100 * (v22 + *((_DWORD *)v7 + 82) - v182) / v22) >> 1;
      *((_DWORD *)v7 + 81) = *((_DWORD *)v7 + 86);
      *((_DWORD *)v7 + 82) = v182;
      *((_DWORD *)v7 + 83) = v183;
    }
    if ( (unsigned int)(v18 - *((_DWORD *)v7 + 88)) >= 0xA )
    {
      v23 = *((int *)v7 + 97) < 0;
      *((_DWORD *)v7 + 88) = v18;
      if ( v23 )
        ++*((_DWORD *)v7 + 98);
      *((_DWORD *)v7 + 97) = 50;
      _InterlockedIncrement(&dword_1C01E4408);
      if ( !KeTestSpinLock(&AfIsnLock) )
      {
        _InterlockedDecrement(&dword_1C01E4408);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v203);
        _InterlockedIncrement(&dword_1C01E4408);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v203);
      }
      v24 = KeQueryActiveProcessorCountEx(0xFFFFu);
      v25 = AfIsnListHead;
      for ( i = v24; (__int64 *)v25 != &AfIsnListHead; v25 = *(_QWORD *)v25 )
      {
        for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v25 + 16); j += i )
        {
          v94 = (volatile signed __int32 *)(*(_QWORD *)(v25 + 32) + 12LL * j);
          v95 = _InterlockedExchange(v94 + 1, v18);
          if ( v95 - (int)v18 < 0 )
          {
            v96 = v18 - v95;
            v97 = 5;
            v98 = (unsigned int)(v96 << 9) >> 1;
            v99 = 5 * v96;
            if ( v99 > 5 )
              v97 = v99;
            _InterlockedExchange(v94 + 2, v97);
            _InterlockedExchangeAdd(v94, v98);
          }
        }
      }
      _InterlockedDecrement(&dword_1C01E4408);
    }
    if ( !v4 )
    {
      if ( !SynDropRateNextExpirationTick || (int)v18 - SynDropRateNextExpirationTick >= 0 )
      {
        if ( SynAttackInProgress )
        {
          SynDropRateNextExpirationTick = v18 + 500;
          if ( (_DWORD)v18 == -500 )
            SynDropRateNextExpirationTick = 1;
          DropRate = OlmQueryDropRate();
          if ( DropRate >= 0 )
          {
            if ( DropRate <= 0 )
            {
              v161 = 0;
              if ( (unsigned int)SynDropRate > 0x28F )
                v161 = SynDropRate - 655;
              SynDropRate = v161;
            }
            else
            {
              v159 = DropRate / 5;
              v160 = DropRate / 5;
              if ( DropRate / 5 < 1 )
                v160 = 1;
              if ( (unsigned int)(SynDropRate + v160) <= 0xFFFF )
              {
                if ( v159 < 1 )
                  v159 = 1;
                SynDropRate += v159;
              }
              else
              {
                SynDropRate = 0xFFFF;
              }
            }
          }
          else
          {
            v158 = SynDropRate + 0x3FFF;
            if ( (unsigned int)(SynDropRate + 0x3FFF) > 0xFFFF )
              v158 = 0xFFFF;
            SynDropRate = v158;
          }
        }
        else
        {
          SynDropRate = 0;
          SynDropRateNextExpirationTick = 0;
        }
      }
      if ( !TcpNextQueryCancelConnectionTick || (int)v18 - TcpNextQueryCancelConnectionTick >= 0 )
      {
        if ( TcpCreateAndConnectTcbRateLimitDepth )
        {
          TcpNextQueryCancelConnectionTick = v18 + 500;
          if ( (_DWORD)v18 == -500 )
            TcpNextQueryCancelConnectionTick = 1;
          KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
          TcpCancelledConnectionRequestsIndex = (TcpCancelledConnectionRequestsIndex + 1) % 0x13u;
          v162 = TcpCancelledConnectionRequestsIndex;
          v163 = TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex];
          if ( v163 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_f85e010a79e03cd390f2a95a44b362b0_Traceguids,
                (unsigned int)TcpCancelledConnectionRequestsIndex,
                TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex]);
              v162 = TcpCancelledConnectionRequestsIndex;
            }
            TcpCancelledConnectionRequestsArray[v162] = 0;
            do
            {
              if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections() )
                break;
              --v163;
            }
            while ( v163 );
            TcpCreateAndConnectTcbRateLimitDepth -= v163;
          }
          KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
        }
        else
        {
          TcpNextQueryCancelConnectionTick = 0;
        }
      }
      if ( dword_1C01E40D0 )
      {
        v150 = dword_1C01E4110;
        if ( dword_1C01E4110
          || (!KeReadStateEvent(HighNonPagedPoolEvent) ? (v150 = v18, dword_1C01E4110 = v18) : (v150 = dword_1C01E4110),
              v150) )
        {
          if ( v150 - (int)v18 <= 0 )
          {
            if ( _InterlockedCompareExchange(&dword_1C01E4130, 1, 0) )
            {
              if ( !++dword_1C01E4134 )
                dword_1C01E4134 = 2;
            }
            else
            {
              NetioInsertWorkQueue(&unk_1C01E40D8, &unk_1C01E4108);
              dword_1C01E4134 = 0;
            }
            if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_1C01E40CC, 0) )
            {
              dword_1C01E4110 = v18 + 250;
              if ( (_DWORD)v18 == -250 )
                dword_1C01E4110 = 1;
            }
            else
            {
              dword_1C01E4110 = 0;
            }
          }
        }
      }
      if ( byte_1C01DFAE8 )
      {
        if ( !dword_1C01E5038 || (int)v18 - dword_1C01E5038 >= 0 )
        {
          TcpUpdateFastopenKey(0LL, 0);
          dword_1C01E5038 = v18 + 600000;
          if ( (_DWORD)v18 == -600000 )
            dword_1C01E5038 = 1;
        }
      }
      else
      {
        dword_1C01E5038 = 0;
      }
    }
    for ( k = v4; k < (unsigned __int16)PartitionCount; k += ActiveProcessorCount )
      TcpProcessExpiredTcbTimers((char *)PartitionTable + 152 * k, (unsigned int)v18);
    v29 = *((_DWORD *)v7 + 89);
    if ( !v29 )
      goto LABEL_37;
    v107 = v29 / 1000;
    v108 = 1000 * (v29 / 1000) + 2000;
    if ( 1000 * v107 == -2000 )
      v108 = 1;
    if ( v108 - (int)v18 > 0 )
      goto LABEL_37;
    v109 = *((_DWORD *)v7 + 80);
    if ( v109 >= 0x11170 )
    {
      if ( v109 <= 0x15F90 )
        goto LABEL_188;
      KeGetCurrentProcessorNumberEx(&v191);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
        goto LABEL_188;
      LOBYTE(v110) = 1;
      p_ProcNumber = &v191;
    }
    else
    {
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
      {
LABEL_188:
        *((_DWORD *)v7 + 89) = v18;
LABEL_37:
        for ( m = v4; m < (unsigned __int16)PartitionCount; m += ActiveProcessorCount )
          TcpProcessExpiredSynTcbTimers((char *)PartitionTable + 152 * m, (unsigned int)v18);
        MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
        v32 = PartitionCount;
        v33 = v4;
        if ( v4 < (unsigned __int16)PartitionCount )
        {
          v34 = MaximumProcessorCount;
          do
          {
            v35 = 152LL * v33;
            v36 = *(_QWORD *)((char *)PartitionTable + v35);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v36, &LockHandle);
            v37 = 0;
            if ( *(int *)(v36 + 8) >= 0 )
            {
              v38 = (_DWORD *)(v36 + 64);
              do
              {
                while ( *v38 )
                  ;
                ++v37;
                v38 += 16;
              }
              while ( v37 <= *(_DWORD *)(v36 + 8) );
            }
            v39 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v35 + 8);
            NonEmptyBuckets = v39->NonEmptyBuckets;
            if ( v39->NumEntries > 8 * NonEmptyBuckets )
            {
              while ( RtlExpandHashTable(v39) && v39->NumEntries > 8 * v39->NonEmptyBuckets )
                ;
            }
            else if ( NonEmptyBuckets < 25 * v39->TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v39) && v39->NonEmptyBuckets < 25 * v39->TableSize / 0x64 )
                ;
            }
            v41 = v39[3].NonEmptyBuckets;
            if ( v39[3].NumEntries > 8 * v41 )
            {
              while ( RtlExpandHashTable(v39 + 3) && v39[3].NumEntries > 8 * v39[3].NonEmptyBuckets )
                ;
            }
            else if ( v41 < 25 * v39[3].TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v39 + 3) && v39[3].NonEmptyBuckets < 25 * v39[3].TableSize / 0x64 )
                ;
            }
            v42 = v39[2].NonEmptyBuckets;
            if ( v39[2].NumEntries > 8 * v42 )
            {
              while ( RtlExpandHashTable(v39 + 2) && v39[2].NumEntries > 8 * v39[2].NonEmptyBuckets )
                ;
            }
            else if ( v42 < 25 * v39[2].TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v39 + 2) && v39[2].NonEmptyBuckets < 25 * v39[2].TableSize / 0x64 )
                ;
            }
            v43 = v39[1].NonEmptyBuckets;
            if ( v39[1].NumEntries > 8 * v43 )
            {
              while ( RtlExpandHashTable(v39 + 1) && v39[1].NumEntries > 8 * v39[1].NonEmptyBuckets )
                ;
            }
            else if ( v43 < 25 * v39[1].TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v39 + 1) && v39[1].NonEmptyBuckets < 25 * v39[1].TableSize / 0x64 )
                ;
            }
            v44 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v35 + 16);
            v45 = v44->NonEmptyBuckets;
            if ( v44->NumEntries > 8 * v45 )
            {
              while ( RtlExpandHashTable(v44) && v44->NumEntries > 8 * v44->NonEmptyBuckets )
                ;
            }
            else if ( v45 < 25 * v44->TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v44) && v44->NonEmptyBuckets < 25 * v44->TableSize / 0x64 )
                ;
            }
            v46 = v44[3].NonEmptyBuckets;
            if ( v44[3].NumEntries > 8 * v46 )
            {
              while ( RtlExpandHashTable(v44 + 3) && v44[3].NumEntries > 8 * v44[3].NonEmptyBuckets )
                ;
            }
            else if ( v46 < 25 * v44[3].TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v44 + 3) && v44[3].NonEmptyBuckets < 25 * v44[3].TableSize / 0x64 )
                ;
            }
            v47 = v44[2].NonEmptyBuckets;
            if ( v44[2].NumEntries > 8 * v47 )
            {
              while ( RtlExpandHashTable(v44 + 2) && v44[2].NumEntries > 8 * v44[2].NonEmptyBuckets )
                ;
            }
            else if ( v47 < 25 * v44[2].TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v44 + 2) && v44[2].NonEmptyBuckets < 25 * v44[2].TableSize / 0x64 )
                ;
            }
            v48 = v44[1].NonEmptyBuckets;
            v49 = v44 + 1;
            if ( v49->NumEntries > 8 * v48 )
            {
              while ( RtlExpandHashTable(v49) && v49->NumEntries > 8 * v49->NonEmptyBuckets )
                ;
            }
            else if ( v48 < 25 * v49->TableSize / 0x64 )
            {
              while ( RtlContractHashTable(v49) && v49->NonEmptyBuckets < 25 * v49->TableSize / 0x64 )
                ;
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v32 = PartitionCount;
            v33 += v34;
          }
          while ( v33 < (unsigned __int16)PartitionCount );
          v7 = v194;
          v4 = (unsigned int)v195;
          ActiveProcessorCount = v184;
        }
        v50 = ActiveProcessorCount;
        if ( *((_DWORD *)v7 + 93) - (int)v18 <= 0 )
        {
          v180 = v4;
          if ( (int)v4 < v32 )
          {
            v51 = 152LL * (int)v4;
            v198 = 152 * v50;
            do
            {
              v52 = (__int64 *)((char *)PartitionTable + v51);
              v186 = (char *)PartitionTable + v51;
              v53 = *(_QWORD *)((char *)PartitionTable + v51);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v53, &v201);
              v54 = 0;
              if ( *(int *)(v53 + 8) >= 0 )
              {
                v55 = (_DWORD *)(v53 + 64);
                do
                {
                  while ( *v55 )
                    ;
                  ++v54;
                  v55 += 16;
                }
                while ( v54 <= *(_DWORD *)(v53 + 8) );
              }
              if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v52[3] + 1592) )
              {
                v114 = v52[3];
                if ( (int)v18 - *(_DWORD *)(v114 + 1596) < 0 )
                {
                  BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
                }
                else
                {
                  RtlUpdateCurrentTimerWheelTick(v114 + 1592, (unsigned int)v18);
                  for ( n = RtlGetNextExpiredTimerWheelEntry(v52[3] + 1592);
                        n;
                        n = RtlGetNextExpiredTimerWheelEntry(v52[3] + 1592) )
                  {
                    v116 = n - 128;
                    _InterlockedIncrement((volatile signed __int32 *)(n - 128 + 64));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v201);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(n - 128 + 56));
                    v117 = *(_DWORD *)(n - 128 + 148);
                    if ( v117 && v117 - *(_DWORD *)(v116 + 144) <= 0 && *(_BYTE *)(v116 + 69) )
                      TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)(n - 128));
                    v118 = *v52;
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v118, &v201);
                    v119 = 0;
                    if ( *(int *)(v118 + 8) >= 0 )
                    {
                      v120 = (_DWORD *)(v118 + 64);
                      do
                      {
                        while ( *v120 )
                          ;
                        ++v119;
                        v120 += 16;
                      }
                      while ( v119 <= *(_DWORD *)(v118 + 8) );
                    }
                    v52 = (__int64 *)v186;
                    RtlReturnTimerWheelEntry(*((_QWORD *)v186 + 3) + 1592LL, n);
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v116 + 56));
                    if ( !*(_DWORD *)(v116 + 64) )
                      KeBugCheck(0x1Cu);
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v116 + 64), 0xFFFFFFFF) == 1 )
                    {
                      if ( *(_BYTE *)(v116 + 70) )
                      {
                        v121 = TcpCompartmentSet;
                        v122 = **(_DWORD **)(v116 + 120);
                        if ( v122 == 1 )
                        {
                          CompartmentUnderLock = TcpCompartmentSet[41];
                        }
                        else
                        {
                          RtlAcquireScalableReadLock(TcpCompartmentSet);
                          CompartmentUnderLock = InetGetCompartmentUnderLock(v121, v122, 0LL);
                          RtlReleaseScalableReadLock(v121, v192, v181);
                        }
                        v124 = *(__int64 **)(CompartmentUnderLock + 32);
                        v125 = __ROR2__(*(_WORD *)(v116 + 74), 8);
                        v126 = v125;
                        v127 = *v124;
                        v128 = *(_DWORD *)(*v124 + 156);
                        v129 = __ROR2__(v128, 8);
                        if ( !v129 || v125 < v129 || v125 > (unsigned __int16)(v129 + HIWORD(v128) - 1) )
                        {
                          v130 = *(_QWORD *)(v127 + 8 * ((unsigned __int64)v125 >> 8) + 232);
                          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v130, &v205);
                          while ( *(_DWORD *)(v130 + 8) )
                            ;
                          v131 = (unsigned int *)(*(_QWORD *)(v130 + 24) + 24LL * v126);
                          v132 = *v131 & 0x1F | (32 * ((*v131 >> 5) - 1));
                          *v131 = v132;
                          if ( v132 < 0x20
                            && _InterlockedExchangeAdd((volatile signed __int32 *)(v130 + 20), 0xFFFFFFFF) == 1 )
                          {
                            ExFreePoolWithTag(*(PVOID *)(v130 + 24), 0);
                            *(_QWORD *)(v130 + 24) = 0LL;
                          }
                          KeReleaseInStackQueuedSpinLock(&v205);
                        }
                        v52 = (__int64 *)v186;
                      }
                      v133 = *(_QWORD *)(v116 + 48);
                      memset(&v208[1], 0, 0x28uLL);
                      v208[0] = *(_QWORD *)(v133 + 40);
                      v208[3] = *(_QWORD *)(v116 + 80);
                      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v133 + 48) + 184LL))(v208);
                      v134 = *(_QWORD *)(v116 + 48);
                      v199[2] = 0LL;
                      v199[0] = *(_QWORD *)(v134 + 40);
                      v199[1] = *(_QWORD *)(v116 + 120);
                      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v134 + 48) + 256LL))(v199);
                      v135 = *(_QWORD *)(v116 + 48);
                      v136 = *(_QWORD *)(v135 + 16);
                      v137 = _InterlockedExchangeAdd64(
                               (volatile signed __int64 *)(*(_QWORD *)v136
                                                         + (unsigned int)(*(_DWORD *)(v136 + 16)
                                                                        * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                         % *(_DWORD *)(v136 + 20)))),
                               0xFFFFFFFFFFFFFFFEuLL);
                      if ( (v137 & 1) != 0
                        && !_InterlockedAdd64((volatile signed __int64 *)(v136 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                      {
                        InetCleanupAf(v135);
                      }
                      if ( Microsoft_Windows_Networking_CorrelationEnabled )
                      {
                        v209[0] = v116;
                        v209[1] = 0LL;
                        v178 = 4;
                        EtwEx_tidActivityInfo(v137, &ActivityStop, v209);
                      }
                      FsbFree(v116);
                    }
                  }
                }
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v201);
              v56 = (__int64 *)((char *)PartitionTable + v51);
              v57 = *(_QWORD *)((char *)PartitionTable + v51);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v57, &v202);
              v58 = 0;
              if ( *(int *)(v57 + 8) >= 0 )
              {
                v59 = (_DWORD *)(v57 + 64);
                do
                {
                  while ( *v59 )
                    ;
                  ++v58;
                  v59 += 16;
                }
                while ( v58 <= *(_DWORD *)(v57 + 8) );
              }
              if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v56[3] + 6312) )
              {
                v153 = v56[3];
                if ( (int)v18 - *(_DWORD *)(v153 + 6316) < 0 )
                {
                  BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
                }
                else
                {
                  RtlUpdateCurrentTimerWheelTick(v153 + 6312, (unsigned int)v18);
                  for ( ii = RtlGetNextExpiredTimerWheelEntry(v56[3] + 6312);
                        ii;
                        ii = RtlGetNextExpiredTimerWheelEntry(v56[3] + 6312) )
                  {
                    v164 = ii - 136;
                    SpinLock = *(PKSPIN_LOCK *)(ii - 88);
                    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v202);
                    KeAcquireSpinLockAtDpcLevel(SpinLock);
                    v165 = *(_DWORD *)(ii - 136 + 156);
                    if ( v165 )
                      v166 = v165 - *(_DWORD *)(v164 + 152) <= 0;
                    else
                      v166 = 0;
                    if ( (*(_DWORD *)(v164 + 80) & 0x800001) == 0 && v166 )
                    {
                      v186 = *(char **)(v164 + 56);
                      v197 = (PKSPIN_LOCK)(v186 + 24);
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v186 + 3);
                      if ( (unsigned __int8)UpdateOffloadPriority(ii - 136) )
                      {
                        if ( *(_DWORD *)(v164 + 16) )
                        {
                          v167 = *(_QWORD *)v164;
                          v168 = *(_QWORD **)(v164 + 8);
                          if ( *(_QWORD *)(*(_QWORD *)v164 + 8LL) != v164 || *v168 != v164 )
                            __fastfail(3u);
                          *v168 = v167;
                          *(_QWORD *)(v167 + 8) = v168;
                          --*(_DWORD *)(*(_QWORD *)(v164 + 104) + 16LL);
                          v169 = *(int *)(v164 + 96);
                          *(_QWORD *)(v164 + 104) = 0LL;
                          v170 = &v186[24 * v169 + 544];
                          v171 = *(_QWORD *)v170;
                          if ( *(char **)(*(_QWORD *)v170 + 8LL) != v170 )
                            __fastfail(3u);
                          *(_QWORD *)v164 = v171;
                          *(_QWORD *)(v164 + 8) = v170;
                          *(_QWORD *)(v171 + 8) = v164;
                          *(_QWORD *)v170 = v164;
                          ++*((_DWORD *)v170 + 4);
                          *(_QWORD *)(v164 + 104) = v170;
                        }
                        else
                        {
                          RemoveAndInsertHostPriorityList(v186, ii - 136);
                        }
                      }
                      KeReleaseSpinLockFromDpcLevel(v197);
                    }
                    RtlAcquireScalableWriteLockAtDpcLevel(*v56, &v202);
                    RtlReturnTimerWheelEntry(v56[3] + 6312, ii);
                    v172 = SpinLock;
                    KeReleaseSpinLockFromDpcLevel(SpinLock);
                    TcpDereferenceTcb((__int64)v172);
                  }
                }
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v202);
              v51 += v198;
              v180 += v184;
            }
            while ( v180 < (unsigned __int16)PartitionCount );
          }
          *((_DWORD *)v7 + 93) = v18;
        }
        if ( !v4 && TcpLastInputQueueUpdateTick - (int)v18 <= 0 )
        {
          v138 = 0LL;
          _InterlockedExchange(&TcpLastInputQueueUpdateTick, 0);
          v139 = KfRaiseIrql(2u);
          _InterlockedIncrement(dword_1C01E4B58);
          if ( !KeTestSpinLock(&qword_1C01E4B50) )
          {
            _InterlockedDecrement(dword_1C01E4B58);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E4B50, &v206);
            _InterlockedIncrement(dword_1C01E4B58);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v206);
          }
          v140 = qword_1C01E4C48;
          if ( qword_1C01E4C48 )
          {
            v141 = *(_QWORD *)(qword_1C01E4C48 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v141
                                              + (unsigned int)(*(_DWORD *)(v141 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v141 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v141 + 24), 2uLL);
          }
          _InterlockedDecrement(dword_1C01E4B58);
          KeLowerIrql(v139);
          v142 = KfRaiseIrql(2u);
          _InterlockedIncrement(dword_1C01E4B58);
          if ( !KeTestSpinLock(&qword_1C01E4B50) )
          {
            _InterlockedDecrement(dword_1C01E4B58);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E4B50, &v207);
            _InterlockedIncrement(dword_1C01E4B58);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v207);
          }
          v143 = qword_1C01E4CF0;
          if ( qword_1C01E4CF0 )
          {
            v144 = *(_QWORD *)(qword_1C01E4CF0 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v144
                                              + (unsigned int)(*(_DWORD *)(v144 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v144 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v144 + 24), 2uLL);
          }
          _InterlockedDecrement(dword_1C01E4B58);
          KeLowerIrql(v142);
          v145 = KeQueryActiveProcessorCountEx(0xFFFFu);
          if ( v145 )
          {
            v146 = 0LL;
            v147 = v145;
            do
            {
              if ( v140 )
                v138 += *(_QWORD *)(*(_QWORD *)(v140 + 128) + v146 + 56);
              if ( v143 )
                v138 += *(_QWORD *)(*(_QWORD *)(v143 + 128) + v146 + 56);
              v146 += 128LL;
              --v147;
            }
            while ( v147 );
          }
          if ( v140 )
          {
            v148 = *(_QWORD *)(v140 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v148
                                              + (unsigned int)(*(_DWORD *)(v148 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v148 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && !_InterlockedAdd64((volatile signed __int64 *)(v148 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
            {
              InetCleanupAf(v140);
            }
          }
          if ( v143 )
          {
            v149 = *(_QWORD *)(v143 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v149
                                              + (unsigned int)(*(_DWORD *)(v149 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v149 + 20)))),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v149 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              InetCleanupAf(v143);
            }
          }
          if ( v138 > qword_1C01E5188 )
          {
            _InterlockedExchange(&TcpRcvWndGlobals, 0);
          }
          else if ( v138 < qword_1C01E5190 )
          {
            _InterlockedExchange(&TcpRcvWndGlobals, 1);
          }
        }
        v60 = *((_DWORD *)v7 + 91);
        if ( v60 && (unsigned int)(v18 - v60) >= 0x64 )
        {
          OlmTimeoutHandler(v4);
          *((_DWORD *)v7 + 91) = v18;
        }
        v61 = TcpTimerMppTimeoutHandler(v7, v4, (unsigned int)v184, (unsigned int)v18, v178);
        v62 = *((_DWORD *)v7 + 94);
        v63 = v61;
        if ( v62 && v62 - (int)v18 <= 0 )
        {
          v173 = HIDWORD(TimerTable[v193 / 8 + 47]);
          LODWORD(TimerTable[v193 / 8 + 47]) = 0;
          TcpMppNotifyConsumerStop(v4, (unsigned int)v18, v173);
        }
        v64 = v187;
        *((_BYTE *)qword_1C01E5298 + v187 + 56) = 0;
        TcpFlushDelay(v4, (unsigned int)v18);
        KeAcquireSpinLockAtDpcLevel(v7);
        v65 = *((_WORD *)v7 + 4);
        v66 = 10;
        if ( (v65 & 8) == 0 )
          v66 = 100;
        v180 = v66;
        if ( (v65 & 8) != 0 )
        {
          if ( *((_DWORD *)v7 + 79) >= 0x5Au )
          {
            *((_WORD *)v7 + 4) = v65 & 0xFFF7;
            *((_DWORD *)v7 + 87) = v18 + 100;
            if ( (_DWORD)v18 == -100 )
              *((_DWORD *)v7 + 87) = 1;
          }
        }
        else if ( *((_DWORD *)v7 + 79) <= 0x46u )
        {
          *((_WORD *)v7 + 4) = v65 | 8;
        }
        else
        {
          *((_DWORD *)v7 + 87) = v18 + 100;
          if ( (_DWORD)v18 == -100 )
            *((_DWORD *)v7 + 87) = 1;
          v7[18] = v7[3] + 1000000;
        }
        v67 = *((_DWORD *)v7 + 87);
        if ( v67 && v67 - (int)v18 <= 0 )
        {
          *((_WORD *)v7 + 4) |= 2u;
          *((_DWORD *)v7 + 87) = 0;
          KeReleaseSpinLockFromDpcLevel(v7);
          if ( *(_QWORD *)((char *)qword_1C01E5298 + v64 + 40)
            || *(_QWORD *)((char *)qword_1C01E5298 + v64 + 8)
            || *(_QWORD *)((char *)qword_1C01E5298 + v64 + 24)
            || v63 )
          {
            v68 = v18 + 10;
            v69 = 1;
            if ( (_DWORD)v18 == -10 )
              v68 = 1;
            v179 = v68;
          }
          else
          {
            v68 = v179;
            v69 = 1;
          }
          if ( *((_BYTE *)v7 + 406) )
          {
            v155 = v18 + 10;
            *((_BYTE *)v7 + 406) = 0;
            if ( (_DWORD)v18 == -10 )
              v155 = 1;
            RtlUpdateNextExpirationTick(&v179, v155);
            v68 = v179;
          }
          if ( !v4 )
          {
            v151 = TcpLastInputQueueUpdateTick;
            if ( TcpLastInputQueueUpdateTick )
            {
              if ( TcpLastInputQueueUpdateTick - (int)v18 <= 0 )
              {
                v151 = v18 + 100;
                if ( (_DWORD)v18 == -100 )
                  v151 = v69;
              }
              if ( !v68 || v151 - v68 < 0 )
              {
                v68 = v151;
                v179 = v151;
              }
            }
            if ( TcpNextQueryCancelConnectionTick && (!v68 || TcpNextQueryCancelConnectionTick - v68 < 0) )
            {
              v68 = TcpNextQueryCancelConnectionTick;
              v179 = TcpNextQueryCancelConnectionTick;
            }
            if ( SynDropRateNextExpirationTick && (!v68 || SynDropRateNextExpirationTick - v68 < 0) )
              v179 = SynDropRateNextExpirationTick;
            if ( _InterlockedCompareExchange((volatile signed __int32 *)v7 + 92, 0, 0) )
            {
              if ( !*((_DWORD *)v7 + 91) )
                *((_DWORD *)v7 + 91) = *((_DWORD *)v7 + 86);
              v174 = *((_DWORD *)v7 + 91) + 100;
              if ( *((_DWORD *)v7 + 91) == -100 )
                v174 = v69;
              v152 = v179;
              if ( !v179 || v174 - v179 < 0 )
              {
                v152 = v174;
                v179 = v174;
              }
            }
            else
            {
              v152 = v179;
              if ( *((_DWORD *)v7 + 91) )
                *((_DWORD *)v7 + 91) = 0;
            }
            if ( dword_1C01E4110 && (!v152 || dword_1C01E4110 - v152 < 0) )
            {
              v152 = dword_1C01E4110;
              v179 = dword_1C01E4110;
            }
            if ( dword_1C01E5038 && (!v152 || dword_1C01E5038 - v152 < 0) )
              v179 = dword_1C01E5038;
          }
          if ( _InterlockedCompareExchange((volatile signed __int32 *)v7 + 90, 0, 0) )
          {
            if ( !*((_DWORD *)v7 + 89) )
              *((_DWORD *)v7 + 89) = *((_DWORD *)v7 + 86);
          }
          else if ( *((_DWORD *)v7 + 89) )
          {
            *((_DWORD *)v7 + 89) = 0;
          }
          v70 = *((_DWORD *)v7 + 89);
          if ( v70 )
          {
            v112 = v70 / 1000;
            v113 = 1000 * (v70 / 1000) + 2000;
            if ( 1000 * v112 == -2000 )
              v113 = v69;
            v71 = v179;
            if ( !v179 || v113 - v179 < 0 )
            {
              v71 = v113;
              v179 = v113;
            }
          }
          else
          {
            v71 = v179;
          }
          v72 = v4;
          LODWORD(SpinLock) = v4;
          if ( (int)v4 < (unsigned __int16)PartitionCount )
          {
            v73 = 152LL * (int)v4;
            v74 = 152LL * v184;
            do
            {
              v75 = (char *)PartitionTable + v73;
              memset(&v200, 0, sizeof(v200));
              v76 = *(_QWORD *)((char *)PartitionTable + v73);
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v76, &v200);
              v77 = 0;
              if ( *(int *)(v76 + 8) >= 0 )
              {
                v78 = (_DWORD *)(v76 + 64);
                do
                {
                  while ( *v78 )
                    ;
                  ++v77;
                  v78 += 16;
                }
                while ( v77 <= *(_DWORD *)(v76 + 8) );
                v71 = v179;
              }
              v79 = (int *)(v75 + 136);
              if ( *((_DWORD *)v75 + 34) - (int)v18 <= 0 )
              {
                v80 = v75[140] == 0;
                *v79 = 0;
                if ( v80 )
                {
                  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v75 + 3));
                  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v75 + 3)) )
                    RtlSuspendTimerWheel(*((_QWORD *)v75 + 3));
                  v82 = *v79;
                  if ( NextExpirationTimerWheelTick && (!v82 || NextExpirationTimerWheelTick - v82 < 0) )
                    *v79 = NextExpirationTimerWheelTick;
                  v83 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v75 + 3) + 1592LL);
                  if ( !v83 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v75 + 3) + 1592LL) )
                    RtlSuspendTimerWheel(*((_QWORD *)v75 + 3) + 1592LL);
                  v84 = *v79;
                  if ( v83 && (!v84 || v83 - v84 < 0) )
                    *v79 = v83;
                  v85 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v75 + 3) + 4720LL);
                  if ( !v85 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v75 + 3) + 4720LL) )
                    RtlSuspendTimerWheel(*((_QWORD *)v75 + 3) + 4720LL);
                  v86 = *v79;
                  if ( v85 && (!v86 || v85 - v86 < 0) )
                    *v79 = v85;
                  v87 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v75 + 3) + 6312LL);
                  if ( !v87 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v75 + 3) + 6312LL) )
                    RtlSuspendTimerWheel(*((_QWORD *)v75 + 3) + 6312LL);
                  v88 = *v79;
                  if ( v87 && (!v88 || v87 - v88 < 0) )
                    *v79 = v87;
                  v72 = (int)SpinLock;
                  if ( *v79 && *v79 - (int)v18 <= 0 )
                  {
                    v176 = v18 + 10;
                    if ( (_DWORD)v18 == -10 )
                      v176 = 1;
                    *v79 = v176;
                  }
                }
                else
                {
                  v175 = v18 + 10;
                  if ( (_DWORD)v18 == -10 )
                    v175 = 1;
                  RtlUpdateNextExpirationTick((int *)v75 + 34, v175);
                }
              }
              v89 = *v79;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v200);
              if ( v89 && (!v71 || v89 - v71 < 0) )
              {
                v71 = v89;
                v179 = v89;
              }
              v72 += v184;
              v73 += v74;
              LODWORD(SpinLock) = v72;
            }
            while ( v72 < (unsigned __int16)PartitionCount );
            v7 = v194;
            v4 = (unsigned int)v195;
          }
          v90 = *((_DWORD *)v7 + 94);
          if ( v90 && (!v71 || v90 - v71 < 0) )
            v71 = *((_DWORD *)v7 + 94);
          KeAcquireSpinLockAtDpcLevel(v7);
          v91 = v7[1] & 0xFFFD;
          *((_WORD *)v7 + 4) = v91;
          if ( (v91 & 4) != 0 )
          {
            *((_WORD *)v7 + 4) = v91 & 0xFFFB;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                14LL,
                &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
                v4,
                v18);
            }
          }
          v92 = *((_DWORD *)v7 + 87);
          if ( v71 && (!v92 || v71 - v92 < 0) )
            *((_DWORD *)v7 + 87) = v71;
          v66 = v180;
        }
        v93 = *((_DWORD *)v7 + 87);
        if ( !v93 || v93 - (int)v18 > v66 )
        {
          v100 = v7[18];
          QuadPart = 0LL;
          v101 = *((_WORD *)v7 + 4);
          if ( v93 )
          {
            if ( (v101 & 1) != 0 )
              *((_WORD *)v7 + 4) = v101 & 0xFFFE;
            v102 = v93 - v18;
            if ( v102 <= 0 )
              QuadPart = 1LL;
            else
              QuadPart = 10000LL * v102;
            v103 = QuadPart + MEMORY[0xFFFFF78000000008];
            v104.QuadPart = -QuadPart;
            QuadPart = v104.QuadPart;
            v7[20] = v104.QuadPart;
            v7[18] = v103;
            UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
            v80 = (v7[1] & 8) == 0;
            v7[19] = UnbiasedInterruptTime;
            if ( v80 )
              v106 = 100;
            else
              v106 = 1;
            KeSetTimerEx((PKTIMER)(v7 + 31), v104, v106, (PKDPC)(v7 + 23));
          }
          else if ( (v101 & 1) == 0 )
          {
            *((_WORD *)v7 + 4) = v101 | 1;
            KeCancelTimer((PKTIMER)(v7 + 31));
          }
          if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x40000) != 0 )
          {
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            Template_qqqqqxxiq(
              LockArray_high,
              ((char *)v7 - (char *)TimerTable) / 408,
              (*((unsigned __int16 *)v7 + 4) >> 3) & 1,
              1,
              LockArray_high,
              ((char *)v7 - (char *)TimerTable) / 408,
              v18,
              *((_DWORD *)v7 + 87),
              v100,
              v7[18],
              QuadPart,
              (v7[1] & 8) != 0);
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_DDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15LL,
              &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
              v4,
              v18,
              *((_DWORD *)v7 + 87));
          }
        }
        KeReleaseSpinLockFromDpcLevel(v7);
        return;
      }
      v110 = 0LL;
      p_ProcNumber = &ProcNumber;
    }
    (*((void (__fastcall **)(_PROCESSOR_NUMBER *, __int64))TcpRssControl + 5))(p_ProcNumber, v110);
    ExReleaseRundownProtectionCacheAware(OlmRssControlRundown);
    goto LABEL_188;
  }
}
