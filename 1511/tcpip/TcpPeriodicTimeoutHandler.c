/*
 * XREFs of TcpPeriodicTimeoutHandler @ 0x1C00473C0
 * Callers:
 *     TcpPreValidatedReceive @ 0x1C003EE90 (TcpPreValidatedReceive.c)
 *     TcpExitReceiveDpc @ 0x1C012B7A0 (TcpExitReceiveDpc.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     RtlUpdateNextExpirationTick @ 0x1C002D230 (RtlUpdateNextExpirationTick.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0048910 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00489E0 (TcpProcessExpiredTcbTimers.c)
 *     TcpFlushDelay @ 0x1C0048FC0 (TcpFlushDelay.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C00493D0 (TcpTimerMppTimeoutHandler.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C005CD34 (TcpTimerUpdateNextExpirationTick.c)
 *     InetReleaseWeakReferencePort @ 0x1C005CEE8 (InetReleaseWeakReferencePort.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C005CFCC (TcpShutdownTimeWaitTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     OlmTimeoutHandler @ 0x1C009D8B8 (OlmTimeoutHandler.c)
 *     Template_qqqqxxq @ 0x1C00BAD08 (Template_qqqqxxq.c)
 *     Template_qqqqqxxiq @ 0x1C00BADD8 (Template_qqqqqxxiq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C0117D40 (EtwEx_tidActivityInfo.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C011A620 (TcpReleaseNextGroupDelayedConnections.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     OlmQueryDropRate @ 0x1C01200F8 (OlmQueryDropRate.c)
 *     RemoveAndInsertHostPriorityList @ 0x1C0120B04 (RemoveAndInsertHostPriorityList.c)
 *     UpdateOffloadPriority @ 0x1C0120E94 (UpdateOffloadPriority.c)
 *     WPP_SF_ddD @ 0x1C0121154 (WPP_SF_ddD.c)
 *     TcpMppNotifyConsumerStop @ 0x1C0124DAC (TcpMppNotifyConsumerStop.c)
 *     TcpWsdEnumerateAllProfileParameters @ 0x1C01267B8 (TcpWsdEnumerateAllProfileParameters.c)
 *     InetCleanupAf @ 0x1C01861A8 (InetCleanupAf.c)
 */

void __fastcall TcpPeriodicTimeoutHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // r15d
  ULONG ActiveProcessorCount; // r12d
  __int64 v6; // r8
  KSPIN_LOCK *v7; // rdi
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
  int v19; // esi
  __int64 v20; // rdx
  int v21; // ecx
  unsigned int v22; // ecx
  bool v23; // sf
  ULONG v24; // eax
  __int64 v25; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  int k; // esi
  int v29; // r8d
  int v30; // edx
  int v31; // r8d
  int m; // esi
  ULONG MaximumProcessorCount; // eax
  unsigned __int16 v34; // dx
  unsigned int v35; // r12d
  ULONG v36; // r13d
  __int64 v37; // r15
  __int64 v38; // rsi
  int v39; // edx
  _DWORD *v40; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v41; // rsi
  unsigned int NonEmptyBuckets; // r8d
  unsigned int v43; // r8d
  unsigned int v44; // r8d
  unsigned int v45; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v46; // rsi
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v51; // rsi
  unsigned int v52; // r12d
  int v53; // eax
  int v54; // r13d
  __int64 v55; // r15
  char *v56; // r14
  __int64 v57; // rsi
  int v58; // edx
  _DWORD *v59; // rcx
  __int64 IsTimerWheelSuspended; // rax
  _QWORD *v61; // r14
  __int64 v62; // rsi
  int v63; // edx
  _DWORD *v64; // rcx
  __int64 v65; // rax
  int v66; // ecx
  char v67; // al
  int v68; // ecx
  char v69; // si
  __int64 v70; // r14
  unsigned __int16 v71; // cx
  int v72; // edx
  int v73; // eax
  int v74; // ecx
  int v75; // r8d
  int v76; // edx
  int v77; // r8d
  int v78; // r14d
  int v79; // r13d
  __int64 v80; // r12
  __int64 v81; // rdi
  char *v82; // rsi
  __int64 v83; // r15
  int v84; // edx
  _DWORD *v85; // rcx
  bool v86; // zf
  int NextExpirationTimerWheelTick; // r12d
  int v88; // ecx
  int v89; // r12d
  int v90; // ecx
  int v91; // r12d
  int v92; // ecx
  int v93; // r12d
  int v94; // ecx
  int v95; // eax
  int v96; // esi
  int v97; // ecx
  __int16 v98; // ax
  int v99; // ecx
  int v100; // ecx
  volatile signed __int32 *v101; // r10
  __int32 v102; // ecx
  int v103; // eax
  __int32 v104; // ecx
  unsigned int v105; // edx
  unsigned int v106; // eax
  KSPIN_LOCK v107; // rsi
  __int16 v108; // ax
  int v109; // ecx
  LONG v110; // r8d
  LARGE_INTEGER v111; // rdx
  __int64 v112; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v114; // r15
  int v115; // eax
  PKSPIN_LOCK v116; // rsi
  int v117; // r8d
  _DWORD *v118; // rcx
  __int64 v119; // rcx
  __int64 v120; // rsi
  __int64 v121; // r9
  __int64 v122; // r8
  signed __int64 v123; // rcx
  unsigned int v124; // eax
  __int64 v125; // rdx
  _PROCESSOR_NUMBER *p_ProcNumber; // rcx
  unsigned __int64 v127; // rsi
  KIRQL v128; // r14
  __int64 v129; // r15
  __int64 v130; // r8
  KIRQL v131; // r12
  __int64 v132; // r14
  __int64 v133; // r8
  ULONG v134; // eax
  __int64 v135; // rcx
  __int64 v136; // rdx
  __int64 v137; // r8
  __int64 v138; // r8
  __int32 v139; // eax
  signed __int32 v140; // ecx
  int v141; // eax
  int v142; // edx
  signed __int32 v143; // ecx
  int v144; // edx
  int v145; // edx
  __int64 v146; // rcx
  __int64 v147; // rax
  int v148; // edx
  unsigned __int64 v149; // rax
  int DropRate; // eax
  int v151; // eax
  int v152; // edx
  int v153; // eax
  int v154; // eax
  unsigned int v155; // ecx
  int v156; // esi
  char *PoolWithTag; // rax
  char *v158; // rsi
  __int64 v159; // rdx
  __int64 v160; // rsi
  __int64 v161; // r12
  int v162; // eax
  bool v163; // cl
  __int64 v164; // r15
  __int64 v165; // rcx
  _QWORD *v166; // rax
  __int64 v167; // rax
  __int64 *v168; // rcx
  __int64 v169; // rax
  __int64 v170; // r8
  int v171; // ecx
  int v172; // edx
  int LockArray_high; // ecx
  int v174; // [rsp+20h] [rbp-E0h]
  int v175; // [rsp+60h] [rbp-A0h] BYREF
  int v176; // [rsp+64h] [rbp-9Ch]
  signed int v177; // [rsp+68h] [rbp-98h]
  int v178; // [rsp+6Ch] [rbp-94h] BYREF
  int v179; // [rsp+70h] [rbp-90h] BYREF
  __int64 v180; // [rsp+78h] [rbp-88h]
  __int64 QuadPart; // [rsp+80h] [rbp-80h]
  PVOID v182; // [rsp+88h] [rbp-78h]
  __int64 v183; // [rsp+90h] [rbp-70h]
  __int64 v184; // [rsp+98h] [rbp-68h]
  __int64 v185; // [rsp+A0h] [rbp-60h]
  int v186; // [rsp+A8h] [rbp-58h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+ACh] [rbp-54h] BYREF
  _PROCESSOR_NUMBER v188; // [rsp+B0h] [rbp-50h] BYREF
  int v189; // [rsp+B4h] [rbp-4Ch] BYREF
  KSPIN_LOCK *v190; // [rsp+B8h] [rbp-48h]
  __int64 v191; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v192; // [rsp+C8h] [rbp-38h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v194; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v195; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v196; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v197; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v199; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v200[6]; // [rsp+168h] [rbp+68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v201; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v202[2]; // [rsp+1B0h] [rbp+B0h] BYREF

  v182 = DeferredContext;
  v175 = 0;
  v4 = (unsigned int)DeferredContext;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v6 = v4;
  v177 = ActiveProcessorCount;
  v179 = 0;
  v178 = 0;
  v189 = 0;
  v7 = &TimerTable[48 * v4];
  v180 = v4;
  v192 = 384LL * v4;
  v190 = v7;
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
      *((_WORD *)v7 + 16) = v15 % 3;
      v6 = v180;
    }
    v16 = v7[2];
  }
  else
  {
    v149 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v6 = v180;
    v16 = v149;
  }
  v17 = *((unsigned __int8 *)v7 + 380);
  v18 = v16 / 0x3E8;
  v19 = v18 - *((_DWORD *)v7 + 80);
  if ( !*((_WORD *)v7 + 190) )
    *((_DWORD *)v7 + 94) = 0;
  v20 = 1LL;
  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x40000) != 0 )
  {
    Template_qqqqxxq(v17, 1, v6, 1, v4, v18, *((_DWORD *)v7 + 81), MEMORY[0xFFFFF78000000008], v7[18], v17);
    v6 = v180;
    v20 = 1LL;
  }
  if ( v19 && (int)v18 - *((_DWORD *)v7 + 81) >= 0 )
  {
    v180 = v6 << 6;
    *((_BYTE *)qword_1C01BEEE0 + v180 + 56) = 1;
    if ( *((_DWORD *)v7 + 81) - (int)v18 > 0 )
      goto LABEL_21;
    if ( *((_BYTE *)v7 + 380) == 1 )
    {
      if ( !*((_BYTE *)v7 + 381) && ++*((_DWORD *)v7 + 94) == 5 )
      {
        *((_BYTE *)v7 + 381) = 1;
LABEL_283:
        ExNotifyCallback(TcpTimerStarvationCallbackObject, (PVOID)v20, 0LL);
      }
    }
    else if ( *((_BYTE *)v7 + 381) == 1 )
    {
      v86 = (*((_DWORD *)v7 + 94))-- == 1;
      if ( v86 )
      {
        *((_BYTE *)v7 + 381) = 0;
        v20 = 2LL;
        goto LABEL_283;
      }
    }
LABEL_21:
    v7[17] = v7[3];
    *((_DWORD *)v7 + 80) = v18;
    ExGetCurrentProcessorCounts(&v178, &v179, &v189);
    v21 = v179;
    if ( v179 != *((_DWORD *)v7 + 79) )
    {
      *((_DWORD *)v7 + 74) += 100000
                            * (unsigned __int64)(unsigned int)(*((_DWORD *)v7 + 78) + v179 - *((_DWORD *)v7 + 79) - v178)
                            / (unsigned int)(v179 - *((_DWORD *)v7 + 79))
                            / 0xA
                            - *((_DWORD *)v7 + 74) / 0xAu;
      *((_DWORD *)v7 + 78) = v178;
      *((_DWORD *)v7 + 79) = v179;
      v21 = v179;
    }
    v22 = v21 - *((_DWORD *)v7 + 77);
    if ( (unsigned int)(v18 - *((_DWORD *)v7 + 75)) >= 0x3E8 && v22 )
    {
      *((_DWORD *)v7 + 73) = (*((_DWORD *)v7 + 73) + 100 * (v22 + *((_DWORD *)v7 + 76) - v178) / v22) >> 1;
      *((_DWORD *)v7 + 75) = *((_DWORD *)v7 + 80);
      *((_DWORD *)v7 + 76) = v178;
      *((_DWORD *)v7 + 77) = v179;
    }
    if ( (unsigned int)(v18 - *((_DWORD *)v7 + 82)) >= 0xA )
    {
      v23 = *((int *)v7 + 91) < 0;
      *((_DWORD *)v7 + 82) = v18;
      if ( v23 )
        ++*((_DWORD *)v7 + 92);
      *((_DWORD *)v7 + 91) = 50;
      _InterlockedIncrement(&dword_1C01BE108);
      if ( !KeTestSpinLock(&AfIsnLock) )
      {
        _InterlockedDecrement(&dword_1C01BE108);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v197);
        _InterlockedIncrement(&dword_1C01BE108);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v197);
      }
      v24 = KeQueryActiveProcessorCountEx(0xFFFFu);
      v25 = AfIsnListHead;
      for ( i = v24; (__int64 *)v25 != &AfIsnListHead; v25 = *(_QWORD *)v25 )
      {
        for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v25 + 16); j += i )
        {
          v101 = (volatile signed __int32 *)(*(_QWORD *)(v25 + 32) + 12LL * j);
          v102 = _InterlockedExchange(v101 + 1, v18);
          if ( v102 - (int)v18 < 0 )
          {
            v103 = v18 - v102;
            v104 = 5;
            v105 = (unsigned int)(v103 << 9) >> 1;
            v106 = 5 * v103;
            if ( v106 > 5 )
              v104 = v106;
            _InterlockedExchange(v101 + 2, v104);
            _InterlockedExchangeAdd(v101, v105);
          }
        }
      }
      _InterlockedDecrement(&dword_1C01BE108);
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
              v154 = 0;
              if ( (unsigned int)SynDropRate > 0x28F )
                v154 = SynDropRate - 655;
              SynDropRate = v154;
            }
            else
            {
              v152 = DropRate / 5;
              v153 = v152;
              if ( v152 < 1 )
                v153 = 1;
              if ( (unsigned int)(SynDropRate + v153) <= 0xFFFF )
              {
                if ( v152 < 1 )
                  v152 = 1;
                SynDropRate += v152;
              }
              else
              {
                SynDropRate = 0xFFFF;
              }
            }
          }
          else
          {
            v151 = SynDropRate + 0x3FFF;
            if ( (unsigned int)(SynDropRate + 0x3FFF) > 0xFFFF )
              v151 = 0xFFFF;
            SynDropRate = v151;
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
          v155 = TcpCancelledConnectionRequestsIndex;
          v156 = TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex];
          if ( v156 )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_c7fa07a1dd4523ee7e529995a00e2ba3_Traceguids,
                (unsigned int)TcpCancelledConnectionRequestsIndex,
                TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex]);
              v155 = TcpCancelledConnectionRequestsIndex;
            }
            TcpCancelledConnectionRequestsArray[v155] = 0;
            do
            {
              if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections() )
                break;
              --v156;
            }
            while ( v156 );
            TcpCreateAndConnectTcbRateLimitDepth -= v156;
          }
          KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
        }
        else
        {
          TcpNextQueryCancelConnectionTick = 0;
        }
      }
      v140 = _InterlockedExchangeAdd((volatile signed __int32 *)TcpWsdCache + 19, 0);
      if ( v140 && v140 - (int)v18 <= 0 )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x53576354u);
        v158 = PoolWithTag;
        if ( PoolWithTag )
        {
          _InterlockedExchange((volatile __int32 *)TcpWsdCache + 19, 0);
          memset(PoolWithTag, 0, 0x88uLL);
          v186 = 4;
          *(_OWORD *)(v158 + 8) = *(_OWORD *)TcpWsdCache;
          TcpWsdEnumerateAllProfileParameters(&v186, v158 + 24, v158 + 88, 0LL);
          NetioInsertWorkQueue((char *)TcpWsdCache + 24, v158);
        }
        else
        {
          v159 = (unsigned int)(v18 + 86400000);
          if ( (_DWORD)v18 == -86400000 )
            v159 = 1LL;
          _InterlockedExchange((volatile __int32 *)TcpWsdCache + 19, v159);
          TcpTimerUpdateNextExpirationTick(TimerTable, v159);
        }
      }
      if ( dword_1C01BDDD0 )
      {
        v141 = dword_1C01BDE10;
        if ( dword_1C01BDE10
          || (!KeReadStateEvent(HighNonPagedPoolEvent) ? (v141 = v18, dword_1C01BDE10 = v18) : (v141 = dword_1C01BDE10),
              v141) )
        {
          if ( v141 - (int)v18 <= 0 )
          {
            if ( _InterlockedCompareExchange(&dword_1C01BDE30, 1, 0) )
            {
              if ( !++dword_1C01BDE34 )
                dword_1C01BDE34 = 2;
            }
            else
            {
              NetioInsertWorkQueue(&unk_1C01BDDD8, &unk_1C01BDE08);
              dword_1C01BDE34 = 0;
            }
            if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_1C01BDDCC, 0) )
            {
              dword_1C01BDE10 = v18 + 250;
              if ( (_DWORD)v18 == -250 )
                dword_1C01BDE10 = 1;
            }
            else
            {
              dword_1C01BDE10 = 0;
            }
          }
        }
      }
    }
    for ( k = v4; k < (unsigned __int16)PartitionCount; k += ActiveProcessorCount )
      TcpProcessExpiredTcbTimers((char *)PartitionTable + 120 * k, (unsigned int)v18);
    v29 = *((_DWORD *)v7 + 83);
    if ( !v29 )
      goto LABEL_40;
    v30 = v29 / 1000;
    v31 = 1000 * (v29 / 1000) + 2000;
    if ( 1000 * v30 == -2000 )
      v31 = 1;
    if ( v31 - (int)v18 > 0 )
    {
LABEL_40:
      for ( m = v4; m < (unsigned __int16)PartitionCount; m += ActiveProcessorCount )
        TcpProcessExpiredSynTcbTimers((char *)PartitionTable + 120 * m, (unsigned int)v18);
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v34 = PartitionCount;
      v35 = v4;
      v36 = MaximumProcessorCount;
      if ( v4 < (unsigned __int16)PartitionCount )
      {
        do
        {
          v37 = 120LL * v35;
          v38 = *(_QWORD *)((char *)PartitionTable + v37);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38, &LockHandle);
          v39 = 0;
          if ( *(int *)(v38 + 8) >= 0 )
          {
            v40 = (_DWORD *)(v38 + 64);
            do
            {
              while ( *v40 )
                ;
              ++v39;
              v40 += 16;
            }
            while ( v39 <= *(_DWORD *)(v38 + 8) );
          }
          v41 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v37 + 8);
          NonEmptyBuckets = v41->NonEmptyBuckets;
          if ( v41->NumEntries > 8 * NonEmptyBuckets )
          {
            while ( RtlExpandHashTable(v41) && v41->NumEntries > 8 * v41->NonEmptyBuckets )
              ;
          }
          else if ( NonEmptyBuckets < 25 * v41->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41) && v41->NonEmptyBuckets < 25 * v41->TableSize / 0x64 )
              ;
          }
          v43 = v41[3].NonEmptyBuckets;
          if ( v41[3].NumEntries > 8 * v43 )
          {
            while ( RtlExpandHashTable(v41 + 3) && v41[3].NumEntries > 8 * v41[3].NonEmptyBuckets )
              ;
          }
          else if ( v43 < 25 * v41[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41 + 3) && v41[3].NonEmptyBuckets < 25 * v41[3].TableSize / 0x64 )
              ;
          }
          v44 = v41[2].NonEmptyBuckets;
          if ( v41[2].NumEntries > 8 * v44 )
          {
            while ( RtlExpandHashTable(v41 + 2) && v41[2].NumEntries > 8 * v41[2].NonEmptyBuckets )
              ;
          }
          else if ( v44 < 25 * v41[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41 + 2) && v41[2].NonEmptyBuckets < 25 * v41[2].TableSize / 0x64 )
              ;
          }
          v45 = v41[1].NonEmptyBuckets;
          if ( v41[1].NumEntries > 8 * v45 )
          {
            while ( RtlExpandHashTable(v41 + 1) && v41[1].NumEntries > 8 * v41[1].NonEmptyBuckets )
              ;
          }
          else if ( v45 < 25 * v41[1].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v41 + 1) && v41[1].NonEmptyBuckets < 25 * v41[1].TableSize / 0x64 )
              ;
          }
          v46 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v37 + 16);
          v47 = v46->NonEmptyBuckets;
          if ( v46->NumEntries > 8 * v47 )
          {
            while ( RtlExpandHashTable(v46) && v46->NumEntries > 8 * v46->NonEmptyBuckets )
              ;
          }
          else if ( v47 < 25 * v46->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v46) && v46->NonEmptyBuckets < 25 * v46->TableSize / 0x64 )
              ;
          }
          v48 = v46[3].NonEmptyBuckets;
          if ( v46[3].NumEntries > 8 * v48 )
          {
            while ( RtlExpandHashTable(v46 + 3) && v46[3].NumEntries > 8 * v46[3].NonEmptyBuckets )
              ;
          }
          else if ( v48 < 25 * v46[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v46 + 3) && v46[3].NonEmptyBuckets < 25 * v46[3].TableSize / 0x64 )
              ;
          }
          v49 = v46[2].NonEmptyBuckets;
          if ( v46[2].NumEntries > 8 * v49 )
          {
            while ( RtlExpandHashTable(v46 + 2) && v46[2].NumEntries > 8 * v46[2].NonEmptyBuckets )
              ;
          }
          else if ( v49 < 25 * v46[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v46 + 2) && v46[2].NonEmptyBuckets < 25 * v46[2].TableSize / 0x64 )
              ;
          }
          v50 = v46[1].NonEmptyBuckets;
          v51 = v46 + 1;
          if ( v51->NumEntries > 8 * v50 )
          {
            while ( RtlExpandHashTable(v51) && v51->NumEntries > 8 * v51->NonEmptyBuckets )
              ;
          }
          else if ( v50 < 25 * v51->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v51) && v51->NonEmptyBuckets < 25 * v51->TableSize / 0x64 )
              ;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v34 = PartitionCount;
          v35 += v36;
        }
        while ( v35 < (unsigned __int16)PartitionCount );
        v7 = v190;
        v4 = (unsigned int)v182;
      }
      v52 = v177;
      v53 = *((_DWORD *)v7 + 87) - v18;
      v185 = v177;
      if ( v53 <= 0 )
      {
        v54 = v4;
        v176 = v4;
        if ( (int)v4 < v34 )
        {
          v55 = 120LL * (int)v4;
          v184 = v55;
          v191 = 120LL * v177;
          do
          {
            v56 = (char *)PartitionTable + v55;
            v57 = *(_QWORD *)((char *)PartitionTable + v55);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v57, &v196);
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
            IsTimerWheelSuspended = RtlIsTimerWheelSuspended(*((_QWORD *)v56 + 3) + 1592LL);
            if ( !(_BYTE)IsTimerWheelSuspended )
            {
              v112 = *((_QWORD *)v56 + 3);
              if ( (int)v18 - *(_DWORD *)(v112 + 1596) < 0 )
              {
                LODWORD(IsTimerWheelSuspended) = HIDWORD(KeGetPcr()[1].LockArray);
                BYTE6(TimerTable[48 * IsTimerWheelSuspended + 47]) = 1;
              }
              else
              {
                RtlUpdateCurrentTimerWheelTick(v112 + 1592, (unsigned int)v18);
                NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v56 + 3) + 1592LL);
                if ( NextExpiredTimerWheelEntry )
                {
                  do
                  {
                    v114 = NextExpiredTimerWheelEntry - 120;
                    _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 120 + 64));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v196);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v114 + 56));
                    v115 = *(_DWORD *)(v114 + 140);
                    if ( v115 && v115 - *(_DWORD *)(v114 + 136) <= 0 && *(_BYTE *)(v114 + 69) )
                      TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)v114);
                    v116 = *(PKSPIN_LOCK *)v56;
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v56, &v196);
                    v117 = 0;
                    if ( *((int *)v116 + 2) >= 0 )
                    {
                      v118 = v116 + 8;
                      do
                      {
                        while ( *v118 )
                          ;
                        ++v117;
                        v118 += 16;
                      }
                      while ( v117 <= *((_DWORD *)v116 + 2) );
                    }
                    RtlReturnTimerWheelEntry(*((_QWORD *)v56 + 3) + 1592LL, v114 + 120);
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v114 + 56));
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v114 + 64), 0xFFFFFFFF) == 1 )
                    {
                      if ( *(_BYTE *)(v114 + 70) )
                        InetReleaseWeakReferencePort(v119, *(unsigned __int16 *)(v114 + 74));
                      v120 = *(_QWORD *)(v114 + 48);
                      memset(&v200[1], 0, 0x28uLL);
                      v200[0] = *(_QWORD *)(v120 + 40);
                      v200[3] = *(_QWORD *)(v114 + 80);
                      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v120 + 48) + 184LL))(v200);
                      v121 = *(_QWORD *)(v114 + 48);
                      v122 = *(_QWORD *)(v121 + 16);
                      v123 = _InterlockedExchangeAdd64(
                               (volatile signed __int64 *)(*(_QWORD *)v122
                                                         + (unsigned int)(*(_DWORD *)(v122 + 16)
                                                                        * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                         % *(_DWORD *)(v122 + 20)))),
                               0xFFFFFFFFFFFFFFFEuLL);
                      if ( (v123 & 1) != 0
                        && !_InterlockedAdd64((volatile signed __int64 *)(v122 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                      {
                        InetCleanupAf(v121);
                      }
                      if ( Microsoft_Windows_Networking_CorrelationEnabled )
                      {
                        v202[0] = v114;
                        v202[1] = 0LL;
                        v174 = 4;
                        EtwEx_tidActivityInfo(v123, &ActivityStop, v202);
                      }
                      FsbFree(v114);
                    }
                    NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v56 + 3) + 1592LL);
                  }
                  while ( NextExpiredTimerWheelEntry );
                  v7 = v190;
                  v55 = v184;
                  v54 = v176;
                  v52 = v177;
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v196);
            v61 = (char *)PartitionTable + v55;
            v62 = *(_QWORD *)((char *)PartitionTable + v55);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v62, &v195);
            v63 = 0;
            if ( *(int *)(v62 + 8) >= 0 )
            {
              v64 = (_DWORD *)(v62 + 64);
              do
              {
                while ( *v64 )
                  ;
                ++v63;
                v64 += 16;
              }
              while ( v63 <= *(_DWORD *)(v62 + 8) );
            }
            v65 = RtlIsTimerWheelSuspended(v61[3] + 6312LL);
            if ( !(_BYTE)v65 )
            {
              v146 = v61[3];
              if ( (int)v18 - *(_DWORD *)(v146 + 6316) < 0 )
              {
                LODWORD(v65) = HIDWORD(KeGetPcr()[1].LockArray);
                BYTE6(TimerTable[48 * v65 + 47]) = 1;
              }
              else
              {
                RtlUpdateCurrentTimerWheelTick(v146 + 6312, (unsigned int)v18);
                v147 = RtlGetNextExpiredTimerWheelEntry(v61[3] + 6312LL);
                if ( v147 )
                {
                  do
                  {
                    v160 = v147 - 136;
                    v161 = *(_QWORD *)(v147 - 136 + 48);
                    _InterlockedIncrement((volatile signed __int32 *)(v161 + 104));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v195);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v161);
                    v162 = *(_DWORD *)(v160 + 156);
                    v183 = v160 + 136;
                    if ( v162 )
                      v163 = v162 - *(_DWORD *)(v160 + 152) <= 0;
                    else
                      v163 = 0;
                    if ( (*(_DWORD *)(v160 + 80) & 0x800001) == 0 && v163 )
                    {
                      v164 = *(_QWORD *)(v160 + 56);
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v164 + 24));
                      if ( (unsigned __int8)UpdateOffloadPriority(v160) )
                      {
                        if ( *(_DWORD *)(v160 + 16) )
                        {
                          v165 = *(_QWORD *)v160;
                          v166 = *(_QWORD **)(v160 + 8);
                          if ( *(_QWORD *)(*(_QWORD *)v160 + 8LL) != v160 || *v166 != v160 )
                            __fastfail(3u);
                          *v166 = v165;
                          *(_QWORD *)(v165 + 8) = v166;
                          --*(_DWORD *)(*(_QWORD *)(v160 + 104) + 16LL);
                          v167 = *(int *)(v160 + 96);
                          *(_QWORD *)(v160 + 104) = 0LL;
                          v168 = (__int64 *)(v164 + 24 * (v167 + 23));
                          v169 = *v168;
                          *(_QWORD *)v160 = *v168;
                          *(_QWORD *)(v160 + 8) = v168;
                          if ( *(__int64 **)(v169 + 8) != v168 )
                            __fastfail(3u);
                          *(_QWORD *)(v169 + 8) = v160;
                          *v168 = v160;
                          ++*((_DWORD *)v168 + 4);
                          *(_QWORD *)(v160 + 104) = v168;
                        }
                        else
                        {
                          RemoveAndInsertHostPriorityList(v164, v160);
                        }
                      }
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v164 + 24));
                    }
                    RtlAcquireScalableWriteLockAtDpcLevel(*v61, &v195);
                    RtlReturnTimerWheelEntry(v61[3] + 6312LL, v183);
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v161);
                    TcpDereferenceTcb(v161);
                    v147 = RtlGetNextExpiredTimerWheelEntry(v61[3] + 6312LL);
                  }
                  while ( v147 );
                  v55 = v184;
                  v54 = v176;
                  v52 = v177;
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v195);
            v55 += v191;
            v54 += v52;
            v176 = v54;
            v184 = v55;
          }
          while ( v54 < (unsigned __int16)PartitionCount );
          v4 = (unsigned int)v182;
        }
        *((_DWORD *)v7 + 87) = v18;
      }
      if ( v4 || TcpLastInputQueueUpdateTick - (int)v18 > 0 )
        goto LABEL_90;
      v127 = 0LL;
      _InterlockedExchange(&TcpLastInputQueueUpdateTick, 0);
      v128 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01BE838);
      if ( !KeTestSpinLock(&qword_1C01BE830) )
      {
        _InterlockedDecrement(dword_1C01BE838);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01BE830, &v199);
        _InterlockedIncrement(dword_1C01BE838);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v199);
      }
      v129 = qword_1C01BE928;
      if ( qword_1C01BE928 )
      {
        v130 = *(_QWORD *)(qword_1C01BE928 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v130
                                          + (unsigned int)(*(_DWORD *)(v130 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v130 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v130 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C01BE838);
      KeLowerIrql(v128);
      v131 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01BE838);
      if ( !KeTestSpinLock(&qword_1C01BE830) )
      {
        _InterlockedDecrement(dword_1C01BE838);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01BE830, &v201);
        _InterlockedIncrement(dword_1C01BE838);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v201);
      }
      v132 = qword_1C01BE9D0;
      if ( qword_1C01BE9D0 )
      {
        v133 = *(_QWORD *)(qword_1C01BE9D0 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v133
                                          + (unsigned int)(*(_DWORD *)(v133 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v133 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v133 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C01BE838);
      KeLowerIrql(v131);
      v134 = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( v134 )
      {
        v135 = 0LL;
        v136 = v134;
        do
        {
          if ( v129 )
            v127 += *(_QWORD *)(v135 + *(_QWORD *)(v129 + 128) + 56);
          if ( v132 )
            v127 += *(_QWORD *)(v135 + *(_QWORD *)(v132 + 128) + 56);
          v135 += 128LL;
          --v136;
        }
        while ( v136 );
      }
      if ( v129 )
      {
        v137 = *(_QWORD *)(v129 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v137
                                          + (unsigned int)(*(_DWORD *)(v137 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v137 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v137 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v129);
        }
      }
      if ( v132 )
      {
        v138 = *(_QWORD *)(v132 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v138
                                          + (unsigned int)(*(_DWORD *)(v138 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v138 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v138 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v132);
        }
      }
      if ( v127 > qword_1C01BEDC8 )
      {
        v139 = 0;
      }
      else
      {
        if ( v127 >= qword_1C01BEDD0 )
        {
LABEL_243:
          v52 = v177;
          v4 = (unsigned int)v182;
LABEL_90:
          v66 = *((_DWORD *)v7 + 85);
          if ( v66 && (unsigned int)(v18 - v66) >= 0x64 )
          {
            OlmTimeoutHandler(v4);
            *((_DWORD *)v7 + 85) = v18;
          }
          v67 = TcpTimerMppTimeoutHandler(v7, v4, v52, (unsigned int)v18, v174);
          v68 = *((_DWORD *)v7 + 88);
          v69 = v67;
          if ( v68 && v68 - (int)v18 <= 0 )
          {
            v170 = HIDWORD(TimerTable[v192 / 8 + 44]);
            LODWORD(TimerTable[v192 / 8 + 44]) = 0;
            TcpMppNotifyConsumerStop(v4, (unsigned int)v18, v170);
          }
          v70 = v180;
          *((_BYTE *)qword_1C01BEEE0 + v180 + 56) = 0;
          TcpFlushDelay(v4, (unsigned int)v18);
          KeAcquireSpinLockAtDpcLevel(v7);
          v71 = *((_WORD *)v7 + 4);
          v72 = 100;
          if ( ((v71 >> 3) & 1) != 0 )
            v72 = 10;
          v176 = v72;
          if ( ((v71 >> 3) & 1) != 0 )
          {
            if ( *((_DWORD *)v7 + 73) >= 0x5Au )
            {
              *((_WORD *)v7 + 4) = v71 & 0xFFF7;
              *((_DWORD *)v7 + 81) = v18 + 100;
              if ( (_DWORD)v18 == -100 )
                *((_DWORD *)v7 + 81) = 1;
            }
          }
          else if ( *((_DWORD *)v7 + 73) <= 0x46u )
          {
            *((_WORD *)v7 + 4) = v71 | 8;
          }
          else
          {
            *((_DWORD *)v7 + 81) = v18 + 100;
            if ( (_DWORD)v18 == -100 )
              *((_DWORD *)v7 + 81) = 1;
            v7[18] = v7[3] + 1000000;
          }
          v73 = *((_DWORD *)v7 + 81);
          if ( v73 && v73 - (int)v18 <= 0 )
          {
            *((_WORD *)v7 + 4) |= 2u;
            *((_DWORD *)v7 + 81) = 0;
            KeReleaseSpinLockFromDpcLevel(v7);
            if ( *(_QWORD *)((char *)qword_1C01BEEE0 + v70 + 40)
              || *(_QWORD *)((char *)qword_1C01BEEE0 + v70 + 8)
              || *(_QWORD *)((char *)qword_1C01BEEE0 + v70 + 24)
              || v69 )
            {
              v74 = v18 + 10;
              if ( (_DWORD)v18 == -10 )
                v74 = 1;
              v175 = v74;
            }
            else
            {
              v74 = v175;
            }
            if ( *((_BYTE *)v7 + 382) )
            {
              v148 = v18 + 10;
              *((_BYTE *)v7 + 382) = 0;
              if ( (_DWORD)v18 == -10 )
                v148 = 1;
              RtlUpdateNextExpirationTick(&v175, v148);
              v74 = v175;
            }
            if ( !v4 )
            {
              v142 = TcpLastInputQueueUpdateTick;
              if ( TcpLastInputQueueUpdateTick )
              {
                if ( TcpLastInputQueueUpdateTick - (int)v18 <= 0 )
                {
                  v142 = v18 + 100;
                  if ( (_DWORD)v18 == -100 )
                    v142 = 1;
                }
                if ( !v74 || v142 - v74 < 0 )
                {
                  v74 = v142;
                  v175 = v142;
                }
              }
              if ( TcpNextQueryCancelConnectionTick && (!v74 || TcpNextQueryCancelConnectionTick - v74 < 0) )
                v175 = TcpNextQueryCancelConnectionTick;
              v143 = _InterlockedExchangeAdd((volatile signed __int32 *)TcpWsdCache + 19, 0);
              v144 = v175;
              if ( v143 && (!v175 || v143 - v175 < 0) )
              {
                v144 = v143;
                v175 = v143;
              }
              if ( SynDropRateNextExpirationTick && (!v144 || SynDropRateNextExpirationTick - v144 < 0) )
                v175 = SynDropRateNextExpirationTick;
              if ( _InterlockedCompareExchange((volatile signed __int32 *)v7 + 86, 0, 0) )
              {
                if ( !*((_DWORD *)v7 + 85) )
                  *((_DWORD *)v7 + 85) = *((_DWORD *)v7 + 80);
                v171 = *((_DWORD *)v7 + 85) + 100;
                if ( *((_DWORD *)v7 + 85) == -100 )
                  v171 = 1;
                v145 = v175;
                if ( !v175 || v171 - v175 < 0 )
                {
                  v145 = v171;
                  v175 = v171;
                }
              }
              else
              {
                v145 = v175;
                if ( *((_DWORD *)v7 + 85) )
                  *((_DWORD *)v7 + 85) = 0;
              }
              if ( dword_1C01BDE10 && (!v145 || dword_1C01BDE10 - v145 < 0) )
                v175 = dword_1C01BDE10;
            }
            if ( _InterlockedCompareExchange((volatile signed __int32 *)v7 + 84, 0, 0) )
            {
              if ( !*((_DWORD *)v7 + 83) )
                *((_DWORD *)v7 + 83) = *((_DWORD *)v7 + 80);
            }
            else if ( *((_DWORD *)v7 + 83) )
            {
              *((_DWORD *)v7 + 83) = 0;
            }
            v75 = *((_DWORD *)v7 + 83);
            if ( v75 )
            {
              v76 = v75 / 1000;
              v77 = 1000 * (v75 / 1000) + 2000;
              if ( 1000 * v76 == -2000 )
                v77 = 1;
              v78 = v175;
              if ( !v175 || v77 - v175 < 0 )
              {
                v78 = v77;
                v175 = v77;
              }
            }
            else
            {
              v78 = v175;
            }
            v79 = v4;
            if ( (int)v4 < (unsigned __int16)PartitionCount )
            {
              v80 = 120LL * (int)v4;
              v180 = v80;
              v81 = 120 * v185;
              do
              {
                v82 = (char *)PartitionTable + v80;
                memset(&v194, 0, sizeof(v194));
                v83 = *(_QWORD *)((char *)PartitionTable + v80);
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v83, &v194);
                v84 = 0;
                if ( *(int *)(v83 + 8) >= 0 )
                {
                  v85 = (_DWORD *)(v83 + 64);
                  do
                  {
                    while ( *v85 )
                      ;
                    ++v84;
                    v85 += 16;
                  }
                  while ( v84 <= *(_DWORD *)(v83 + 8) );
                  v78 = v175;
                }
                if ( *((_DWORD *)v82 + 27) - (int)v18 <= 0 )
                {
                  v86 = v82[112] == 0;
                  *((_DWORD *)v82 + 27) = 0;
                  if ( v86 )
                  {
                    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v82 + 3));
                    if ( !NextExpirationTimerWheelTick
                      && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v82 + 3)) )
                    {
                      RtlSuspendTimerWheel(*((_QWORD *)v82 + 3));
                    }
                    v88 = *((_DWORD *)v82 + 27);
                    if ( NextExpirationTimerWheelTick && (!v88 || NextExpirationTimerWheelTick - v88 < 0) )
                      *((_DWORD *)v82 + 27) = NextExpirationTimerWheelTick;
                    v89 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v82 + 3) + 1592LL);
                    if ( !v89 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v82 + 3) + 1592LL) )
                      RtlSuspendTimerWheel(*((_QWORD *)v82 + 3) + 1592LL);
                    v90 = *((_DWORD *)v82 + 27);
                    if ( v89 && (!v90 || v89 - v90 < 0) )
                      *((_DWORD *)v82 + 27) = v89;
                    v91 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v82 + 3) + 4720LL);
                    if ( !v91 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v82 + 3) + 4720LL) )
                      RtlSuspendTimerWheel(*((_QWORD *)v82 + 3) + 4720LL);
                    v92 = *((_DWORD *)v82 + 27);
                    if ( v91 && (!v92 || v91 - v92 < 0) )
                      *((_DWORD *)v82 + 27) = v91;
                    v93 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v82 + 3) + 6312LL);
                    if ( !v93 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v82 + 3) + 6312LL) )
                      RtlSuspendTimerWheel(*((_QWORD *)v82 + 3) + 6312LL);
                    v94 = *((_DWORD *)v82 + 27);
                    if ( v93 && (!v94 || v93 - v94 < 0) )
                      *((_DWORD *)v82 + 27) = v93;
                    v95 = *((_DWORD *)v82 + 27);
                    v80 = v180;
                    if ( v95 )
                    {
                      if ( v95 - (int)v18 <= 0 )
                      {
                        *((_DWORD *)v82 + 27) = v18 + 10;
                        if ( (_DWORD)v18 == -10 )
                          *((_DWORD *)v82 + 27) = 1;
                      }
                    }
                  }
                  else
                  {
                    v172 = v18 + 10;
                    if ( (_DWORD)v18 == -10 )
                      v172 = 1;
                    RtlUpdateNextExpirationTick((int *)v82 + 27, v172);
                  }
                }
                v96 = *((_DWORD *)v82 + 27);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v194);
                if ( v96 && (!v78 || v96 - v78 < 0) )
                {
                  v78 = v96;
                  v175 = v96;
                }
                v79 += v177;
                v80 += v81;
                v180 = v80;
              }
              while ( v79 < (unsigned __int16)PartitionCount );
              v7 = v190;
              v4 = (unsigned int)v182;
            }
            v97 = *((_DWORD *)v7 + 88);
            if ( v97 && (!v78 || v97 - v78 < 0) )
              v78 = *((_DWORD *)v7 + 88);
            KeAcquireSpinLockAtDpcLevel(v7);
            v98 = v7[1] & 0xFFFD;
            *((_WORD *)v7 + 4) = v98;
            if ( (v98 & 4) != 0 )
            {
              *((_WORD *)v7 + 4) = v98 & 0xFFFB;
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  14LL,
                  &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                  v4,
                  v18);
              }
            }
            v99 = *((_DWORD *)v7 + 81);
            if ( v78 && (!v99 || v78 - v99 < 0) )
              *((_DWORD *)v7 + 81) = v78;
            v72 = v176;
          }
          v100 = *((_DWORD *)v7 + 81);
          if ( !v100 || v100 - (int)v18 > v72 )
          {
            v107 = v7[18];
            v108 = *((_WORD *)v7 + 4);
            QuadPart = 0LL;
            if ( v100 )
            {
              if ( (v108 & 1) != 0 )
                *((_WORD *)v7 + 4) = v108 & 0xFFFE;
              v109 = v100 - v18;
              v110 = 1;
              if ( v109 <= 0 )
                QuadPart = 1LL;
              else
                QuadPart = 10000LL * v109;
              v111.QuadPart = -QuadPart;
              v86 = (v7[1] & 8) == 0;
              v7[18] = QuadPart + MEMORY[0xFFFFF78000000008];
              QuadPart = v111.QuadPart;
              if ( v86 )
                v110 = 100;
              KeSetTimerEx((PKTIMER)(v7 + 28), v111, v110, (PKDPC)(v7 + 20));
            }
            else if ( (v108 & 1) == 0 )
            {
              *((_WORD *)v7 + 4) = v108 | 1;
              KeCancelTimer((PKTIMER)(v7 + 28));
            }
            if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x40000) != 0 )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              Template_qqqqqxxiq(
                LockArray_high,
                ((char *)v7 - (char *)TimerTable) / 384,
                (*((unsigned __int8 *)v7 + 8) >> 3) & 1,
                1,
                LockArray_high,
                ((char *)v7 - (char *)TimerTable) / 384,
                v18,
                *((_DWORD *)v7 + 81),
                v107,
                v7[18],
                QuadPart,
                (v7[1] & 8) != 0);
            }
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_ddD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                15LL,
                &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                v4,
                v18,
                *((_DWORD *)v7 + 81));
            }
          }
          KeReleaseSpinLockFromDpcLevel(v7);
          return;
        }
        v139 = 1;
      }
      _InterlockedExchange(&TcpRcvWndGlobals, v139);
      goto LABEL_243;
    }
    v124 = *((_DWORD *)v7 + 74);
    if ( v124 >= 0x11170 )
    {
      if ( v124 <= 0x15F90 )
        goto LABEL_213;
      KeGetCurrentProcessorNumberEx(&v188);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
        goto LABEL_213;
      LOBYTE(v125) = 1;
      p_ProcNumber = &v188;
    }
    else
    {
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
      {
LABEL_213:
        *((_DWORD *)v7 + 83) = v18;
        goto LABEL_40;
      }
      v125 = 0LL;
      p_ProcNumber = &ProcNumber;
    }
    (*((void (__fastcall **)(_PROCESSOR_NUMBER *, __int64))TcpRssControl + 5))(p_ProcNumber, v125);
    ExReleaseRundownProtectionCacheAware(OlmRssControlRundown);
    goto LABEL_213;
  }
}
