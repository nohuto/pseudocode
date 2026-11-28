/*
 * XREFs of TcpPeriodicTimeoutHandler @ 0x1C0003730
 * Callers:
 *     TcpPreValidatedReceive @ 0x1C0041A80 (TcpPreValidatedReceive.c)
 *     TcpExitReceiveDpc @ 0x1C0131EEC (TcpExitReceiveDpc.c)
 * Callees:
 *     TcpUpdateFastopenKey @ 0x1C0002204 (TcpUpdateFastopenKey.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C00034A8 (TcpShutdownTimeWaitTcb.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0004D80 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0004E50 (TcpProcessExpiredTcbTimers.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C00056D0 (TcpTimerMppTimeoutHandler.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00073D8 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     RtlUpdateNextExpirationTick @ 0x1C002509C (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpFlushDelay @ 0x1C003F390 (TcpFlushDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     InetGetCompartmentUnderLock @ 0x1C008DE74 (InetGetCompartmentUnderLock.c)
 *     OlmTimeoutHandler @ 0x1C00AA9C0 (OlmTimeoutHandler.c)
 *     Template_qqqqxxq @ 0x1C00C3478 (Template_qqqqxxq.c)
 *     Template_qqqqqxxiq @ 0x1C00C3548 (Template_qqqqqxxiq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C011CFC4 (EtwEx_tidActivityInfo.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C0120144 (TcpReleaseNextGroupDelayedConnections.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     OlmQueryDropRate @ 0x1C0126484 (OlmQueryDropRate.c)
 *     RemoveAndInsertHostPriorityList @ 0x1C0126E98 (RemoveAndInsertHostPriorityList.c)
 *     UpdateOffloadPriority @ 0x1C0127220 (UpdateOffloadPriority.c)
 *     WPP_SF_ddD @ 0x1C01274E0 (WPP_SF_ddD.c)
 *     TcpMppNotifyConsumerStop @ 0x1C012B6E8 (TcpMppNotifyConsumerStop.c)
 *     TcpWsdEnumerateAllProfileParameters @ 0x1C012D0C4 (TcpWsdEnumerateAllProfileParameters.c)
 *     InetCleanupAf @ 0x1C0195984 (InetCleanupAf.c)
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
  KSPIN_LOCK *v7; // rsi
  KSPIN_LOCK v8; // rbx
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // r8
  LARGE_INTEGER v11; // rcx
  unsigned __int64 v12; // rtt
  LONGLONG v13; // r11
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rax
  unsigned __int16 v16; // dx
  unsigned __int64 v17; // r9
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // ax
  unsigned __int64 v20; // rbx
  int v21; // ecx
  unsigned __int64 v22; // rbx
  int v23; // edi
  __int64 v24; // rdx
  int v25; // ecx
  unsigned int v26; // ecx
  bool v27; // sf
  ULONG v28; // eax
  __int64 v29; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  int k; // edi
  int v33; // r8d
  int v34; // edx
  int v35; // r8d
  int m; // edi
  ULONG MaximumProcessorCount; // eax
  unsigned __int16 v38; // dx
  unsigned int v39; // r12d
  ULONG v40; // r13d
  unsigned __int64 v41; // r15
  __int64 v42; // rdi
  int v43; // edx
  _DWORD *v44; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v45; // rdi
  unsigned int NonEmptyBuckets; // r8d
  unsigned int v47; // r8d
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v50; // rdi
  unsigned int v51; // r8d
  unsigned int v52; // r8d
  unsigned int v53; // r8d
  unsigned int v54; // r8d
  _RTL_DYNAMIC_HASH_TABLE *v55; // rdi
  unsigned int v56; // r12d
  int v57; // eax
  int v58; // r13d
  __int64 v59; // r15
  char *v60; // r14
  __int64 v61; // rdi
  int v62; // edx
  _DWORD *v63; // rcx
  _QWORD *v64; // r14
  __int64 v65; // rdi
  int v66; // edx
  _DWORD *v67; // rcx
  int v68; // ecx
  char v69; // al
  int v70; // ecx
  char v71; // di
  __int64 v72; // r14
  unsigned __int16 v73; // cx
  int v74; // edx
  int v75; // eax
  int v76; // ecx
  int v77; // r8d
  int v78; // edx
  int v79; // r8d
  int v80; // edi
  int v81; // r13d
  signed int v82; // esi
  __int64 v83; // r12
  char *v84; // r14
  __int64 v85; // r15
  int v86; // edx
  _DWORD *v87; // rcx
  bool v88; // zf
  int NextExpirationTimerWheelTick; // r13d
  int v90; // ecx
  int v91; // r13d
  int v92; // ecx
  int v93; // r13d
  int v94; // ecx
  int v95; // r13d
  int v96; // ecx
  int v97; // eax
  int v98; // r14d
  int v99; // ecx
  __int16 v100; // ax
  int v101; // ecx
  int v102; // ecx
  volatile signed __int32 *v103; // r10
  __int32 v104; // ecx
  int v105; // eax
  __int32 v106; // ecx
  unsigned int v107; // edx
  unsigned int v108; // eax
  KSPIN_LOCK v109; // r14
  __int16 v110; // ax
  int v111; // ecx
  __int64 v112; // rax
  LARGE_INTEGER v113; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v115; // r8d
  unsigned int v116; // eax
  __int64 v117; // rdx
  _PROCESSOR_NUMBER *p_ProcNumber; // rcx
  __int64 v119; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v121; // r13
  int v122; // eax
  PKSPIN_LOCK v123; // rdi
  int v124; // r8d
  _DWORD *v125; // rcx
  PKSPIN_LOCK v126; // rdi
  unsigned int v127; // r12d
  __int64 CompartmentUnderLock; // r12
  unsigned __int16 v129; // cx
  __int64 v130; // rdi
  int v131; // eax
  unsigned __int16 v132; // dx
  __int64 v133; // r12
  __int64 v134; // rdi
  int *v135; // rdx
  int v136; // ecx
  __int64 v137; // rdi
  __int64 v138; // rcx
  __int64 v139; // r9
  __int64 v140; // r8
  signed __int64 v141; // rcx
  unsigned __int64 v142; // rdi
  KIRQL v143; // r14
  __int64 v144; // r15
  __int64 v145; // r8
  KIRQL v146; // r12
  __int64 v147; // r14
  __int64 v148; // r8
  ULONG v149; // eax
  __int64 v150; // rcx
  __int64 v151; // rdx
  __int64 v152; // r8
  __int64 v153; // r8
  __int32 v154; // eax
  signed __int32 v155; // ecx
  int v156; // eax
  int v157; // edx
  signed __int32 v158; // ecx
  int v159; // edx
  int v160; // edx
  __int64 v161; // rcx
  __int64 v162; // rax
  __int64 v163; // rax
  int DropRate; // eax
  int v165; // eax
  int v166; // edx
  int v167; // eax
  int v168; // eax
  unsigned int v169; // ecx
  int v170; // edi
  char *PoolWithTag; // rax
  char *v172; // rdi
  __int32 v173; // edx
  __int64 v174; // rdi
  __int64 v175; // r12
  int v176; // eax
  bool v177; // cl
  __int64 v178; // r13
  __int64 v179; // rcx
  _QWORD *v180; // rax
  __int64 v181; // rax
  _DWORD *v182; // rcx
  __int64 v183; // rax
  __int64 v184; // r8
  __int64 v185; // rdx
  int v186; // ecx
  __int64 v187; // rdx
  int LockArray_high; // ecx
  int v189; // [rsp+20h] [rbp-E0h]
  int v190; // [rsp+60h] [rbp-A0h] BYREF
  int v191; // [rsp+64h] [rbp-9Ch]
  unsigned __int8 v192; // [rsp+68h] [rbp-98h]
  signed int v193; // [rsp+6Ch] [rbp-94h]
  int v194; // [rsp+70h] [rbp-90h] BYREF
  int v195; // [rsp+74h] [rbp-8Ch] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+78h] [rbp-88h]
  __int64 QuadPart; // [rsp+80h] [rbp-80h]
  __int64 v198; // [rsp+88h] [rbp-78h]
  PVOID v199; // [rsp+90h] [rbp-70h]
  int v200; // [rsp+98h] [rbp-68h] BYREF
  int v201; // [rsp+9Ch] [rbp-64h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+A0h] [rbp-60h] BYREF
  _PROCESSOR_NUMBER v203; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned int v204; // [rsp+A8h] [rbp-58h]
  __int64 v205; // [rsp+B0h] [rbp-50h]
  KSPIN_LOCK *v206; // [rsp+B8h] [rbp-48h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v208; // [rsp+C8h] [rbp-38h]
  __int64 v209; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v210; // [rsp+D8h] [rbp-28h]
  _QWORD v211[3]; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v212; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v213; // [rsp+110h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v214; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v215; // [rsp+140h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+158h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v217; // [rsp+170h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v218; // [rsp+188h] [rbp+88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v219; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v220[6]; // [rsp+1B8h] [rbp+B8h] BYREF
  _QWORD v221[2]; // [rsp+1E8h] [rbp+E8h] BYREF

  v199 = DeferredContext;
  v190 = 0;
  v4 = (unsigned int)DeferredContext;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v6 = v4;
  v193 = ActiveProcessorCount;
  v195 = 0;
  v7 = &TimerTable[51 * v4];
  v194 = 0;
  v200 = 0;
  v198 = v4;
  v210 = 408LL * v4;
  v206 = v7;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v8 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      v9 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v10 = PerformanceFrequency;
      v11 = v9;
      v12 = 1000000 * HIDWORD(v9.QuadPart);
      v13 = v12 / PerformanceFrequency.QuadPart;
      v14 = ((v12 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v9.LowPart;
      if ( PerformanceFrequency.QuadPart == 2343749 )
        v15 = v14 / 0x23C345;
      else
        v15 = v14 / PerformanceFrequency.QuadPart;
      v16 = *((_WORD *)v7 + 16);
      v17 = v15 + (v13 << 32);
      if ( v16 )
        v18 = v16 - 1;
      else
        v18 = 2;
      if ( (__int64)(v7[v18 + 5] - v11.QuadPart) > 0 )
        v7[v16 + 5] = v7[v18 + 5];
      else
        v7[v16 + 5] = v11.QuadPart;
      if ( (__int64)(v7[v18 + 11] - v17) > 0 )
      {
        v7[v16 + 11] = v7[v18 + 11];
        v17 = v7[v18 + 11];
      }
      else
      {
        v7[v16 + 11] = v17;
      }
      v7[v16 + 8] = v10.QuadPart;
      v6 = v198;
      v7[v16 + 14] = v8;
      v19 = *((_WORD *)v7 + 16) + 1;
      v7[2] = v17;
      v7[3] = v8;
      *((_WORD *)v7 + 16) = v19 % 3;
    }
    v20 = v7[2];
  }
  else
  {
    v163 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v6 = v198;
    v20 = v163;
  }
  v21 = *((unsigned __int8 *)v7 + 404);
  v22 = v20 / 0x3E8;
  v23 = v22 - *((_DWORD *)v7 + 86);
  if ( !*((_WORD *)v7 + 202) )
    *((_DWORD *)v7 + 100) = 0;
  v24 = 1LL;
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x40000) != 0 )
  {
    Template_qqqqxxq(v21, 1, v6, 1, v4, v22, *((_DWORD *)v7 + 87), MEMORY[0xFFFFF78000000008], v7[18], v21);
    v6 = v198;
    v24 = 1LL;
  }
  if ( v23 && (int)v22 - *((_DWORD *)v7 + 87) >= 0 )
  {
    v198 = v6 << 6;
    *((_BYTE *)qword_1C01D01E0 + v198 + 56) = 1;
    if ( *((_DWORD *)v7 + 87) - (int)v22 > 0 )
      goto LABEL_23;
    if ( *((_BYTE *)v7 + 404) == 1 )
    {
      if ( !*((_BYTE *)v7 + 405) && ++*((_DWORD *)v7 + 100) == 5 )
      {
        *((_BYTE *)v7 + 405) = 1;
LABEL_319:
        ExNotifyCallback(TcpTimerStarvationCallbackObject, (PVOID)v24, 0LL);
      }
    }
    else if ( *((_BYTE *)v7 + 405) == 1 )
    {
      v88 = (*((_DWORD *)v7 + 100))-- == 1;
      if ( v88 )
      {
        *((_BYTE *)v7 + 405) = 0;
        v24 = 2LL;
        goto LABEL_319;
      }
    }
LABEL_23:
    v7[17] = v7[3];
    *((_DWORD *)v7 + 86) = v22;
    ExGetCurrentProcessorCounts(&v194, &v195, &v200);
    v25 = v195;
    if ( v195 != *((_DWORD *)v7 + 85) )
    {
      *((_DWORD *)v7 + 80) += 100000
                            * (unsigned __int64)(unsigned int)(*((_DWORD *)v7 + 84) + v195 - *((_DWORD *)v7 + 85) - v194)
                            / (unsigned int)(v195 - *((_DWORD *)v7 + 85))
                            / 0xA
                            - *((_DWORD *)v7 + 80) / 0xAu;
      *((_DWORD *)v7 + 84) = v194;
      *((_DWORD *)v7 + 85) = v195;
      v25 = v195;
    }
    v26 = v25 - *((_DWORD *)v7 + 83);
    if ( (unsigned int)(v22 - *((_DWORD *)v7 + 81)) >= 0x3E8 && v26 )
    {
      *((_DWORD *)v7 + 79) = (*((_DWORD *)v7 + 79) + 100 * (v26 + *((_DWORD *)v7 + 82) - v194) / v26) >> 1;
      *((_DWORD *)v7 + 81) = *((_DWORD *)v7 + 86);
      *((_DWORD *)v7 + 82) = v194;
      *((_DWORD *)v7 + 83) = v195;
    }
    if ( (unsigned int)(v22 - *((_DWORD *)v7 + 88)) >= 0xA )
    {
      v27 = *((int *)v7 + 97) < 0;
      *((_DWORD *)v7 + 88) = v22;
      if ( v27 )
        ++*((_DWORD *)v7 + 98);
      *((_DWORD *)v7 + 97) = 50;
      _InterlockedIncrement(&dword_1C01CF3B8);
      if ( !KeTestSpinLock(&AfIsnLock) )
      {
        _InterlockedDecrement(&dword_1C01CF3B8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v215);
        _InterlockedIncrement(&dword_1C01CF3B8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v215);
      }
      v28 = KeQueryActiveProcessorCountEx(0xFFFFu);
      v29 = AfIsnListHead;
      for ( i = v28; (__int64 *)v29 != &AfIsnListHead; v29 = *(_QWORD *)v29 )
      {
        for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v29 + 16); j += i )
        {
          v103 = (volatile signed __int32 *)(*(_QWORD *)(v29 + 32) + 12LL * j);
          v104 = _InterlockedExchange(v103 + 1, v22);
          if ( v104 - (int)v22 < 0 )
          {
            v105 = v22 - v104;
            v106 = 5;
            v107 = (unsigned int)(v105 << 9) >> 1;
            v108 = 5 * v105;
            if ( v108 > 5 )
              v106 = v108;
            _InterlockedExchange(v103 + 2, v106);
            _InterlockedExchangeAdd(v103, v107);
          }
        }
      }
      _InterlockedDecrement(&dword_1C01CF3B8);
    }
    if ( !v4 )
    {
      if ( !SynDropRateNextExpirationTick || (int)v22 - SynDropRateNextExpirationTick >= 0 )
      {
        if ( SynAttackInProgress )
        {
          SynDropRateNextExpirationTick = v22 + 500;
          if ( (_DWORD)v22 == -500 )
            SynDropRateNextExpirationTick = 1;
          DropRate = OlmQueryDropRate();
          if ( DropRate >= 0 )
          {
            if ( DropRate <= 0 )
            {
              v168 = 0;
              if ( (unsigned int)SynDropRate > 0x28F )
                v168 = SynDropRate - 655;
              SynDropRate = v168;
            }
            else
            {
              v166 = DropRate / 5;
              v167 = v166;
              if ( v166 < 1 )
                v167 = 1;
              if ( (unsigned int)(SynDropRate + v167) <= 0xFFFF )
              {
                if ( v166 < 1 )
                  v166 = 1;
                SynDropRate += v166;
              }
              else
              {
                SynDropRate = 0xFFFF;
              }
            }
          }
          else
          {
            v165 = SynDropRate + 0x3FFF;
            if ( (unsigned int)(SynDropRate + 0x3FFF) > 0xFFFF )
              v165 = 0xFFFF;
            SynDropRate = v165;
          }
        }
        else
        {
          SynDropRate = 0;
          SynDropRateNextExpirationTick = 0;
        }
      }
      if ( !TcpNextQueryCancelConnectionTick || (int)v22 - TcpNextQueryCancelConnectionTick >= 0 )
      {
        if ( TcpCreateAndConnectTcbRateLimitDepth )
        {
          TcpNextQueryCancelConnectionTick = v22 + 500;
          if ( (_DWORD)v22 == -500 )
            TcpNextQueryCancelConnectionTick = 1;
          KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
          TcpCancelledConnectionRequestsIndex = (TcpCancelledConnectionRequestsIndex + 1) % 0x13u;
          v169 = TcpCancelledConnectionRequestsIndex;
          v170 = TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex];
          if ( v170 )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_1f3d5e1937d63ed37f2f31ca4807bc01_Traceguids,
                (unsigned int)TcpCancelledConnectionRequestsIndex,
                TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex]);
              v169 = TcpCancelledConnectionRequestsIndex;
            }
            TcpCancelledConnectionRequestsArray[v169] = 0;
            do
            {
              if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections() )
                break;
              --v170;
            }
            while ( v170 );
            TcpCreateAndConnectTcbRateLimitDepth -= v170;
          }
          KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
        }
        else
        {
          TcpNextQueryCancelConnectionTick = 0;
        }
      }
      v155 = _InterlockedExchangeAdd((volatile signed __int32 *)TcpWsdCache + 19, 0);
      if ( v155 && v155 - (int)v22 <= 0 )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x53576354u);
        v172 = PoolWithTag;
        if ( PoolWithTag )
        {
          _InterlockedExchange((volatile __int32 *)TcpWsdCache + 19, 0);
          memset(PoolWithTag, 0, 0x88uLL);
          v201 = 4;
          *(_OWORD *)(v172 + 8) = *(_OWORD *)TcpWsdCache;
          TcpWsdEnumerateAllProfileParameters(&v201, v172 + 24, v172 + 88, 0LL);
          NetioInsertWorkQueue((char *)TcpWsdCache + 24, v172);
        }
        else
        {
          v173 = v22 + 86400000;
          if ( (_DWORD)v22 == -86400000 )
            v173 = 1;
          _InterlockedExchange((volatile __int32 *)TcpWsdCache + 19, v173);
          TcpTimerUpdateNextExpirationTick(TimerTable);
        }
      }
      if ( dword_1C01CF070 )
      {
        v156 = dword_1C01CF0B0;
        if ( dword_1C01CF0B0
          || (!KeReadStateEvent(HighNonPagedPoolEvent) ? (v156 = v22, dword_1C01CF0B0 = v22) : (v156 = dword_1C01CF0B0),
              v156) )
        {
          if ( v156 - (int)v22 <= 0 )
          {
            if ( _InterlockedCompareExchange(&dword_1C01CF0D0, 1, 0) )
            {
              if ( !++dword_1C01CF0D4 )
                dword_1C01CF0D4 = 2;
            }
            else
            {
              NetioInsertWorkQueue(&unk_1C01CF078, &unk_1C01CF0A8);
              dword_1C01CF0D4 = 0;
            }
            if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_1C01CF06C, 0) )
            {
              dword_1C01CF0B0 = v22 + 250;
              if ( (_DWORD)v22 == -250 )
                dword_1C01CF0B0 = 1;
            }
            else
            {
              dword_1C01CF0B0 = 0;
            }
          }
        }
      }
      if ( !dword_1C01D0858 || (int)v22 - dword_1C01D0858 >= 0 )
      {
        TcpUpdateFastopenKey();
        dword_1C01D0858 = v22 + 600000;
        if ( (_DWORD)v22 == -600000 )
          dword_1C01D0858 = 1;
      }
    }
    for ( k = v4; k < (unsigned __int16)PartitionCount; k += ActiveProcessorCount )
      TcpProcessExpiredTcbTimers((char *)PartitionTable + 128 * (__int64)k, (unsigned int)v22);
    v33 = *((_DWORD *)v7 + 89);
    if ( !v33 )
      goto LABEL_42;
    v34 = v33 / 1000;
    v35 = 1000 * (v33 / 1000) + 2000;
    if ( 1000 * v34 == -2000 )
      v35 = 1;
    if ( v35 - (int)v22 > 0 )
    {
LABEL_42:
      for ( m = v4; m < (unsigned __int16)PartitionCount; m += ActiveProcessorCount )
        TcpProcessExpiredSynTcbTimers((char *)PartitionTable + 128 * (__int64)m, (unsigned int)v22);
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v38 = PartitionCount;
      v39 = v4;
      v40 = MaximumProcessorCount;
      if ( v4 < (unsigned __int16)PartitionCount )
      {
        do
        {
          v41 = (unsigned __int64)v39 << 7;
          v42 = *(_QWORD *)((char *)PartitionTable + v41);
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v42, &LockHandle);
          v43 = 0;
          if ( *(int *)(v42 + 8) >= 0 )
          {
            v44 = (_DWORD *)(v42 + 64);
            do
            {
              while ( *v44 )
                ;
              ++v43;
              v44 += 16;
            }
            while ( v43 <= *(_DWORD *)(v42 + 8) );
          }
          v45 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v41 + 8);
          NonEmptyBuckets = v45->NonEmptyBuckets;
          if ( v45->NumEntries > 8 * NonEmptyBuckets )
          {
            while ( RtlExpandHashTable(v45) && v45->NumEntries > 8 * v45->NonEmptyBuckets )
              ;
          }
          else if ( NonEmptyBuckets < 25 * v45->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v45) && v45->NonEmptyBuckets < 25 * v45->TableSize / 0x64 )
              ;
          }
          v47 = v45[3].NonEmptyBuckets;
          if ( v45[3].NumEntries > 8 * v47 )
          {
            while ( RtlExpandHashTable(v45 + 3) && v45[3].NumEntries > 8 * v45[3].NonEmptyBuckets )
              ;
          }
          else if ( v47 < 25 * v45[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v45 + 3) && v45[3].NonEmptyBuckets < 25 * v45[3].TableSize / 0x64 )
              ;
          }
          v48 = v45[2].NonEmptyBuckets;
          if ( v45[2].NumEntries > 8 * v48 )
          {
            while ( RtlExpandHashTable(v45 + 2) && v45[2].NumEntries > 8 * v45[2].NonEmptyBuckets )
              ;
          }
          else if ( v48 < 25 * v45[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v45 + 2) && v45[2].NonEmptyBuckets < 25 * v45[2].TableSize / 0x64 )
              ;
          }
          v49 = v45[1].NonEmptyBuckets;
          if ( v45[1].NumEntries > 8 * v49 )
          {
            while ( RtlExpandHashTable(v45 + 1) && v45[1].NumEntries > 8 * v45[1].NonEmptyBuckets )
              ;
          }
          else if ( v49 < 25 * v45[1].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v45 + 1) && v45[1].NonEmptyBuckets < 25 * v45[1].TableSize / 0x64 )
              ;
          }
          v50 = *(_RTL_DYNAMIC_HASH_TABLE **)((char *)PartitionTable + v41 + 16);
          v51 = v50->NonEmptyBuckets;
          if ( v50->NumEntries > 8 * v51 )
          {
            while ( RtlExpandHashTable(v50) && v50->NumEntries > 8 * v50->NonEmptyBuckets )
              ;
          }
          else if ( v51 < 25 * v50->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v50) && v50->NonEmptyBuckets < 25 * v50->TableSize / 0x64 )
              ;
          }
          v52 = v50[3].NonEmptyBuckets;
          if ( v50[3].NumEntries > 8 * v52 )
          {
            while ( RtlExpandHashTable(v50 + 3) && v50[3].NumEntries > 8 * v50[3].NonEmptyBuckets )
              ;
          }
          else if ( v52 < 25 * v50[3].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v50 + 3) && v50[3].NonEmptyBuckets < 25 * v50[3].TableSize / 0x64 )
              ;
          }
          v53 = v50[2].NonEmptyBuckets;
          if ( v50[2].NumEntries > 8 * v53 )
          {
            while ( RtlExpandHashTable(v50 + 2) && v50[2].NumEntries > 8 * v50[2].NonEmptyBuckets )
              ;
          }
          else if ( v53 < 25 * v50[2].TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v50 + 2) && v50[2].NonEmptyBuckets < 25 * v50[2].TableSize / 0x64 )
              ;
          }
          v54 = v50[1].NonEmptyBuckets;
          v55 = v50 + 1;
          if ( v55->NumEntries > 8 * v54 )
          {
            while ( RtlExpandHashTable(v55) && v55->NumEntries > 8 * v55->NonEmptyBuckets )
              ;
          }
          else if ( v54 < 25 * v55->TableSize / 0x64 )
          {
            while ( RtlContractHashTable(v55) && v55->NonEmptyBuckets < 25 * v55->TableSize / 0x64 )
              ;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v38 = PartitionCount;
          v39 += v40;
        }
        while ( v39 < (unsigned __int16)PartitionCount );
        v7 = v206;
        v4 = (unsigned int)v199;
      }
      v56 = v193;
      v57 = *((_DWORD *)v7 + 93) - v22;
      v205 = v193;
      if ( v57 <= 0 )
      {
        v58 = v4;
        v191 = v4;
        if ( (int)v4 < v38 )
        {
          v59 = (__int64)(int)v4 << 7;
          v209 = (__int64)v193 << 7;
          do
          {
            v60 = (char *)PartitionTable + v59;
            v61 = *(_QWORD *)((char *)PartitionTable + v59);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v61, &v213);
            v62 = 0;
            if ( *(int *)(v61 + 8) >= 0 )
            {
              v63 = (_DWORD *)(v61 + 64);
              do
              {
                while ( *v63 )
                  ;
                ++v62;
                v63 += 16;
              }
              while ( v62 <= *(_DWORD *)(v61 + 8) );
            }
            if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v60 + 3) + 1592LL) )
            {
              v119 = *((_QWORD *)v60 + 3);
              if ( (int)v22 - *(_DWORD *)(v119 + 1596) < 0 )
              {
                BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
              }
              else
              {
                RtlUpdateCurrentTimerWheelTick(v119 + 1592, (unsigned int)v22);
                NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v60 + 3) + 1592LL);
                if ( NextExpiredTimerWheelEntry )
                {
                  do
                  {
                    v121 = NextExpiredTimerWheelEntry - 128;
                    _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 128 + 64));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v213);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v121 + 56));
                    v122 = *(_DWORD *)(v121 + 148);
                    if ( v122 && v122 - *(_DWORD *)(v121 + 144) <= 0 && *(_BYTE *)(v121 + 69) )
                      TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)v121);
                    v123 = *(PKSPIN_LOCK *)v60;
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v60, &v213);
                    v124 = 0;
                    if ( *((int *)v123 + 2) >= 0 )
                    {
                      v125 = v123 + 8;
                      do
                      {
                        while ( *v125 )
                          ;
                        ++v124;
                        v125 += 16;
                      }
                      while ( v124 <= *((_DWORD *)v123 + 2) );
                    }
                    RtlReturnTimerWheelEntry(*((_QWORD *)v60 + 3) + 1592LL, v121 + 128);
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v121 + 56));
                    if ( !*(_DWORD *)(v121 + 64) )
                      KeBugCheck(0x1Cu);
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v121 + 64), 0xFFFFFFFF) == 1 )
                    {
                      if ( *(_BYTE *)(v121 + 70) )
                      {
                        v126 = TcpCompartmentSet;
                        v127 = **(_DWORD **)(v121 + 120);
                        if ( v127 == 1 )
                        {
                          CompartmentUnderLock = TcpCompartmentSet[41];
                        }
                        else
                        {
                          RtlAcquireScalableReadLock(TcpCompartmentSet);
                          CompartmentUnderLock = InetGetCompartmentUnderLock(v126, v127, 0LL);
                          RtlReleaseScalableReadLock(v126, v204, v192);
                        }
                        v129 = __ROR2__(*(_WORD *)(v121 + 74), 8);
                        v130 = **(_QWORD **)(CompartmentUnderLock + 32);
                        v131 = *(_DWORD *)(v130 + 156);
                        v132 = __ROR2__(v131, 8);
                        if ( !v132 || v129 < v132 || v129 > (unsigned __int16)(v132 + HIWORD(v131) - 1) )
                        {
                          v133 = (unsigned __int8)v129;
                          v134 = *(_QWORD *)(v130 + 8 * ((unsigned __int64)v129 >> 8) + 232);
                          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v134, &v217);
                          while ( *(_DWORD *)(v134 + 8) )
                            ;
                          v135 = (int *)(*(_QWORD *)(v134 + 24) + 24 * v133);
                          v136 = *v135 & 0x1F | (32 * (((unsigned int)*v135 >> 5) - 1));
                          *v135 = v136;
                          if ( (v136 & 0xFFFFFFE0) == 0
                            && _InterlockedExchangeAdd((volatile signed __int32 *)(v134 + 20), 0xFFFFFFFF) == 1 )
                          {
                            ExFreePoolWithTag(*(PVOID *)(v134 + 24), 0);
                            *(_QWORD *)(v134 + 24) = 0LL;
                          }
                          KeReleaseInStackQueuedSpinLock(&v217);
                        }
                      }
                      v137 = *(_QWORD *)(v121 + 48);
                      memset(&v220[1], 0, 0x28uLL);
                      v220[0] = *(_QWORD *)(v137 + 40);
                      v220[3] = *(_QWORD *)(v121 + 80);
                      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v137 + 48) + 184LL))(v220);
                      v138 = *(_QWORD *)(v121 + 48);
                      v211[2] = 0LL;
                      v211[0] = *(_QWORD *)(v138 + 40);
                      v211[1] = *(_QWORD *)(v121 + 120);
                      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v138 + 48) + 256LL))(v211);
                      v139 = *(_QWORD *)(v121 + 48);
                      v140 = *(_QWORD *)(v139 + 16);
                      v141 = _InterlockedExchangeAdd64(
                               (volatile signed __int64 *)(*(_QWORD *)v140
                                                         + (unsigned int)(*(_DWORD *)(v140 + 16)
                                                                        * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                         % *(_DWORD *)(v140 + 20)))),
                               0xFFFFFFFFFFFFFFFEuLL);
                      if ( (v141 & 1) != 0
                        && !_InterlockedAdd64((volatile signed __int64 *)(v140 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                      {
                        InetCleanupAf(v139);
                      }
                      if ( Microsoft_Windows_Networking_CorrelationEnabled )
                      {
                        v221[0] = v121;
                        v221[1] = 0LL;
                        v189 = 4;
                        EtwEx_tidActivityInfo(v141, &ActivityStop, v221);
                      }
                      FsbFree(v121);
                    }
                    NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v60 + 3) + 1592LL);
                  }
                  while ( NextExpiredTimerWheelEntry );
                  v58 = v191;
                  v56 = v193;
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v213);
            v64 = (char *)PartitionTable + v59;
            v65 = *(_QWORD *)((char *)PartitionTable + v59);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v65, &v214);
            v66 = 0;
            if ( *(int *)(v65 + 8) >= 0 )
            {
              v67 = (_DWORD *)(v65 + 64);
              do
              {
                while ( *v67 )
                  ;
                ++v66;
                v67 += 16;
              }
              while ( v66 <= *(_DWORD *)(v65 + 8) );
            }
            if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v64[3] + 6312LL) )
            {
              v161 = v64[3];
              if ( (int)v22 - *(_DWORD *)(v161 + 6316) < 0 )
              {
                BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
              }
              else
              {
                RtlUpdateCurrentTimerWheelTick(v161 + 6312, (unsigned int)v22);
                v162 = RtlGetNextExpiredTimerWheelEntry(v64[3] + 6312LL);
                if ( v162 )
                {
                  do
                  {
                    v174 = v162 - 136;
                    v175 = *(_QWORD *)(v162 - 136 + 48);
                    _InterlockedIncrement((volatile signed __int32 *)(v175 + 104));
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v214);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v175);
                    v176 = *(_DWORD *)(v174 + 156);
                    v208 = v174 + 136;
                    if ( v176 )
                      v177 = v176 - *(_DWORD *)(v174 + 152) <= 0;
                    else
                      v177 = 0;
                    if ( (*(_DWORD *)(v174 + 80) & 0x800001) == 0 && v177 )
                    {
                      v178 = *(_QWORD *)(v174 + 56);
                      SpinLock = (PKSPIN_LOCK)(v178 + 24);
                      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v178 + 24));
                      if ( (unsigned __int8)UpdateOffloadPriority(v174) )
                      {
                        if ( *(_DWORD *)(v174 + 16) )
                        {
                          v179 = *(_QWORD *)v174;
                          v180 = *(_QWORD **)(v174 + 8);
                          if ( *(_QWORD *)(*(_QWORD *)v174 + 8LL) != v174 || *v180 != v174 )
                            __fastfail(3u);
                          *v180 = v179;
                          *(_QWORD *)(v179 + 8) = v180;
                          --*(_DWORD *)(*(_QWORD *)(v174 + 104) + 16LL);
                          v181 = *(int *)(v174 + 96) + 23LL;
                          *(_QWORD *)(v174 + 104) = 0LL;
                          v182 = (_DWORD *)(v178 + 24 * v181);
                          v183 = *(_QWORD *)v182;
                          if ( *(_DWORD **)(*(_QWORD *)v182 + 8LL) != v182 )
                            __fastfail(3u);
                          *(_QWORD *)v174 = v183;
                          *(_QWORD *)(v174 + 8) = v182;
                          *(_QWORD *)(v183 + 8) = v174;
                          *(_QWORD *)v182 = v174;
                          ++v182[4];
                          *(_QWORD *)(v174 + 104) = v182;
                        }
                        else
                        {
                          RemoveAndInsertHostPriorityList(v178, v174);
                        }
                      }
                      KeReleaseSpinLockFromDpcLevel(SpinLock);
                    }
                    RtlAcquireScalableWriteLockAtDpcLevel(*v64, &v214);
                    RtlReturnTimerWheelEntry(v64[3] + 6312LL, v208);
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v175);
                    TcpDereferenceTcb(v175);
                    v162 = RtlGetNextExpiredTimerWheelEntry(v64[3] + 6312LL);
                  }
                  while ( v162 );
                  v58 = v191;
                  v56 = v193;
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v214);
            v58 += v56;
            v59 += v209;
            v191 = v58;
          }
          while ( v58 < (unsigned __int16)PartitionCount );
          v4 = (unsigned int)v199;
        }
        *((_DWORD *)v7 + 93) = v22;
      }
      if ( v4 || TcpLastInputQueueUpdateTick - (int)v22 > 0 )
        goto LABEL_92;
      v142 = 0LL;
      _InterlockedExchange(&TcpLastInputQueueUpdateTick, 0);
      v143 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01CFB18);
      if ( !KeTestSpinLock(&::SpinLock) )
      {
        _InterlockedDecrement(dword_1C01CFB18);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &v218);
        _InterlockedIncrement(dword_1C01CFB18);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v218);
      }
      v144 = qword_1C01CFC08;
      if ( qword_1C01CFC08 )
      {
        v145 = *(_QWORD *)(qword_1C01CFC08 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v145
                                          + (unsigned int)(*(_DWORD *)(v145 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v145 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v145 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C01CFB18);
      KeLowerIrql(v143);
      v146 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01CFB18);
      if ( !KeTestSpinLock(&::SpinLock) )
      {
        _InterlockedDecrement(dword_1C01CFB18);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &v219);
        _InterlockedIncrement(dword_1C01CFB18);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v219);
      }
      v147 = qword_1C01CFCB0;
      if ( qword_1C01CFCB0 )
      {
        v148 = *(_QWORD *)(qword_1C01CFCB0 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v148
                                          + (unsigned int)(*(_DWORD *)(v148 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v148 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v148 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C01CFB18);
      KeLowerIrql(v146);
      v149 = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( v149 )
      {
        v150 = 0LL;
        v151 = v149;
        do
        {
          if ( v144 )
            v142 += *(_QWORD *)(v150 + *(_QWORD *)(v144 + 128) + 56);
          if ( v147 )
            v142 += *(_QWORD *)(v150 + *(_QWORD *)(v147 + 128) + 56);
          v150 += 128LL;
          --v151;
        }
        while ( v151 );
      }
      if ( v144 )
      {
        v152 = *(_QWORD *)(v144 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v152
                                          + (unsigned int)(*(_DWORD *)(v152 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v152 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v152 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v144);
        }
      }
      if ( v147 )
      {
        v153 = *(_QWORD *)(v147 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v153
                                          + (unsigned int)(*(_DWORD *)(v153 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v153 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v153 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v147);
        }
      }
      if ( v142 > qword_1C01D00C8 )
      {
        v154 = 0;
      }
      else
      {
        if ( v142 >= qword_1C01D00D0 )
        {
LABEL_250:
          v56 = v193;
          v4 = (unsigned int)v199;
LABEL_92:
          v68 = *((_DWORD *)v7 + 91);
          if ( v68 && (unsigned int)(v22 - v68) >= 0x64 )
          {
            OlmTimeoutHandler(v4);
            *((_DWORD *)v7 + 91) = v22;
          }
          v69 = TcpTimerMppTimeoutHandler(v7, v4, v56, (unsigned int)v22, v189);
          v70 = *((_DWORD *)v7 + 94);
          v71 = v69;
          if ( v70 && v70 - (int)v22 <= 0 )
          {
            v184 = HIDWORD(TimerTable[v210 / 8 + 47]);
            LODWORD(TimerTable[v210 / 8 + 47]) = 0;
            TcpMppNotifyConsumerStop(v4, (unsigned int)v22, v184);
          }
          v72 = v198;
          *((_BYTE *)qword_1C01D01E0 + v198 + 56) = 0;
          TcpFlushDelay(v4, (unsigned int)v22);
          KeAcquireSpinLockAtDpcLevel(v7);
          v73 = *((_WORD *)v7 + 4);
          v74 = 100;
          if ( ((v73 >> 3) & 1) != 0 )
            v74 = 10;
          LODWORD(SpinLock) = v74;
          if ( ((v73 >> 3) & 1) != 0 )
          {
            if ( *((_DWORD *)v7 + 79) >= 0x5Au )
            {
              *((_WORD *)v7 + 4) = v73 & 0xFFF7;
              *((_DWORD *)v7 + 87) = v22 + 100;
              if ( (_DWORD)v22 == -100 )
                *((_DWORD *)v7 + 87) = 1;
            }
          }
          else if ( *((_DWORD *)v7 + 79) <= 0x46u )
          {
            *((_WORD *)v7 + 4) = v73 | 8;
          }
          else
          {
            *((_DWORD *)v7 + 87) = v22 + 100;
            if ( (_DWORD)v22 == -100 )
              *((_DWORD *)v7 + 87) = 1;
            v7[18] = v7[3] + 1000000;
          }
          v75 = *((_DWORD *)v7 + 87);
          if ( v75 && v75 - (int)v22 <= 0 )
          {
            *((_WORD *)v7 + 4) |= 2u;
            *((_DWORD *)v7 + 87) = 0;
            KeReleaseSpinLockFromDpcLevel(v7);
            if ( *(_QWORD *)((char *)qword_1C01D01E0 + v72 + 40)
              || *(_QWORD *)((char *)qword_1C01D01E0 + v72 + 8)
              || *(_QWORD *)((char *)qword_1C01D01E0 + v72 + 24)
              || v71 )
            {
              v76 = v22 + 10;
              if ( (_DWORD)v22 == -10 )
                v76 = 1;
              v190 = v76;
            }
            else
            {
              v76 = v190;
            }
            if ( *((_BYTE *)v7 + 406) )
            {
              v185 = (unsigned int)(v22 + 10);
              *((_BYTE *)v7 + 406) = 0;
              if ( (_DWORD)v22 == -10 )
                v185 = 1LL;
              RtlUpdateNextExpirationTick(&v190, v185);
              v76 = v190;
            }
            if ( !v4 )
            {
              v157 = TcpLastInputQueueUpdateTick;
              if ( TcpLastInputQueueUpdateTick )
              {
                if ( TcpLastInputQueueUpdateTick - (int)v22 <= 0 )
                {
                  v157 = v22 + 100;
                  if ( (_DWORD)v22 == -100 )
                    v157 = 1;
                }
                if ( !v76 || v157 - v76 < 0 )
                {
                  v76 = v157;
                  v190 = v157;
                }
              }
              if ( TcpNextQueryCancelConnectionTick && (!v76 || TcpNextQueryCancelConnectionTick - v76 < 0) )
                v190 = TcpNextQueryCancelConnectionTick;
              v158 = _InterlockedExchangeAdd((volatile signed __int32 *)TcpWsdCache + 19, 0);
              v159 = v190;
              if ( v158 && (!v190 || v158 - v190 < 0) )
              {
                v159 = v158;
                v190 = v158;
              }
              if ( SynDropRateNextExpirationTick && (!v159 || SynDropRateNextExpirationTick - v159 < 0) )
                v190 = SynDropRateNextExpirationTick;
              if ( _InterlockedCompareExchange((volatile signed __int32 *)v7 + 92, 0, 0) )
              {
                if ( !*((_DWORD *)v7 + 91) )
                  *((_DWORD *)v7 + 91) = *((_DWORD *)v7 + 86);
                v186 = *((_DWORD *)v7 + 91) + 100;
                if ( *((_DWORD *)v7 + 91) == -100 )
                  v186 = 1;
                v160 = v190;
                if ( !v190 || v186 - v190 < 0 )
                {
                  v160 = v186;
                  v190 = v186;
                }
              }
              else
              {
                v160 = v190;
                if ( *((_DWORD *)v7 + 91) )
                  *((_DWORD *)v7 + 91) = 0;
              }
              if ( dword_1C01CF0B0 && (!v160 || dword_1C01CF0B0 - v160 < 0) )
              {
                v160 = dword_1C01CF0B0;
                v190 = dword_1C01CF0B0;
              }
              if ( dword_1C01D0858 && (!v160 || dword_1C01D0858 - v160 < 0) )
                v190 = dword_1C01D0858;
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
            v77 = *((_DWORD *)v7 + 89);
            if ( v77 )
            {
              v78 = v77 / 1000;
              v79 = 1000 * (v77 / 1000) + 2000;
              if ( 1000 * v78 == -2000 )
                v79 = 1;
              v80 = v190;
              if ( !v190 || v79 - v190 < 0 )
              {
                v80 = v79;
                v190 = v79;
              }
            }
            else
            {
              v80 = v190;
            }
            v81 = v4;
            v191 = v4;
            if ( (int)v4 < (unsigned __int16)PartitionCount )
            {
              v82 = v193;
              v83 = (__int64)(int)v4 << 7;
              v205 <<= 7;
              do
              {
                v84 = (char *)PartitionTable + v83;
                memset(&v212, 0, sizeof(v212));
                v85 = *(_QWORD *)((char *)PartitionTable + v83);
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v85, &v212);
                v86 = 0;
                if ( *(int *)(v85 + 8) >= 0 )
                {
                  v87 = (_DWORD *)(v85 + 64);
                  do
                  {
                    while ( *v87 )
                      ;
                    ++v86;
                    v87 += 16;
                  }
                  while ( v86 <= *(_DWORD *)(v85 + 8) );
                  v80 = v190;
                }
                if ( *((_DWORD *)v84 + 28) - (int)v22 <= 0 )
                {
                  v88 = v84[116] == 0;
                  *((_DWORD *)v84 + 28) = 0;
                  if ( v88 )
                  {
                    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v84 + 3));
                    if ( !NextExpirationTimerWheelTick
                      && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v84 + 3)) )
                    {
                      RtlSuspendTimerWheel(*((_QWORD *)v84 + 3));
                    }
                    v90 = *((_DWORD *)v84 + 28);
                    if ( NextExpirationTimerWheelTick && (!v90 || NextExpirationTimerWheelTick - v90 < 0) )
                      *((_DWORD *)v84 + 28) = NextExpirationTimerWheelTick;
                    v91 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v84 + 3) + 1592LL);
                    if ( !v91 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v84 + 3) + 1592LL) )
                      RtlSuspendTimerWheel(*((_QWORD *)v84 + 3) + 1592LL);
                    v92 = *((_DWORD *)v84 + 28);
                    if ( v91 && (!v92 || v91 - v92 < 0) )
                      *((_DWORD *)v84 + 28) = v91;
                    v93 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v84 + 3) + 4720LL);
                    if ( !v93 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v84 + 3) + 4720LL) )
                      RtlSuspendTimerWheel(*((_QWORD *)v84 + 3) + 4720LL);
                    v94 = *((_DWORD *)v84 + 28);
                    if ( v93 && (!v94 || v93 - v94 < 0) )
                      *((_DWORD *)v84 + 28) = v93;
                    v95 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v84 + 3) + 6312LL);
                    if ( !v95 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v84 + 3) + 6312LL) )
                      RtlSuspendTimerWheel(*((_QWORD *)v84 + 3) + 6312LL);
                    v96 = *((_DWORD *)v84 + 28);
                    if ( v95 && (!v96 || v95 - v96 < 0) )
                      *((_DWORD *)v84 + 28) = v95;
                    v97 = *((_DWORD *)v84 + 28);
                    v81 = v191;
                    if ( v97 )
                    {
                      if ( v97 - (int)v22 <= 0 )
                      {
                        *((_DWORD *)v84 + 28) = v22 + 10;
                        if ( (_DWORD)v22 == -10 )
                          *((_DWORD *)v84 + 28) = 1;
                      }
                    }
                  }
                  else
                  {
                    v187 = (unsigned int)(v22 + 10);
                    if ( (_DWORD)v22 == -10 )
                      v187 = 1LL;
                    RtlUpdateNextExpirationTick(v84 + 112, v187);
                  }
                }
                v98 = *((_DWORD *)v84 + 28);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v212);
                if ( v98 && (!v80 || v98 - v80 < 0) )
                {
                  v80 = v98;
                  v190 = v98;
                }
                v83 += v205;
                v81 += v82;
                v191 = v81;
              }
              while ( v81 < (unsigned __int16)PartitionCount );
              v7 = v206;
              v4 = (unsigned int)v199;
            }
            v99 = *((_DWORD *)v7 + 94);
            if ( v99 && (!v80 || v99 - v80 < 0) )
              v80 = *((_DWORD *)v7 + 94);
            KeAcquireSpinLockAtDpcLevel(v7);
            v100 = v7[1] & 0xFFFD;
            *((_WORD *)v7 + 4) = v100;
            if ( (v100 & 4) != 0 )
            {
              *((_WORD *)v7 + 4) = v100 & 0xFFFB;
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  14LL,
                  &WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids,
                  v4,
                  v22);
              }
            }
            v101 = *((_DWORD *)v7 + 87);
            if ( v80 && (!v101 || v80 - v101 < 0) )
              *((_DWORD *)v7 + 87) = v80;
            v74 = (int)SpinLock;
          }
          v102 = *((_DWORD *)v7 + 87);
          if ( !v102 || v102 - (int)v22 > v74 )
          {
            v109 = v7[18];
            v110 = *((_WORD *)v7 + 4);
            QuadPart = 0LL;
            if ( v102 )
            {
              if ( (v110 & 1) != 0 )
                *((_WORD *)v7 + 4) = v110 & 0xFFFE;
              v111 = v102 - v22;
              if ( v111 <= 0 )
                QuadPart = 1LL;
              else
                QuadPart = 10000LL * v111;
              v112 = QuadPart + MEMORY[0xFFFFF78000000008];
              v113.QuadPart = -QuadPart;
              QuadPart = v113.QuadPart;
              v7[20] = v113.QuadPart;
              v7[18] = v112;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v88 = (v7[1] & 8) == 0;
              v7[19] = UnbiasedInterruptTime;
              if ( v88 )
                v115 = 100;
              else
                v115 = 1;
              KeSetTimerEx((PKTIMER)(v7 + 31), v113, v115, (PKDPC)(v7 + 23));
            }
            else if ( (v110 & 1) == 0 )
            {
              *((_WORD *)v7 + 4) = v110 | 1;
              KeCancelTimer((PKTIMER)(v7 + 31));
            }
            if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x40000) != 0 )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              Template_qqqqqxxiq(
                LockArray_high,
                ((char *)v7 - (char *)TimerTable) / 408,
                (*((unsigned __int8 *)v7 + 8) >> 3) & 1,
                1,
                LockArray_high,
                ((char *)v7 - (char *)TimerTable) / 408,
                v22,
                *((_DWORD *)v7 + 87),
                v109,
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
                &WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids,
                v4,
                v22,
                *((_DWORD *)v7 + 87));
            }
          }
          KeReleaseSpinLockFromDpcLevel(v7);
          return;
        }
        v154 = 1;
      }
      _InterlockedExchange(&TcpRcvWndGlobals, v154);
      goto LABEL_250;
    }
    v116 = *((_DWORD *)v7 + 80);
    if ( v116 >= 0x11170 )
    {
      if ( v116 <= 0x15F90 )
        goto LABEL_192;
      KeGetCurrentProcessorNumberEx(&v203);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
        goto LABEL_192;
      LOBYTE(v117) = 1;
      p_ProcNumber = &v203;
    }
    else
    {
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
      {
LABEL_192:
        *((_DWORD *)v7 + 89) = v22;
        goto LABEL_42;
      }
      v117 = 0LL;
      p_ProcNumber = &ProcNumber;
    }
    (*((void (__fastcall **)(_PROCESSOR_NUMBER *, __int64))TcpRssControl + 5))(p_ProcNumber, v117);
    ExReleaseRundownProtectionCacheAware(OlmRssControlRundown);
    goto LABEL_192;
  }
}
