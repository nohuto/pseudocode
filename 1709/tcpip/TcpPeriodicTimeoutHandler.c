/*
 * XREFs of TcpPeriodicTimeoutHandler @ 0x1C004BC80
 * Callers:
 *     TcpReceive @ 0x1C004A720 (TcpReceive.c)
 *     TcpExitReceiveDpc @ 0x1C0136AB8 (TcpExitReceiveDpc.c)
 * Callees:
 *     TcpUpdateFastopenKey @ 0x1C000FA4C (TcpUpdateFastopenKey.c)
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     RtlUpdateNextExpirationTick @ 0x1C001F2A8 (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002DCB0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C004D520 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C004D600 (TcpProcessExpiredTcbTimers.c)
 *     TcpFlushDelay @ 0x1C004DD60 (TcpFlushDelay.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C004E180 (TcpTimerMppTimeoutHandler.c)
 *     InetGetCompartmentUnderLock @ 0x1C00B4B48 (InetGetCompartmentUnderLock.c)
 *     OlmTimeoutHandler @ 0x1C00B7594 (OlmTimeoutHandler.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     McTemplateK0pqbqbqq @ 0x1C011DDF0 (McTemplateK0pqbqbqq.c)
 *     EtwEx_tidActivityInfo @ 0x1C0121E40 (EtwEx_tidActivityInfo.c)
 *     TcpFindConnectionTuple @ 0x1C01248F8 (TcpFindConnectionTuple.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C0125D10 (TcpReleaseNextGroupDelayedConnections.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C0129474 (McTemplateK0qqqqqxxiq.c)
 *     McTemplateK0qqqqxxq @ 0x1C0129564 (McTemplateK0qqqqxxq.c)
 *     OlmQueryDropRate @ 0x1C012C884 (OlmQueryDropRate.c)
 *     RemoveAndInsertHostPriorityList @ 0x1C012D2E0 (RemoveAndInsertHostPriorityList.c)
 *     UpdateOffloadPriority @ 0x1C012D530 (UpdateOffloadPriority.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C012F1F8 (TcpCleanupTimeWaitTcb.c)
 *     TcpMppNotifyConsumerStop @ 0x1C0130AD0 (TcpMppNotifyConsumerStop.c)
 *     WPP_SF_DDd @ 0x1C018ED20 (WPP_SF_DDd_ea_1C018ED20.c)
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
 */

void __fastcall TcpPeriodicTimeoutHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned int v4; // r13d
  ULONG ActiveProcessorCount; // r15d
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
  char v17; // cl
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
  unsigned int v33; // r12d
  ULONG v34; // esi
  __int64 v35; // r15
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
  KSPIN_LOCK *v51; // rcx
  char *v52; // r15
  __int64 v53; // rdi
  int v54; // edx
  _DWORD *v55; // rcx
  __int64 *v56; // r12
  __int64 v57; // rdi
  int v58; // edx
  _DWORD *v59; // rcx
  int v60; // ecx
  __int64 v61; // r15
  char v62; // al
  __int64 v63; // r8
  int v64; // ecx
  char v65; // di
  __int64 v66; // r14
  unsigned __int16 v67; // cx
  int v68; // edx
  int v69; // eax
  int v70; // ecx
  int v71; // r8d
  int v72; // r14d
  int v73; // r12d
  __int64 v74; // rsi
  __int64 v75; // r13
  char *v76; // rdi
  __int64 v77; // r15
  int v78; // edx
  _DWORD *v79; // rcx
  int *v80; // r15
  bool v81; // zf
  int v82; // r12d
  int v83; // r12d
  int v84; // r12d
  int v85; // r12d
  int v86; // edi
  int v87; // ecx
  __int16 v88; // ax
  int v89; // ecx
  int v90; // ecx
  KSPIN_LOCK v91; // r14
  __int16 v92; // ax
  int v93; // ecx
  __int64 v94; // rax
  LARGE_INTEGER v95; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v97; // r8d
  volatile signed __int32 *v98; // r10
  __int32 v99; // ecx
  int v100; // eax
  __int32 v101; // ecx
  unsigned int v102; // edx
  unsigned int v103; // eax
  int v104; // edx
  int v105; // r8d
  unsigned int v106; // eax
  __int64 v107; // rdx
  _PROCESSOR_NUMBER *p_ProcNumber; // rcx
  int v109; // edx
  int v110; // r8d
  __int64 v111; // rcx
  __int64 n; // r14
  __int64 v113; // r12
  int v114; // eax
  __int64 v115; // rdx
  __int64 v116; // rax
  __int64 *v117; // rcx
  __int16 v118; // cx
  _SLIST_ENTRY *v119; // rdx
  __int64 v120; // rax
  PKSPIN_LOCK v121; // rdi
  int v122; // edx
  _DWORD *v123; // rcx
  _SLIST_ENTRY *v124; // rdx
  PKSPIN_LOCK v125; // rdi
  int v126; // edx
  _DWORD *v127; // rcx
  PVOID v128; // rdi
  PSLIST_ENTRY v129; // rax
  unsigned __int16 v130; // dx
  int v131; // eax
  unsigned __int16 v132; // cx
  __int64 v133; // rdi
  __int64 LockArray_high; // rdx
  __int64 v135; // rax
  PKSPIN_LOCK v136; // rdi
  int v137; // edx
  _DWORD *v138; // rcx
  PVOID v139; // rdi
  unsigned int v140; // r14d
  __int64 CompartmentUnderLock; // r14
  unsigned __int16 v142; // cx
  __int64 v143; // rdi
  int v144; // eax
  unsigned __int16 v145; // dx
  __int64 v146; // r14
  __int64 v147; // rdi
  unsigned int *v148; // rdx
  unsigned int v149; // ecx
  __int64 v150; // rdi
  __int64 v151; // rcx
  __int64 v152; // r9
  __int64 v153; // r8
  signed __int64 v154; // rcx
  unsigned __int64 v155; // rdi
  KIRQL v156; // r14
  __int64 v157; // r15
  __int64 v158; // r8
  KIRQL v159; // r12
  __int64 v160; // r14
  __int64 v161; // r8
  ULONG v162; // eax
  __int64 v163; // rcx
  __int64 v164; // rdx
  __int64 v165; // r8
  __int64 v166; // r8
  __int32 v167; // eax
  int v168; // eax
  int v169; // edx
  int v170; // edx
  __int64 v171; // rcx
  __int64 ii; // r14
  unsigned __int64 v173; // rax
  int DropRate; // ecx
  int v175; // eax
  int v176; // edx
  int v177; // eax
  int v178; // eax
  int v179; // edi
  __int16 v180; // si
  __int16 v181; // di
  __int16 v182; // si
  __int16 v183; // di
  char *v184; // rdi
  PSLIST_ENTRY ConnectionTuple; // rax
  ADDRESS_FAMILY *v186; // r10
  UCHAR v187; // al
  int v188; // r8d
  __int64 v189; // r9
  __int64 v190; // r10
  unsigned int v191; // edx
  unsigned int v192; // eax
  __int64 v193; // rcx
  __int64 v194; // rax
  __int64 v195; // rdi
  int NextExpirationTimerWheelTick; // eax
  __int64 v197; // rdi
  __int64 v198; // r15
  int v199; // eax
  bool v200; // cl
  __int64 v201; // r12
  __int64 v202; // rcx
  _QWORD *v203; // rax
  __int64 v204; // rax
  _DWORD *v205; // rax
  __int64 v206; // rcx
  __int64 v207; // r8
  int v208; // edx
  int v209; // ecx
  int v210; // edx
  int v211; // [rsp+20h] [rbp-E0h]
  __int64 v212; // [rsp+30h] [rbp-D0h]
  __int64 v213; // [rsp+38h] [rbp-C8h]
  __int64 v214; // [rsp+40h] [rbp-C0h]
  __int64 v215; // [rsp+48h] [rbp-B8h]
  int v216; // [rsp+60h] [rbp-A0h] BYREF
  char v217[4]; // [rsp+64h] [rbp-9Ch] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+68h] [rbp-98h]
  int v219; // [rsp+70h] [rbp-90h]
  KIRQL v220; // [rsp+74h] [rbp-8Ch] BYREF
  KIRQL v221[3]; // [rsp+75h] [rbp-8Bh] BYREF
  int v222; // [rsp+78h] [rbp-88h]
  int v223; // [rsp+7Ch] [rbp-84h] BYREF
  int v224; // [rsp+80h] [rbp-80h] BYREF
  signed int v225; // [rsp+84h] [rbp-7Ch]
  char *v226; // [rsp+88h] [rbp-78h]
  __int64 v227; // [rsp+90h] [rbp-70h]
  __int64 QuadPart; // [rsp+98h] [rbp-68h]
  KSPIN_LOCK *v229; // [rsp+A0h] [rbp-60h]
  int v230; // [rsp+A8h] [rbp-58h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+ACh] [rbp-54h] BYREF
  _PROCESSOR_NUMBER v232; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v233; // [rsp+B4h] [rbp-4Ch] BYREF
  unsigned int v234; // [rsp+B8h] [rbp-48h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v236; // [rsp+C8h] [rbp-38h]
  __int64 v237; // [rsp+D0h] [rbp-30h]
  PVOID v238; // [rsp+D8h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE v239; // [rsp+E0h] [rbp-20h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+F8h] [rbp-8h] BYREF
  __int16 Argument2[2]; // [rsp+100h] [rbp+0h] BYREF
  int v242; // [rsp+104h] [rbp+4h]
  int v243; // [rsp+108h] [rbp+8h]
  __int64 v244; // [rsp+110h] [rbp+10h]
  __int64 v245; // [rsp+118h] [rbp+18h]
  __int16 v246; // [rsp+120h] [rbp+20h]
  __int16 v247; // [rsp+122h] [rbp+22h]
  int v248; // [rsp+124h] [rbp+24h]
  int v249; // [rsp+128h] [rbp+28h]
  int v250; // [rsp+12Ch] [rbp+2Ch]
  _QWORD v251[3]; // [rsp+130h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v252; // [rsp+148h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v253; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v254; // [rsp+178h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v255; // [rsp+190h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v257; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v258; // [rsp+1D8h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v259; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v260[7]; // [rsp+208h] [rbp+108h] BYREF
  char v261[24]; // [rsp+240h] [rbp+140h] BYREF
  char v262[28]; // [rsp+258h] [rbp+158h] BYREF
  char v263[28]; // [rsp+274h] [rbp+174h] BYREF
  _QWORD v264[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v265[2]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v238 = DeferredContext;
  v216 = 0;
  v4 = (unsigned int)DeferredContext;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v6 = v4;
  v225 = ActiveProcessorCount;
  v224 = 0;
  v7 = &TimerTable[51 * v4];
  v223 = 0;
  v230 = 0;
  v227 = v4;
  v236 = 408LL * v4;
  v229 = v7;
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
      v6 = v227;
    }
    v16 = v7[2];
  }
  else
  {
    v173 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    v6 = v227;
    v16 = v173;
  }
  v17 = *((_BYTE *)v7 + 404);
  v18 = v16 / 0x3E8;
  v19 = v18 - *((_DWORD *)v7 + 86);
  if ( !v17 && !*((_BYTE *)v7 + 405) )
    *((_DWORD *)v7 + 100) = 0;
  v20 = 1LL;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x40000) != 0 )
  {
    McTemplateK0qqqqxxq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      1,
      v6,
      1,
      v4,
      v18,
      *((_DWORD *)v7 + 87),
      MEMORY[0xFFFFF78000000008],
      v7[18],
      v17);
    v6 = v227;
    v20 = 1LL;
  }
  if ( v19 && (int)v18 - *((_DWORD *)v7 + 87) >= 0 )
  {
    v227 = v6 << 6;
    *((_BYTE *)qword_1C01F7420 + v227 + 56) = 1;
    if ( *((_DWORD *)v7 + 87) - (int)v18 > 0 )
      goto LABEL_22;
    if ( *((_BYTE *)v7 + 404) == 1 )
    {
      if ( !*((_BYTE *)v7 + 405) && ++*((_DWORD *)v7 + 100) == 5 )
      {
        *((_BYTE *)v7 + 405) = 1;
LABEL_314:
        ExNotifyCallback(TcpTimerStarvationCallbackObject, (PVOID)v20, 0LL);
      }
    }
    else if ( *((_BYTE *)v7 + 405) == 1 )
    {
      v81 = (*((_DWORD *)v7 + 100))-- == 1;
      if ( v81 )
      {
        *((_BYTE *)v7 + 405) = 0;
        v20 = 2LL;
        goto LABEL_314;
      }
    }
LABEL_22:
    v7[17] = v7[3];
    *((_DWORD *)v7 + 86) = v18;
    ExGetCurrentProcessorCounts(&v223, &v224, &v230);
    v21 = v224;
    if ( v224 != *((_DWORD *)v7 + 85) )
    {
      *((_DWORD *)v7 + 80) += 100000
                            * (unsigned __int64)(unsigned int)(v224 - *((_DWORD *)v7 + 85) + *((_DWORD *)v7 + 84) - v223)
                            / (unsigned int)(v224 - *((_DWORD *)v7 + 85))
                            / 0xA
                            - *((_DWORD *)v7 + 80) / 0xAu;
      *((_DWORD *)v7 + 84) = v223;
      *((_DWORD *)v7 + 85) = v224;
      v21 = v224;
    }
    v22 = v21 - *((_DWORD *)v7 + 83);
    if ( (unsigned int)(v18 - *((_DWORD *)v7 + 81)) >= 0x3E8 && v22 )
    {
      *((_DWORD *)v7 + 79) = (*((_DWORD *)v7 + 79) + 100 * (*((_DWORD *)v7 + 82) + v22 - v223) / v22) >> 1;
      *((_DWORD *)v7 + 81) = *((_DWORD *)v7 + 86);
      *((_DWORD *)v7 + 82) = v223;
      *((_DWORD *)v7 + 83) = v224;
    }
    if ( (unsigned int)(v18 - *((_DWORD *)v7 + 88)) >= 0xA )
    {
      v23 = *((int *)v7 + 97) < 0;
      *((_DWORD *)v7 + 88) = v18;
      if ( v23 )
        ++*((_DWORD *)v7 + 98);
      *((_DWORD *)v7 + 97) = 50;
      _InterlockedIncrement(&dword_1C01F6538);
      if ( !KeTestSpinLock(&AfIsnLock) )
      {
        _InterlockedDecrement(&dword_1C01F6538);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &v255);
        _InterlockedIncrement(&dword_1C01F6538);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v255);
      }
      v24 = KeQueryActiveProcessorCountEx(0xFFFFu);
      v25 = AfIsnListHead;
      for ( i = v24; (__int64 *)v25 != &AfIsnListHead; v25 = *(_QWORD *)v25 )
      {
        for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v25 + 16); j += i )
        {
          v98 = (volatile signed __int32 *)(*(_QWORD *)(v25 + 32) + 12LL * j);
          v99 = _InterlockedExchange(v98 + 1, v18);
          if ( v99 - (int)v18 < 0 )
          {
            v100 = v18 - v99;
            v101 = 5;
            v102 = (unsigned int)(v100 << 9) >> 1;
            v103 = 5 * v100;
            if ( v103 > 5 )
              v101 = v103;
            _InterlockedExchange(v98 + 2, v101);
            _InterlockedExchangeAdd(v98, v102);
          }
        }
      }
      _InterlockedDecrement(&dword_1C01F6538);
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
              v178 = 0;
              if ( (unsigned int)SynDropRate > 0x28F )
                v178 = SynDropRate - 655;
              SynDropRate = v178;
            }
            else
            {
              v176 = DropRate / 5;
              v177 = DropRate / 5;
              if ( DropRate / 5 < 1 )
                v177 = 1;
              if ( (unsigned int)(SynDropRate + v177) <= 0xFFFF )
              {
                if ( v176 < 1 )
                  v176 = 1;
                SynDropRate += v176;
              }
              else
              {
                SynDropRate = 0xFFFF;
              }
            }
          }
          else
          {
            v175 = SynDropRate + 0x3FFF;
            if ( (unsigned int)(SynDropRate + 0x3FFF) > 0xFFFF )
              v175 = 0xFFFF;
            SynDropRate = v175;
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
          v179 = TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex];
          if ( v179 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_fe23284bda5f3774a90cf7dedf2f1c90_Traceguids,
                (unsigned int)TcpCancelledConnectionRequestsIndex,
                TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex]);
            }
            TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex] = 0;
            do
            {
              if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections() )
                break;
              --v179;
            }
            while ( v179 );
            TcpCreateAndConnectTcbRateLimitDepth -= v179;
          }
          KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
        }
        else
        {
          TcpNextQueryCancelConnectionTick = 0;
        }
      }
      if ( dword_1C01F6070 )
      {
        v168 = dword_1C01F60B0;
        if ( dword_1C01F60B0 )
          goto LABEL_364;
        if ( !KeReadStateEvent(HighNonPagedPoolEvent) )
          dword_1C01F60B0 = v18;
        v168 = dword_1C01F60B0;
        if ( dword_1C01F60B0 )
        {
LABEL_364:
          if ( v168 - (int)v18 <= 0 )
          {
            if ( _InterlockedCompareExchange(&dword_1C01F60D0, 1, 0) )
            {
              if ( !++dword_1C01F60D4 )
                dword_1C01F60D4 = 2;
            }
            else
            {
              NetioInsertWorkQueue(&unk_1C01F6078, &unk_1C01F60A8);
              dword_1C01F60D4 = 0;
            }
            if ( !KeReadStateEvent(HighNonPagedPoolEvent) || _InterlockedExchangeAdd(&dword_1C01F606C, 0) )
            {
              dword_1C01F60B0 = v18 + 250;
              if ( (_DWORD)v18 == -250 )
                dword_1C01F60B0 = 1;
            }
            else
            {
              dword_1C01F60B0 = 0;
            }
          }
        }
      }
      if ( byte_1C01F1A90 )
      {
        if ( !dword_1C01F7190 || (int)v18 - dword_1C01F7190 >= 0 )
        {
          TcpUpdateFastopenKey(0LL, 0);
          dword_1C01F7190 = v18 + 600000;
          if ( (_DWORD)v18 == -600000 )
            dword_1C01F7190 = 1;
        }
      }
      else
      {
        dword_1C01F7190 = 0;
      }
    }
    for ( k = v4; k < (unsigned __int16)PartitionCount; k += ActiveProcessorCount )
      TcpProcessExpiredTcbTimers((char *)PartitionTable + 152 * k, (unsigned int)v18);
    v29 = *((_DWORD *)v7 + 89);
    if ( !v29 )
      goto LABEL_38;
    v104 = v29 / 1000;
    v105 = 1000 * (v29 / 1000) + 2000;
    if ( 1000 * v104 == -2000 )
      v105 = 1;
    if ( v105 - (int)v18 > 0 )
    {
LABEL_38:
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
        v7 = v229;
        v4 = (unsigned int)v238;
      }
      if ( *((_DWORD *)v7 + 93) - (int)v18 <= 0 )
      {
        v222 = v4;
        if ( (int)v4 < v32 )
        {
          v50 = (int)v4;
          v237 = (int)v4;
          do
          {
            v51 = (KSPIN_LOCK *)(152 * v50);
            v52 = (char *)PartitionTable + (_QWORD)v51;
            SpinLock = v51;
            v53 = *(_QWORD *)((char *)PartitionTable + (_QWORD)v51);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v53, &v253);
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
            if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v52 + 3) + 1592LL) )
            {
              v111 = *((_QWORD *)v52 + 3);
              if ( (int)v18 - *(_DWORD *)(v111 + 1596) < 0 )
              {
                BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
              }
              else
              {
                RtlUpdateCurrentTimerWheelTick(v111 + 1592, (unsigned int)v18);
                for ( n = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v52 + 3) + 1592LL);
                      n;
                      n = RtlGetNextExpiredTimerWheelEntry(*((_QWORD *)v52 + 3) + 1592LL) )
                {
                  v113 = n - 128;
                  _InterlockedIncrement((volatile signed __int32 *)(n - 128 + 64));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v253);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(n - 128 + 56));
                  v114 = *(_DWORD *)(n - 128 + 148);
                  if ( v114 && v114 - *(_DWORD *)(v113 + 144) <= 0 && *(_BYTE *)(v113 + 69) )
                  {
                    v115 = *(_QWORD *)(v113 + 80);
                    v116 = *(_QWORD *)(v113 + 48);
                    v242 = 11;
                    v243 = 1;
                    Argument2[0] = *(_WORD *)(v116 + 24);
                    v117 = *(__int64 **)(v115 + 16);
                    v244 = *v117;
                    v245 = v113 + 88;
                    v246 = *(_WORD *)(v113 + 74);
                    v247 = *(_WORD *)(v113 + 76);
                    v248 = *((_DWORD *)v117 + 2);
                    v249 = *(_DWORD *)(v113 + 108);
                    v250 = *(_DWORD *)(*(_QWORD *)(v115 + 8) + 8LL);
                    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
                    v118 = PartitionMask;
                    v119 = (_SLIST_ENTRY *)(unsigned __int16)*(_QWORD *)(v113 + 40);
                    v120 = (unsigned __int16)((unsigned __int16)v119 & PartitionMask);
                    *(_BYTE *)(v113 + 69) = 0;
                    LOWORD(v219) = v118;
                    ListEntry = v119;
                    v226 = (char *)PartitionTable + 152 * v120;
                    v121 = *(PKSPIN_LOCK *)v226;
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v226, &v239);
                    v122 = 0;
                    if ( *((int *)v121 + 2) >= 0 )
                    {
                      v123 = v121 + 8;
                      do
                      {
                        while ( *v123 )
                          ;
                        ++v122;
                        v123 += 16;
                      }
                      while ( v122 <= *((_DWORD *)v121 + 2) );
                    }
                    if ( (_WORD)v219 != PartitionMask )
                    {
                      v180 = (__int16)ListEntry;
                      do
                      {
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v239);
                        v181 = PartitionMask;
                        v226 = (char *)PartitionTable + 152 * (unsigned __int16)(v180 & PartitionMask);
                        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v226, &v239);
                      }
                      while ( v181 != PartitionMask );
                      v7 = v229;
                    }
                    RtlRemoveEntryHashTable(
                      (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v226 + 2) + 40LL),
                      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v113 + 24),
                      0LL);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v239);
                    v124 = (_SLIST_ENTRY *)(unsigned __int16)*(_QWORD *)(v113 + 16);
                    LOWORD(v219) = PartitionMask;
                    ListEntry = v124;
                    v226 = (char *)PartitionTable + 152 * (unsigned __int16)((unsigned __int16)v124 & PartitionMask);
                    v125 = *(PKSPIN_LOCK *)v226;
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v226, &v239);
                    v126 = 0;
                    if ( *((int *)v125 + 2) >= 0 )
                    {
                      v127 = v125 + 8;
                      do
                      {
                        while ( *v127 )
                          ;
                        ++v126;
                        v127 += 16;
                      }
                      while ( v126 <= *((_DWORD *)v125 + 2) );
                    }
                    if ( (_WORD)v219 != PartitionMask )
                    {
                      v182 = (__int16)ListEntry;
                      do
                      {
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v239);
                        v183 = PartitionMask;
                        v226 = (char *)PartitionTable + 152 * (unsigned __int16)(v182 & PartitionMask);
                        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v226, &v239);
                      }
                      while ( v183 != PartitionMask );
                      v7 = v229;
                    }
                    RtlRemoveEntryHashTable(
                      (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v226 + 1) + 40LL),
                      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(n - 128),
                      0LL);
                    v128 = TcpCompartmentSet;
                    LODWORD(ListEntry) = **(_DWORD **)(v113 + 120);
                    if ( (_DWORD)ListEntry == 1 )
                    {
                      v129 = (PSLIST_ENTRY)*((_QWORD *)TcpCompartmentSet + 41);
                    }
                    else
                    {
                      RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v233, &v220);
                      ListEntry = (PSLIST_ENTRY)InetGetCompartmentUnderLock(v128, (unsigned int)ListEntry, 0LL);
                      RtlReleaseScalableReadLock((__int64)v128, v233, v220);
                      v129 = ListEntry;
                    }
                    v130 = __ROR2__(*(_WORD *)(v113 + 74), 8);
                    v131 = *((_DWORD *)&v129[2].Next->Next[9].Next + 3);
                    v132 = __ROR2__(v131, 8);
                    if ( v132 && v130 >= v132 && v130 <= (unsigned __int16)(v132 + HIWORD(v131) - 1) )
                    {
                      INETADDR_SETSOCKADDR(
                        *(_WORD *)(*(_QWORD *)(v113 + 48) + 24LL),
                        (__int64)v263,
                        (__int128 *)(v113 + 88),
                        0,
                        *(_WORD *)(v113 + 76));
                      INETADDR_SETSOCKADDR(
                        *(_WORD *)(*(_QWORD *)(v113 + 48) + 24LL),
                        (__int64)v262,
                        **(__int128 ***)(*(_QWORD *)(v113 + 80) + 16LL),
                        0,
                        *(_WORD *)(v113 + 74));
                      v184 = v226;
                      ConnectionTuple = (PSLIST_ENTRY)TcpFindConnectionTuple(v226, v261, *(_QWORD *)(v113 + 16));
                      ListEntry = ConnectionTuple;
                      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                        && (!TcpipTraceFiltersExist || *(_BYTE *)(v113 + 68))
                        && (dword_1C01F6F38 & 0x20) != 0 )
                      {
                        v264[0] = n - 128;
                        v264[1] = 0LL;
                        SOCKADDR_SIZE(WORD2(ConnectionTuple[3].Next));
                        v187 = SOCKADDR_SIZE(*v186);
                        McTemplateK0pqbqbqq(
                          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&TCP_REMOVE_CONNECTION_TUPLE,
                          (unsigned int)v264,
                          n - 128,
                          v187,
                          v190,
                          v188,
                          v189,
                          0,
                          0);
                        ConnectionTuple = ListEntry;
                      }
                      RtlRemoveEntryHashTable(
                        (PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v184 + 1) + 160LL),
                        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)ConnectionTuple,
                        0LL);
                      v191 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
                      v192 = *(_DWORD *)TcpConnectionTuplePool - 1;
                      if ( v191 < *(_DWORD *)TcpConnectionTuplePool )
                        v192 = v191;
                      v193 = v192;
                      v194 = *((_QWORD *)TcpConnectionTuplePool + 4);
                      v195 = *(_QWORD *)(v194 + 8 * v193);
                      if ( !*(_BYTE *)(v195 + 112) )
                        PplpLazyInitializeLookasideList((__int64)TcpConnectionTuplePool, *(_QWORD *)(v194 + 8 * v193));
                      ++*(_DWORD *)(v195 + 28);
                      if ( ExQueryDepthSList((PSLIST_HEADER)v195) < *(_WORD *)(v195 + 16) )
                      {
                        ExpInterlockedPushEntrySList((PSLIST_HEADER)v195, ListEntry);
                      }
                      else
                      {
                        ++*(_DWORD *)(v195 + 32);
                        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v195 + 56))(ListEntry, v195);
                      }
                    }
                    v133 = (__int64)v226;
                    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                    v135 = *(_QWORD *)(v113 + 48);
                    v217[0] = 0;
                    --*(_DWORD *)((LockArray_high << 7) + *(_QWORD *)(v135 + 128) + 52);
                    RtlCleanupTimerWheelEntry(*(_QWORD *)(v133 + 24) + 1592LL, n, v217);
                    if ( v217[0] )
                    {
                      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(v133 + 24) + 1592LL);
                      LODWORD(ListEntry) = NextExpirationTimerWheelTick;
                      if ( !NextExpirationTimerWheelTick )
                      {
                        if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v133 + 24) + 1592LL) )
                          RtlSuspendTimerWheel(*(_QWORD *)(v133 + 24) + 1592LL);
                        NextExpirationTimerWheelTick = (int)ListEntry;
                      }
                      TcpPartitionUpdateNextExpirationTick(v133, NextExpirationTimerWheelTick);
                    }
                    if ( !*(_DWORD *)(v113 + 64) )
                      KeBugCheck(0x1Cu);
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v113 + 64), 0xFFFFFFFF) == 1 )
                      TcpCleanupTimeWaitTcb(n - 128);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v239);
                  }
                  v136 = *(PKSPIN_LOCK *)v52;
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v52, &v253);
                  v137 = 0;
                  if ( *((int *)v136 + 2) >= 0 )
                  {
                    v138 = v136 + 8;
                    do
                    {
                      while ( *v138 )
                        ;
                      ++v137;
                      v138 += 16;
                    }
                    while ( v137 <= *((_DWORD *)v136 + 2) );
                  }
                  RtlReturnTimerWheelEntry(*((_QWORD *)v52 + 3) + 1592LL, n);
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v113 + 56));
                  if ( !*(_DWORD *)(v113 + 64) )
                    KeBugCheck(0x1Cu);
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v113 + 64), 0xFFFFFFFF) == 1 )
                  {
                    if ( *(_BYTE *)(v113 + 70) )
                    {
                      v139 = TcpCompartmentSet;
                      v140 = **(_DWORD **)(v113 + 120);
                      if ( v140 == 1 )
                      {
                        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
                      }
                      else
                      {
                        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v234, v221);
                        CompartmentUnderLock = InetGetCompartmentUnderLock(v139, v140, 0LL);
                        RtlReleaseScalableReadLock((__int64)v139, v234, v221[0]);
                      }
                      v142 = __ROR2__(*(_WORD *)(v113 + 74), 8);
                      v143 = **(_QWORD **)(CompartmentUnderLock + 32);
                      v144 = *(_DWORD *)(v143 + 156);
                      v145 = __ROR2__(v144, 8);
                      if ( !v145 || v142 < v145 || v142 > (unsigned __int16)(v145 + HIWORD(v144) - 1) )
                      {
                        v146 = (unsigned __int8)v142;
                        v147 = *(_QWORD *)(v143 + 8 * ((unsigned __int64)v142 >> 8) + 232);
                        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v147, &v257);
                        while ( *(_DWORD *)(v147 + 8) )
                          ;
                        v148 = (unsigned int *)(*(_QWORD *)(v147 + 24) + 24 * v146);
                        v149 = *v148 & 0x1F | (32 * ((*v148 >> 5) - 1));
                        *v148 = v149;
                        if ( v149 < 0x20
                          && _InterlockedExchangeAdd((volatile signed __int32 *)(v147 + 20), 0xFFFFFFFF) == 1 )
                        {
                          ExFreePoolWithTag(*(PVOID *)(v147 + 24), 0);
                          *(_QWORD *)(v147 + 24) = 0LL;
                        }
                        KeReleaseInStackQueuedSpinLock(&v257);
                      }
                    }
                    v150 = *(_QWORD *)(v113 + 48);
                    memset(&v260[1], 0, 0x28uLL);
                    v260[0] = *(_QWORD *)(v150 + 40);
                    v260[3] = *(_QWORD *)(v113 + 80);
                    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v150 + 48) + 184LL))(v260);
                    v151 = *(_QWORD *)(v113 + 48);
                    v251[2] = 0LL;
                    v251[0] = *(_QWORD *)(v151 + 40);
                    v251[1] = *(_QWORD *)(v113 + 120);
                    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v151 + 48) + 256LL))(v251);
                    v152 = *(_QWORD *)(v113 + 48);
                    v153 = *(_QWORD *)(v152 + 16);
                    v154 = _InterlockedExchangeAdd64(
                             (volatile signed __int64 *)(*(_QWORD *)v153
                                                       + (unsigned int)(*(_DWORD *)(v153 + 16)
                                                                      * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                       % *(_DWORD *)(v153 + 20)))),
                             0xFFFFFFFFFFFFFFFEuLL);
                    if ( (v154 & 1) != 0
                      && !_InterlockedAdd64((volatile signed __int64 *)(v153 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
                    {
                      InetCleanupAf(v152);
                    }
                    if ( Microsoft_Windows_Networking_CorrelationEnabled )
                    {
                      v265[0] = v113;
                      v265[1] = 0LL;
                      v211 = 4;
                      EtwEx_tidActivityInfo(v154, &ActivityStop, v265);
                    }
                    FsbFree(v113);
                  }
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v253);
            v56 = (__int64 *)((char *)SpinLock + (_QWORD)PartitionTable);
            v226 = (char *)SpinLock + (_QWORD)PartitionTable;
            v57 = *(PKSPIN_LOCK)((char *)SpinLock + (_QWORD)PartitionTable);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v57, &v254);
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
              v171 = v56[3];
              if ( (int)v18 - *(_DWORD *)(v171 + 6316) < 0 )
              {
                BYTE6(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
              }
              else
              {
                RtlUpdateCurrentTimerWheelTick(v171 + 6312, (unsigned int)v18);
                for ( ii = RtlGetNextExpiredTimerWheelEntry(v56[3] + 6312);
                      ii;
                      ii = RtlGetNextExpiredTimerWheelEntry(v56[3] + 6312) )
                {
                  v197 = ii - 136;
                  v198 = *(_QWORD *)(ii - 136 + 48);
                  _InterlockedIncrement((volatile signed __int32 *)(v198 + 104));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v254);
                  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v198);
                  v199 = *(_DWORD *)(ii - 136 + 156);
                  if ( v199 )
                    v200 = v199 - *(_DWORD *)(v197 + 152) <= 0;
                  else
                    v200 = 0;
                  if ( (*(_DWORD *)(v197 + 80) & 0x800001) == 0 && v200 )
                  {
                    v201 = *(_QWORD *)(v197 + 56);
                    SpinLock = (PKSPIN_LOCK)(v201 + 24);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v201 + 24));
                    if ( (unsigned __int8)UpdateOffloadPriority(ii - 136) )
                    {
                      if ( *(_DWORD *)(v197 + 16) )
                      {
                        v202 = *(_QWORD *)v197;
                        if ( *(_QWORD *)(*(_QWORD *)v197 + 8LL) != v197
                          || (v203 = *(_QWORD **)(v197 + 8), *v203 != v197) )
                        {
                          __fastfail(3u);
                        }
                        *v203 = v202;
                        *(_QWORD *)(v202 + 8) = v203;
                        --*(_DWORD *)(*(_QWORD *)(v197 + 104) + 16LL);
                        v204 = *(int *)(v197 + 96);
                        *(_QWORD *)(v197 + 104) = 0LL;
                        v205 = (_DWORD *)(v201 + 8 * (v204 + 2 * (v204 + 34)));
                        v206 = *(_QWORD *)v205;
                        if ( *(_DWORD **)(*(_QWORD *)v205 + 8LL) != v205 )
                          __fastfail(3u);
                        *(_QWORD *)v197 = v206;
                        *(_QWORD *)(v197 + 8) = v205;
                        *(_QWORD *)(v206 + 8) = v197;
                        *(_QWORD *)v205 = v197;
                        ++v205[4];
                        *(_QWORD *)(v197 + 104) = v205;
                      }
                      else
                      {
                        RemoveAndInsertHostPriorityList(v201, ii - 136);
                      }
                    }
                    KeReleaseSpinLockFromDpcLevel(SpinLock);
                    v56 = (__int64 *)v226;
                  }
                  RtlAcquireScalableWriteLockAtDpcLevel(*v56, &v254);
                  RtlReturnTimerWheelEntry(v56[3] + 6312, ii);
                  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v198);
                  TcpDereferenceTcb(v198);
                }
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v254);
            v50 = v225 + v237;
            v237 = v50;
            v222 += v225;
          }
          while ( v222 < (unsigned __int16)PartitionCount );
        }
        *((_DWORD *)v7 + 93) = v18;
      }
      if ( v4 || TcpLastInputQueueUpdateTick - (int)v18 > 0 )
        goto LABEL_88;
      v155 = 0LL;
      _InterlockedExchange(&TcpLastInputQueueUpdateTick, 0);
      v156 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01F6AB8);
      if ( !KeTestSpinLock(&qword_1C01F6AB0) )
      {
        _InterlockedDecrement(dword_1C01F6AB8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F6AB0, &v258);
        _InterlockedIncrement(dword_1C01F6AB8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v258);
      }
      v157 = qword_1C01F6BA8;
      if ( qword_1C01F6BA8 )
      {
        v158 = *(_QWORD *)(qword_1C01F6BA8 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v158
                                          + (unsigned int)(*(_DWORD *)(v158 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v158 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v158 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C01F6AB8);
      KeLowerIrql(v156);
      v159 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01F6AB8);
      if ( !KeTestSpinLock(&qword_1C01F6AB0) )
      {
        _InterlockedDecrement(dword_1C01F6AB8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F6AB0, &v259);
        _InterlockedIncrement(dword_1C01F6AB8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v259);
      }
      v160 = qword_1C01F6C50;
      if ( qword_1C01F6C50 )
      {
        v161 = *(_QWORD *)(qword_1C01F6C50 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v161
                                          + (unsigned int)(*(_DWORD *)(v161 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v161 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v161 + 24), 2uLL);
      }
      _InterlockedDecrement(dword_1C01F6AB8);
      KeLowerIrql(v159);
      v162 = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( v162 )
      {
        v163 = 0LL;
        v164 = v162;
        do
        {
          if ( v157 )
            v155 += *(_QWORD *)(*(_QWORD *)(v157 + 128) + v163 + 56);
          if ( v160 )
            v155 += *(_QWORD *)(*(_QWORD *)(v160 + 128) + v163 + 56);
          v163 += 128LL;
          --v164;
        }
        while ( v164 );
      }
      if ( v157 )
      {
        v165 = *(_QWORD *)(v157 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v165
                                          + (unsigned int)(*(_DWORD *)(v165 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v165 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && !_InterlockedAdd64((volatile signed __int64 *)(v165 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
          InetCleanupAf(v157);
        }
      }
      if ( v160 )
      {
        v166 = *(_QWORD *)(v160 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v166
                                          + (unsigned int)(*(_DWORD *)(v166 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v166 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
          && _InterlockedExchangeAdd64((volatile signed __int64 *)(v166 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          InetCleanupAf(v160);
        }
      }
      if ( v155 > qword_1C01F72C8 )
      {
        v167 = 0;
      }
      else
      {
        if ( v155 >= qword_1C01F72D0 )
          goto LABEL_88;
        v167 = 1;
      }
      _InterlockedExchange(&TcpRcvWndGlobals, v167);
LABEL_88:
      v60 = *((_DWORD *)v7 + 91);
      if ( v60 && (unsigned int)(v18 - v60) >= 0x64 )
      {
        OlmTimeoutHandler(v4);
        *((_DWORD *)v7 + 91) = v18;
      }
      v61 = v225;
      v62 = TcpTimerMppTimeoutHandler(v7, v4, (unsigned int)v225, (unsigned int)v18, v211);
      v64 = *((_DWORD *)v7 + 94);
      v65 = v62;
      if ( v64 && v64 - (int)v18 <= 0 )
      {
        v207 = HIDWORD(TimerTable[v236 / 8 + 47]);
        LODWORD(TimerTable[v236 / 8 + 47]) = 0;
        TcpMppNotifyConsumerStop(v4, (unsigned int)v18, v207);
      }
      v66 = v227;
      *((_BYTE *)qword_1C01F7420 + v227 + 56) = 0;
      TcpFlushDelay(v4, (unsigned int)v18, v63);
      KeAcquireSpinLockAtDpcLevel(v7);
      v67 = *((_WORD *)v7 + 4);
      v68 = 10;
      if ( ((v67 >> 3) & 1) == 0 )
        v68 = 100;
      LODWORD(ListEntry) = v68;
      if ( ((v67 >> 3) & 1) != 0 )
      {
        if ( *((_DWORD *)v7 + 79) >= 0x5Au )
        {
          *((_WORD *)v7 + 4) = v67 & 0xFFF7;
          *((_DWORD *)v7 + 87) = v18 + 100;
          if ( (_DWORD)v18 == -100 )
            *((_DWORD *)v7 + 87) = 1;
        }
      }
      else if ( *((_DWORD *)v7 + 79) <= 0x46u )
      {
        *((_WORD *)v7 + 4) = v67 | 8;
      }
      else
      {
        *((_DWORD *)v7 + 87) = v18 + 100;
        if ( (_DWORD)v18 == -100 )
          *((_DWORD *)v7 + 87) = 1;
        v7[18] = v7[3] + 1000000;
      }
      v69 = *((_DWORD *)v7 + 87);
      if ( v69 && v69 - (int)v18 <= 0 )
      {
        *((_WORD *)v7 + 4) |= 2u;
        *((_DWORD *)v7 + 87) = 0;
        KeReleaseSpinLockFromDpcLevel(v7);
        if ( *(_QWORD *)((char *)qword_1C01F7420 + v66 + 40)
          || *(_QWORD *)((char *)qword_1C01F7420 + v66 + 8)
          || *(_QWORD *)((char *)qword_1C01F7420 + v66 + 24)
          || v65 )
        {
          v70 = v18 + 10;
          if ( (_DWORD)v18 == -10 )
            v70 = 1;
          v216 = v70;
        }
        else
        {
          v70 = v216;
        }
        if ( *((_BYTE *)v7 + 406) )
        {
          v208 = v18 + 10;
          *((_BYTE *)v7 + 406) = 0;
          if ( (_DWORD)v18 == -10 )
            v208 = 1;
          RtlUpdateNextExpirationTick(&v216, v208);
          v70 = v216;
        }
        if ( !v4 )
        {
          v169 = TcpLastInputQueueUpdateTick;
          if ( TcpLastInputQueueUpdateTick )
          {
            if ( TcpLastInputQueueUpdateTick - (int)v18 <= 0 )
            {
              v169 = v18 + 100;
              if ( (_DWORD)v18 == -100 )
                v169 = 1;
            }
            if ( !v70 || v169 - v70 < 0 )
            {
              v70 = v169;
              v216 = v169;
            }
          }
          if ( TcpNextQueryCancelConnectionTick && (!v70 || TcpNextQueryCancelConnectionTick - v70 < 0) )
          {
            v70 = TcpNextQueryCancelConnectionTick;
            v216 = TcpNextQueryCancelConnectionTick;
          }
          if ( SynDropRateNextExpirationTick && (!v70 || SynDropRateNextExpirationTick - v70 < 0) )
            v216 = SynDropRateNextExpirationTick;
          if ( _InterlockedCompareExchange((volatile signed __int32 *)v7 + 92, 0, 0) )
          {
            if ( !*((_DWORD *)v7 + 91) )
              *((_DWORD *)v7 + 91) = *((_DWORD *)v7 + 86);
            v209 = *((_DWORD *)v7 + 91) + 100;
            if ( *((_DWORD *)v7 + 91) == -100 )
              v209 = 1;
            v170 = v216;
            if ( !v216 || v209 - v216 < 0 )
            {
              v170 = v209;
              v216 = v209;
            }
          }
          else
          {
            v170 = v216;
            if ( *((_DWORD *)v7 + 91) )
              *((_DWORD *)v7 + 91) = 0;
          }
          if ( dword_1C01F60B0 && (!v170 || dword_1C01F60B0 - v170 < 0) )
          {
            v170 = dword_1C01F60B0;
            v216 = dword_1C01F60B0;
          }
          if ( dword_1C01F7190 && (!v170 || dword_1C01F7190 - v170 < 0) )
            v216 = dword_1C01F7190;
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
        v71 = *((_DWORD *)v7 + 89);
        if ( v71 )
        {
          v109 = v71 / 1000;
          v110 = 1000 * (v71 / 1000) + 2000;
          if ( 1000 * v109 == -2000 )
            v110 = 1;
          v72 = v216;
          if ( !v216 || v110 - v216 < 0 )
          {
            v72 = v110;
            v216 = v110;
          }
        }
        else
        {
          v72 = v216;
        }
        v73 = v4;
        v219 = v4;
        if ( (int)v4 < (unsigned __int16)PartitionCount )
        {
          v74 = 152LL * (int)v4;
          v75 = 152 * v61;
          do
          {
            v76 = (char *)PartitionTable + v74;
            memset(&v252, 0, sizeof(v252));
            v77 = *(_QWORD *)((char *)PartitionTable + v74);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v77, &v252);
            v78 = 0;
            if ( *(int *)(v77 + 8) >= 0 )
            {
              v79 = (_DWORD *)(v77 + 64);
              do
              {
                while ( *v79 )
                  ;
                ++v78;
                v79 += 16;
              }
              while ( v78 <= *(_DWORD *)(v77 + 8) );
              v72 = v216;
            }
            v80 = (int *)(v76 + 136);
            if ( *((_DWORD *)v76 + 34) - (int)v18 <= 0 )
            {
              v81 = v76[140] == 0;
              *v80 = 0;
              if ( v81 )
              {
                v82 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v76 + 3));
                if ( !v82 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v76 + 3)) )
                  RtlSuspendTimerWheel(*((_QWORD *)v76 + 3));
                if ( v82 && (!*v80 || v82 - *v80 < 0) )
                  *v80 = v82;
                v83 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v76 + 3) + 1592LL);
                if ( !v83 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v76 + 3) + 1592LL) )
                  RtlSuspendTimerWheel(*((_QWORD *)v76 + 3) + 1592LL);
                if ( v83 && (!*v80 || v83 - *v80 < 0) )
                  *v80 = v83;
                v84 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v76 + 3) + 4720LL);
                if ( !v84 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v76 + 3) + 4720LL) )
                  RtlSuspendTimerWheel(*((_QWORD *)v76 + 3) + 4720LL);
                if ( v84 && (!*v80 || v84 - *v80 < 0) )
                  *v80 = v84;
                v85 = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v76 + 3) + 6312LL);
                if ( !v85 && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v76 + 3) + 6312LL) )
                  RtlSuspendTimerWheel(*((_QWORD *)v76 + 3) + 6312LL);
                if ( v85 && (!*v80 || v85 - *v80 < 0) )
                  *v80 = v85;
                v73 = v219;
                if ( *v80 )
                {
                  if ( *v80 - (int)v18 <= 0 )
                  {
                    *v80 = v18 + 10;
                    if ( (_DWORD)v18 == -10 )
                      *v80 = 1;
                  }
                }
              }
              else
              {
                v210 = v18 + 10;
                if ( (_DWORD)v18 == -10 )
                  v210 = 1;
                RtlUpdateNextExpirationTick((_DWORD *)v76 + 34, v210);
              }
            }
            v86 = *v80;
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v252);
            if ( v86 && (!v72 || v86 - v72 < 0) )
            {
              v72 = v86;
              v216 = v86;
            }
            v73 += v225;
            v74 += v75;
            v219 = v73;
          }
          while ( v73 < (unsigned __int16)PartitionCount );
          v7 = v229;
          v4 = (unsigned int)v238;
        }
        v87 = *((_DWORD *)v7 + 94);
        if ( v87 && (!v72 || v87 - v72 < 0) )
          v72 = *((_DWORD *)v7 + 94);
        KeAcquireSpinLockAtDpcLevel(v7);
        v88 = v7[1] & 0xFFFD;
        *((_WORD *)v7 + 4) = v88;
        if ( (v88 & 4) != 0 )
        {
          *((_WORD *)v7 + 4) = v88 & 0xFFFB;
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
        if ( v72 )
        {
          v89 = *((_DWORD *)v7 + 87);
          if ( !v89 || v72 - v89 < 0 )
            *((_DWORD *)v7 + 87) = v72;
        }
        v68 = (int)ListEntry;
      }
      v90 = *((_DWORD *)v7 + 87);
      if ( !v90 || v90 - (int)v18 > v68 )
      {
        v91 = v7[18];
        QuadPart = 0LL;
        v92 = *((_WORD *)v7 + 4);
        if ( v90 )
        {
          if ( (v92 & 1) != 0 )
            *((_WORD *)v7 + 4) = v92 & 0xFFFE;
          v93 = v90 - v18;
          if ( v93 <= 0 )
            QuadPart = 1LL;
          else
            QuadPart = 10000LL * v93;
          v94 = QuadPart + MEMORY[0xFFFFF78000000008];
          v95.QuadPart = -QuadPart;
          QuadPart = v95.QuadPart;
          v7[20] = v95.QuadPart;
          v7[18] = v94;
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v81 = (v7[1] & 8) == 0;
          v7[19] = UnbiasedInterruptTime;
          if ( v81 )
            v97 = 100;
          else
            v97 = 1;
          KeSetTimerEx((PKTIMER)(v7 + 31), v95, v97, (PKDPC)(v7 + 23));
        }
        else if ( (v92 & 1) == 0 )
        {
          *((_WORD *)v7 + 4) = v92 | 1;
          KeCancelTimer((PKTIMER)(v7 + 31));
        }
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x40000) != 0 )
          McTemplateK0qqqqqxxiq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            ((char *)v7 - (char *)TimerTable) / 408,
            (*((unsigned __int16 *)v7 + 4) >> 3) & 1,
            1,
            HIDWORD(KeGetPcr()[1].LockArray),
            ((char *)v7 - (char *)TimerTable) / 408,
            v18,
            *((_DWORD *)v7 + 87),
            v91,
            v7[18],
            QuadPart,
            (v7[1] & 8) != 0);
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
            *((_DWORD *)v7 + 87),
            v212,
            v213,
            v214,
            v215);
        }
      }
      KeReleaseSpinLockFromDpcLevel(v7);
      return;
    }
    v106 = *((_DWORD *)v7 + 80);
    if ( v106 >= 0x11170 )
    {
      if ( v106 <= 0x15F90 )
        goto LABEL_180;
      KeGetCurrentProcessorNumberEx(&v232);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
        goto LABEL_180;
      LOBYTE(v107) = 1;
      p_ProcNumber = &v232;
    }
    else
    {
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      if ( !ExAcquireRundownProtectionCacheAware(OlmRssControlRundown) )
      {
LABEL_180:
        *((_DWORD *)v7 + 89) = v18;
        goto LABEL_38;
      }
      v107 = 0LL;
      p_ProcNumber = &ProcNumber;
    }
    (*((void (__fastcall **)(_PROCESSOR_NUMBER *, __int64))TcpRssControl + 5))(p_ProcNumber, v107);
    ExReleaseRundownProtectionCacheAware(OlmRssControlRundown);
    goto LABEL_180;
  }
}
