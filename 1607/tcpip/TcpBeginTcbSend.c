/*
 * XREFs of TcpBeginTcbSend @ 0x1C003CFC0
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0003144 (TcpLimitedTransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00065BC (TcpTailLossProbeTcbSend.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00BB610 (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00BB834 (TcpSackRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCC9C (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     TcpLocateTcbSack @ 0x1C0001C6C (TcpLocateTcbSack.c)
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     TcpLocateTcbSend @ 0x1C0006CB8 (TcpLocateTcbSend.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0013730 (TcpComputeRtoTcbSendInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C001C07C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C001CB00 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C003AEC0 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpSegmentTcbSend @ 0x1C003EA70 (TcpSegmentTcbSend.c)
 *     TcpCcmNotifyEvent @ 0x1C00415D0 (TcpCcmNotifyEvent.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     Template_pqqqxxii @ 0x1C00C56A4 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C011B654 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpIsTimerSetOnTcb @ 0x1C011B790 (TcpIsTimerSetOnTcb.c)
 *     TcpQueryTimerTcb @ 0x1C011B928 (TcpQueryTimerTcb.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C011C4F4 (TcpipTransferActivityIDToNBL.c)
 *     Template_pqpqqp @ 0x1C011C66C (Template_pqpqqp.c)
 *     Template_pqqqq @ 0x1C011C7A4 (Template_pqqqq.c)
 *     Template_pqqqqqqq @ 0x1C011C9E0 (Template_pqqqqqqq.c)
 *     Template_pqqqqqqqq @ 0x1C011CAB0 (Template_pqqqqqqqq.c)
 *     WPP_SF_qD @ 0x1C011CF78 (WPP_SF_qD.c)
 *     WfpAleInitializeEpochContext @ 0x1C0142E04 (WfpAleInitializeEpochContext.c)
 */

__int64 __fastcall TcpBeginTcbSend(
        __int64 a1,
        int *a2,
        unsigned int a3,
        char a4,
        _WORD *a5,
        char *a6,
        unsigned int a7,
        unsigned int a8,
        _BYTE *a9)
{
  char v9; // di
  int *v10; // r14
  __int64 v12; // r15
  __int64 v13; // rax
  unsigned int v14; // ecx
  char v15; // dl
  int v16; // r9d
  int v17; // r8d
  int v18; // ecx
  char v19; // al
  unsigned int v20; // edx
  int v21; // r8d
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // edx
  unsigned int v25; // ecx
  __int64 v26; // rcx
  __int16 v27; // ax
  int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // ecx
  unsigned int *v31; // rdx
  __int64 v32; // rcx
  unsigned int v33; // eax
  unsigned int *v34; // rcx
  unsigned int v35; // eax
  __int64 v36; // rcx
  int v37; // eax
  int v38; // eax
  __int64 v39; // rdi
  int v40; // eax
  unsigned __int16 v41; // r14
  signed __int32 v42; // eax
  signed __int32 v43; // ett
  __int64 v44; // rax
  unsigned int v45; // r10d
  unsigned int v46; // r8d
  unsigned int v47; // edi
  int v48; // r14d
  unsigned int v49; // r9d
  unsigned int v50; // r14d
  int v51; // r8d
  __int64 v52; // rdx
  char IsTimerSetOnTcb; // al
  __int64 v54; // rdx
  __int64 v55; // rcx
  unsigned int v56; // r8d
  __int64 v57; // r12
  int v58; // r10d
  int v59; // ecx
  int v60; // eax
  __int16 v61; // r15
  char *v62; // r14
  PKSPIN_LOCK v63; // rdi
  int v64; // edx
  _DWORD *v65; // rcx
  __int16 v66; // di
  __int16 v67; // dx
  unsigned __int16 v68; // dx
  unsigned __int8 v69; // r14
  _QWORD *v70; // rax
  __int64 *v71; // rdi
  __int64 v72; // rdx
  __int64 v73; // r13
  __int64 v74; // r12
  __int64 v75; // r14
  __int64 v76; // r12
  __int64 v77; // r15
  __int64 v78; // r14
  _QWORD *v79; // rcx
  int v80; // eax
  __int64 v81; // rcx
  int v82; // r12d
  void *v83; // rdi
  __int64 v84; // rcx
  __int64 v85; // rax
  int v86; // r15d
  int *v87; // r14
  __int64 v88; // rcx
  int v89; // edi
  __int64 v90; // rdx
  __int64 v91; // rax
  __int64 v92; // r8
  __int64 v93; // rdx
  _WORD *v94; // r12
  __int64 *v95; // rax
  __int16 v96; // ax
  __int64 *v97; // rax
  _QWORD *v98; // rax
  __int64 v99; // rdx
  __int64 v100; // r13
  __int64 v101; // r12
  __int64 v102; // r12
  __int64 v103; // rdi
  __int64 v104; // r14
  __int64 v105; // rdi
  _QWORD *v106; // rcx
  int v107; // eax
  __int64 v108; // rcx
  int v109; // r15d
  void *v110; // rbx
  __int64 *v111; // rdx
  __int64 v112; // rax
  __int64 v113; // r10
  int v114; // r14d
  __int64 v115; // rax
  unsigned int v116; // ebx
  _QWORD *v117; // r15
  __int64 *v118; // rax
  int v119; // edx
  __int64 *v120; // rbx
  __int128 v121; // xmm1
  int v122; // ecx
  int v123; // r8d
  int v124; // eax
  TraceLoggingHProvider v125; // rcx
  __int64 v126; // rdx
  int v127; // ecx
  __int64 NetBufferMdlAndData; // rax
  __int64 v129; // r10
  __int64 v130; // rax
  __int16 v131; // ax
  __int64 *v132; // rax
  __int64 v133; // r8
  __int64 v134; // rdx
  __int64 v135; // rcx
  int TimerTcb; // eax
  int v137; // r14d
  int v138; // eax
  int v139; // edx
  PKSPIN_LOCK *v140; // rbx
  __int64 v141; // r13
  __int16 v142; // dx
  unsigned __int16 v143; // dx
  __int64 *v144; // rbx
  __int64 v145; // rdx
  __int64 v146; // rax
  __int64 v147; // rcx
  __int64 v148; // r14
  int v149; // r15d
  __int64 v150; // r14
  KSPIN_LOCK v151; // rax
  KSPIN_LOCK v152; // rbx
  KSPIN_LOCK *v153; // rdi
  __int64 v154; // rax
  KSPIN_LOCK v155; // rbx
  KSPIN_LOCK *v156; // rdi
  LARGE_INTEGER v157; // rax
  LARGE_INTEGER v158; // r9
  LARGE_INTEGER v159; // r8
  unsigned __int16 v160; // dx
  unsigned __int64 v161; // rcx
  unsigned __int16 v162; // ax
  unsigned __int16 v163; // ax
  __int16 v164; // cx
  int v165; // eax
  unsigned int v166; // ecx
  unsigned int v167; // ebx
  __int64 v168; // rdx
  unsigned int v169; // ebx
  __int64 v170; // rcx
  unsigned __int16 v171; // cx
  _DWORD *v172; // rcx
  char v173; // al
  int v174; // edx
  int v175; // ecx
  __int64 v176; // rax
  unsigned int v177; // edx
  int v178; // eax
  unsigned int v179; // ecx
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  int BugCheckOnFailurea; // [rsp+20h] [rbp-E0h]
  ULONG Priority[2]; // [rsp+28h] [rbp-D8h]
  int Prioritya; // [rsp+28h] [rbp-D8h]
  int v185[2]; // [rsp+38h] [rbp-C8h]
  int v186; // [rsp+38h] [rbp-C8h]
  int v187; // [rsp+40h] [rbp-C0h]
  int v188; // [rsp+40h] [rbp-C0h]
  ULONG BufferSize; // [rsp+48h] [rbp-B8h]
  int BufferSizea; // [rsp+48h] [rbp-B8h]
  __int64 v191; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v192; // [rsp+60h] [rbp-A0h]
  unsigned int v194; // [rsp+68h] [rbp-98h]
  __int64 v195; // [rsp+70h] [rbp-90h] BYREF
  bool v196; // [rsp+78h] [rbp-88h] BYREF
  bool v197; // [rsp+79h] [rbp-87h] BYREF
  int v198[2]; // [rsp+80h] [rbp-80h]
  __int64 *v199; // [rsp+88h] [rbp-78h]
  __int64 v200; // [rsp+90h] [rbp-70h]
  unsigned int v201; // [rsp+98h] [rbp-68h] BYREF
  int v202; // [rsp+9Ch] [rbp-64h]
  unsigned int v203; // [rsp+A4h] [rbp-5Ch]
  unsigned int v204; // [rsp+A8h] [rbp-58h]
  unsigned int v205; // [rsp+ACh] [rbp-54h]
  unsigned int v206; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v207[2]; // [rsp+B4h] [rbp-4Ch]
  __int64 v208; // [rsp+B8h] [rbp-48h]
  unsigned int v209; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v210; // [rsp+C4h] [rbp-3Ch]
  __int64 v211; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v212; // [rsp+D8h] [rbp-28h]
  __int64 v213; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v214; // [rsp+E8h] [rbp-18h]
  _WORD *v215; // [rsp+F0h] [rbp-10h]
  __int64 v216; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v217; // [rsp+100h] [rbp+0h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+108h] [rbp+8h] BYREF
  int v219; // [rsp+110h] [rbp+10h] BYREF
  __int64 v220; // [rsp+118h] [rbp+18h]
  __int64 v221; // [rsp+120h] [rbp+20h]
  __int64 v222; // [rsp+128h] [rbp+28h]
  int v223; // [rsp+130h] [rbp+30h]
  struct _KLOCK_QUEUE_HANDLE v224; // [rsp+138h] [rbp+38h] BYREF
  _OWORD v225[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v226; // [rsp+170h] [rbp+70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+178h] [rbp+78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v228; // [rsp+190h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v229; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v230; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v231; // [rsp+1D8h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v232; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v233[2]; // [rsp+208h] [rbp+108h] BYREF
  _QWORD v234[2]; // [rsp+218h] [rbp+118h] BYREF
  _QWORD v235[2]; // [rsp+228h] [rbp+128h] BYREF
  _QWORD v236[2]; // [rsp+238h] [rbp+138h] BYREF
  _QWORD v237[2]; // [rsp+248h] [rbp+148h] BYREF
  _QWORD v238[2]; // [rsp+258h] [rbp+158h] BYREF
  _QWORD v239[2]; // [rsp+268h] [rbp+168h] BYREF
  _QWORD v240[2]; // [rsp+278h] [rbp+178h] BYREF
  _QWORD v241[2]; // [rsp+288h] [rbp+188h] BYREF

  v9 = a4;
  v10 = a2;
  v12 = a3;
  v194 = a3;
  v215 = a5;
  v205 = a7;
  v217 = (__int64)a9;
  *(_QWORD *)v198 = a2;
  if ( !a2 )
  {
    v10 = &v219;
    v219 = *(_DWORD *)(a1 + 128);
    v13 = *(_QWORD *)(a1 + 288);
    *(_QWORD *)v198 = &v219;
    v220 = v13;
    if ( v13 )
    {
      v221 = *(_QWORD *)(a1 + 296);
      v222 = *(_QWORD *)(a1 + 304);
      v223 = *(_DWORD *)(a1 + 312);
    }
  }
  if ( (a4 & 2) != 0 )
  {
    v14 = *(unsigned __int8 *)(a1 + 576);
    v15 = 24;
    v16 = (v14 >> 4) & 1;
    v17 = (v14 >> 2) & 1;
    v18 = (v14 >> 5) & 1;
    if ( (*(_BYTE *)(a1 + 578) & 4) == 0 )
      v15 = 20;
    if ( (_BYTE)v18 )
      v15 += 4;
    if ( (_BYTE)v17 != (_BYTE)v16 )
      v15 += 2;
    if ( (_BYTE)v17 )
      v15 += 2;
    if ( (_BYTE)v16 )
      v15 += 10;
    if ( a9 )
      v15 += *a9 + 2;
    v19 = (v15 & 1) + v15 + (((v15 & 1) + v15) & 2);
    v20 = *(_DWORD *)(a1 + 332);
    v192 = v19;
  }
  else
  {
    v19 = 20;
    v21 = *(_DWORD *)(a1 + 116);
    if ( (*(_BYTE *)(a1 + 576) & 0x10) != 0 )
      v19 = 32;
    v192 = v19;
    if ( (v21 & 0x800) != 0 )
    {
      v22 = *(_QWORD *)(a1 + 448);
      if ( v22 )
        v23 = *(_QWORD *)(v22 + 24);
      else
        LODWORD(v23) = 0;
      v24 = *(_DWORD *)(a1 + 544) - *(_DWORD *)(a1 + 368) - v23;
      v25 = *(_DWORD *)(a1 + 164);
      if ( *(_DWORD *)(a1 + 544) >> 1 < v25 )
        v25 = *(_DWORD *)(a1 + 544) >> 1;
      if ( v24 - *(_DWORD *)(a1 + 332) >= (int)v25 )
        *(_DWORD *)(a1 + 332) = v24;
      v19 = v192;
      *(_DWORD *)(a1 + 116) = v21 & 0xFFFFF7FF;
    }
    v20 = *(_DWORD *)(a1 + 332) >> *(_BYTE *)(a1 + 585);
  }
  *a6 = v19;
  if ( v20 > 0xFFFF )
    v20 = 0xFFFF;
  *(_DWORD *)v207 = v20;
  if ( v19 == 20 )
    *a5 = 0;
  else
    *a5 = 2;
  LODWORD(v26) = *(_DWORD *)(a1 + 132);
  if ( *v10 - (int)v26 < 0 )
  {
    if ( (*(_BYTE *)(a1 + 560) & 0x40) != 0 )
    {
      v26 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL);
      *(_DWORD *)(v26 + 20) = 0;
    }
    if ( (*(_BYTE *)(a1 + 576) & 0x10) == 0 )
    {
      *(_QWORD *)(a1 + 512) = 0LL;
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v240[1] = 0LL;
        v240[0] = a1;
        Template_pqqqq(v26, (unsigned int)&TCP_SRTT_MEASUREMENT_CANCELLED, (unsigned int)v240, a1, 0, 0, 0, 0);
      }
    }
  }
  if ( (_DWORD)v12 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL) += v12;
    v27 = *(_WORD *)(a1 + 560);
    if ( v27 )
    {
      if ( (v27 & 2) != 0 )
      {
        v28 = *(_DWORD *)(a1 + 132);
        if ( *v10 - v28 < 0 )
        {
          v29 = v28 - *v10;
          if ( (unsigned int)v12 < v29 )
            v29 = v12;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 20LL) += v29;
        }
      }
      if ( (*(_BYTE *)(a1 + 560) & 1) != 0 )
        ***(_QWORD ***)(a1 + 664) += v12;
      if ( (*(_BYTE *)(a1 + 560) & 8) != 0 )
      {
        v30 = v12 + *v10 - *(_DWORD *)(a1 + 124);
        v31 = *(unsigned int **)(*(_QWORD *)(a1 + 664) + 24LL);
        if ( *v31 < v30 )
          *v31 = v30;
      }
      if ( (*(_BYTE *)(a1 + 560) & 0x20) != 0 )
      {
        v32 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL);
        v33 = *(_DWORD *)(a1 + 332);
        if ( *(_DWORD *)(v32 + 4) > v33 )
          *(_DWORD *)(v32 + 4) = v33;
        v34 = *(unsigned int **)(*(_QWORD *)(a1 + 664) + 40LL);
        v35 = *(_DWORD *)(a1 + 332);
        if ( *v34 < v35 )
          *v34 = v35;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 44LL) = *(_DWORD *)(a1 + 332);
      }
    }
  }
  v36 = *(_QWORD *)(a1 + 16);
  v200 = a7;
  v199 = &v195;
  v37 = *(_DWORD *)(a1 + 588);
  v212 = *(_QWORD *)(v36 + 128) + ((unsigned __int64)a7 << 7);
  v195 = 0LL;
  if ( (v37 & 4) == 0 )
  {
    v38 = *(unsigned __int16 *)(v36 + 24);
    v39 = *(_QWORD *)(a1 + 640);
    LODWORD(v36) = v38;
    if ( v38 == 2 )
    {
      LODWORD(v36) = 0;
    }
    else
    {
      if ( v38 != 23 )
        goto LABEL_192;
      LODWORD(v36) = 41;
    }
    if ( !v39 )
      goto LABEL_192;
    if ( *(_DWORD *)(v39 + 24) != 6 )
      goto LABEL_192;
    v40 = *(_DWORD *)(v39 + 32);
    if ( (v40 & 0x10) != 0 )
      goto LABEL_192;
    v41 = 23;
    if ( !(_DWORD)v36 )
      v41 = 2;
    if ( (v40 & 0x1000) == 0 )
    {
      RtlAcquireWriteLock(*(_QWORD *)(a1 + 640), &LockHandle);
      _m_prefetchw((const void *)(v39 + 32));
      v42 = *(_DWORD *)(v39 + 32);
      do
      {
        v43 = v42;
        v42 = _InterlockedCompareExchange((volatile signed __int32 *)(v39 + 32), v42 | 0x1000, v42);
      }
      while ( v43 != v42 );
      if ( (v42 & 0x1000) == 0 )
        WfpAleInitializeEpochContext(v41, 6, 0, 0, 0, v39 + 328);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    LODWORD(v36) = 2048;
    if ( (*(_DWORD *)(v39 + 168) & 0x800) != 0 )
    {
      if ( (*(_BYTE *)(v39 + 396) & 8) == 0 )
        goto LABEL_192;
    }
    else if ( !gIPSecNumIPsecLsoOffloadIf || (*(_BYTE *)(v39 + 396) & 6) != 6 )
    {
      goto LABEL_192;
    }
    v9 = a4;
    v10 = *(int **)v198;
  }
  LODWORD(v36) = *(_DWORD *)(a1 + 588);
  if ( (v36 & 8) == 0 && *(_DWORD *)(a1 + 164) + 1 <= (unsigned int)v12 && v10 == &v219 )
  {
    v44 = *(_QWORD *)(a1 + 688);
    if ( (!v44 || !*(_QWORD *)(v44 + 24))
      && (v9 & 0xFE) == 0x10
      && (*(_DWORD *)(a1 + 116) & 0x1000) == 0
      && *(_QWORD *)(a1 + 656)
      && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 158LL) )
    {
      *(_DWORD *)(a1 + 588) = v36 | 4;
      if ( (int)OlmQuerySegmentationOffloadSupport(a1, &v201, &v209, &v206, &v196, &v197) < 0
        || v201 <= 1
        && ((*(_BYTE *)(a1 + 576) & 0x10) != 0 && !v196
         || (*(_DWORD *)(a1 + 588) & 0x200000) != 0 && !v197
         || *(_WORD *)(a1 + 592) > 0x80u) )
      {
        *(_DWORD *)(a1 + 588) &= ~4u;
      }
      else
      {
        v45 = v206;
        v46 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 128);
        v204 = v46;
        LODWORD(v36) = *(_DWORD *)(a1 + 164) * (v206 - 1) + 1;
        v210 = v36;
        if ( (unsigned int)v12 >= (unsigned int)v36 )
        {
          while ( 1 )
          {
            if ( (unsigned int)v12 <= v209 )
            {
              v49 = *(_DWORD *)(a1 + 164);
              v203 = ((unsigned int)v12 + v49 - 1) / v49;
              v50 = v203;
              if ( (unsigned int)v12 < v46 && (*(_DWORD *)(a1 + 116) & 0x200000) == 0 )
              {
                v51 = v12 - v203 * v49;
                if ( v51 < 0 )
                  v51 += v49;
                if ( v51 )
                {
                  LODWORD(v36) = *(_DWORD *)(a1 + 152);
                  if ( v51 < (int)v36 / 2 )
                  {
                    --v203;
                    if ( v50 - 1 < v45 )
                      goto LABEL_189;
                    LODWORD(v12) = v12 - v51;
                    v194 = v12;
                    if ( *(int *)(a1 + 108) >= 4 )
                    {
                      *(_DWORD *)(a1 + 588) |= 0x100u;
                      if ( dword_1C01C9064 == 1
                        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
                        && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
                      {
                        v52 = *(_QWORD *)(a1 + 16);
                        v233[0] = a1;
                        v233[1] = 0LL;
                        Template_pqpqqp(
                          v12,
                          (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                          (unsigned int)v233,
                          a1,
                          *(_DWORD *)(v52 + 176),
                          v12,
                          *(_DWORD *)(a1 + 264),
                          *(_DWORD *)(a1 + 192),
                          v36);
                      }
                      IsTimerSetOnTcb = TcpIsTimerSetOnTcb(a1, 129LL);
                      v56 = a8;
                      if ( !IsTimerSetOnTcb
                        || (int)TcpQueryTimerTcb(v55, v54, a8) > *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) )
                      {
                        v57 = *(_QWORD *)(a1 + 56);
                        v58 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL);
                        v202 = v58;
                        v59 = v58 + v56;
                        if ( v58 + v56 != *(_DWORD *)(a1 + 752) )
                        {
                          if ( !v59 )
                            v59 = 1;
                          *(_DWORD *)(a1 + 752) = v59;
                          v60 = *(_DWORD *)(a1 + 744);
                          if ( !v60 || v59 - v60 < 0 )
                          {
                            v61 = PartitionMask;
                            v62 = (char *)PartitionTable
                                + 128 * (unsigned __int64)(unsigned __int16)(PartitionMask & v57);
                            v63 = *(PKSPIN_LOCK *)v62;
                            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v62, &v224);
                            v64 = 0;
                            if ( *((int *)v63 + 2) >= 0 )
                            {
                              v65 = v63 + 8;
                              do
                              {
                                while ( *v65 )
                                  ;
                                ++v64;
                                v65 += 16;
                              }
                              while ( v64 <= *((_DWORD *)v63 + 2) );
                            }
                            if ( v61 != PartitionMask )
                            {
                              do
                              {
                                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v224);
                                v66 = PartitionMask;
                                v62 = (char *)PartitionTable
                                    + 128 * (unsigned __int64)(unsigned __int16)(PartitionMask & v57);
                                RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v62, &v224);
                              }
                              while ( v66 != PartitionMask );
                            }
                            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v62 + 3)) )
                              RtlResumeTimerWheel(*((_QWORD *)v62 + 3), a8);
                            if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v62 + 3), a1 + 728) )
                              TcpPartitionUpdateNextExpirationTick((__int64)v62, *(_DWORD *)(a1 + 744));
                            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v224);
                            LOBYTE(v58) = v202;
                            LODWORD(v12) = v194;
                          }
                        }
                        if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                        {
                          v67 = TimerTable[51 * v200 + 4];
                          v68 = v67 ? v67 - 1 : 2;
                          if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
                          {
                            v234[1] = 0LL;
                            v234[0] = a1;
                            Template_pqqqxxii(
                              51 * v200,
                              51 * v200 + v68,
                              (unsigned int)v234,
                              a1,
                              6,
                              v58,
                              v200,
                              TimerTable[51 * v200 + 3],
                              TimerTable[51 * v200 + 2],
                              TimerTable[51 * v200 + 5 + v68],
                              TimerTable[51 * v200 + 8 + v68]);
                          }
                        }
                      }
                    }
                  }
                }
              }
              v202 = v12;
            }
            else
            {
              v47 = *(_DWORD *)(a1 + 164);
              v48 = v209 / v47;
              if ( v209 / v47 > 0x4000 )
                v48 = 0x4000;
              v203 = v48;
              v202 = v48 * v47;
            }
            v69 = v192;
            v70 = (_QWORD *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                              TcpSendNetBufferListPool,
                              260LL,
                              v192);
            v71 = v199;
            *v199 = (__int64)v70;
            if ( !v70 )
              goto LABEL_194;
            v72 = v70[2];
            v73 = v70[1];
            v74 = *(unsigned __int16 *)(v72 + 10) + 16LL;
            v70[26] = *(unsigned int *)(a1 + 56);
            v75 = *(_QWORD *)(a1 + 640);
            v76 = v72 + v74;
            v214 = v76;
            v77 = 0LL;
            if ( v75 )
            {
              v78 = v75 + 592;
              if ( *(_QWORD *)(v78 + 24) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v78 + 8));
                if ( !KeTestSpinLock((PKSPIN_LOCK)v78) )
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v78 + 8));
                  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v78, &v228);
                  _InterlockedIncrement((volatile signed __int32 *)(v78 + 8));
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v228);
                }
                v79 = *(_QWORD **)(v78 + 24);
                if ( v79 )
                {
                  if ( (*(_DWORD *)(v78 + 16) & 0x20) == 0 )
                  {
                    v77 = v79[1] ? v79[2] : *v79;
                    if ( v77 )
                    {
                      do
                      {
                        v80 = dword_1C01CC460;
                        if ( (dword_1C01CC460 & 1) != 0 )
                          goto LABEL_164;
                      }
                      while ( v80 != _InterlockedCompareExchange(&dword_1C01CC460, dword_1C01CC460 + 2, dword_1C01CC460) );
                      v81 = *(_QWORD *)(qword_1C01CC458 + 8);
                      v213 = v77;
                      v82 = (*(__int64 (__fastcall **)(__int64 *))(v81 + 40))(&v213);
                      if ( _InterlockedExchangeAdd(&dword_1C01CC460, 0xFFFFFFFE) == 3 )
                      {
                        v83 = *(void **)(qword_1C01CC458 + 24);
                        *(_QWORD *)(qword_1C01CC458 + 24) = 0LL;
                        RtlAcquireWriteLock((__int64)&qword_1C01CC468, &v229);
                        qword_1C01CC458 = 0LL;
                        KeReleaseInStackQueuedSpinLock(&v229);
                        NmrClientDetachProviderComplete(v83);
                        v71 = v199;
                      }
                      if ( v82 < 0 )
LABEL_164:
                        v77 = 0LL;
                    }
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v78 + 8));
                  v76 = v214;
                }
                else
                {
                  _InterlockedDecrement((volatile signed __int32 *)(v78 + 8));
                }
              }
            }
            *(_QWORD *)(*v71 + 168) = v77;
            v84 = *(_QWORD *)(v73 + 32);
            if ( (*(_BYTE *)(v84 + 10) & 5) != 0 )
              v85 = *(_QWORD *)(v84 + 24);
            else
              LODWORD(v85) = (unsigned int)MmMapLockedPagesSpecifyCache((PMDL)v84, 0, MmCached, 0LL, 0, 0x40000010u);
            if ( (*(_DWORD *)(a1 + 588) & 4) != 0 )
            {
              v86 = *(_DWORD *)(a1 + 164) & 0xFFFFF | v208 & 0xBFF00000 | ((v201 & 1) << 30);
              LODWORD(v208) = v86;
              if ( v201 <= 1 )
                LODWORD(v208) = v86 & 0xC00FFFFF;
              *(_QWORD *)(*v71 + 160) = v208;
            }
            v87 = *(int **)v198;
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v198 + 8LL) + 60LL));
            v88 = *((_QWORD *)v87 + 1);
            v89 = v202;
            *(_DWORD *)(v76 + 8) = 1;
            *(_QWORD *)v76 = v88;
            *(_DWORD *)(v88 + 100) = *v87;
            LOBYTE(BufferSize) = a4;
            LOBYTE(v187) = v192;
            LOWORD(v185[0]) = *(_WORD *)(a1 + 170);
            if ( (int)TcpSegmentTcbSend(
                        a1,
                        v76,
                        (int)v87,
                        (int)v85 + 264,
                        v73,
                        v89,
                        v207[0],
                        v185[0],
                        v187,
                        BufferSize,
                        a8,
                        0LL) < 0 )
              break;
            if ( Microsoft_Windows_Networking_CorrelationEnabled )
            {
              v91 = TcpFindAndTransferActivityIDForSend(v76);
              if ( v91 )
              {
                v92 = 19LL;
                v93 = v91;
              }
              else
              {
                v92 = 20LL;
                v93 = a1;
              }
              TcpipTransferActivityIDToNBL(*v199, v93, v92);
            }
            LODWORD(v12) = v194 - v89;
            LODWORD(v36) = v212;
            v46 = v204 - v89;
            v94 = v215;
            v194 -= v89;
            v204 -= v89;
            *(_QWORD *)(v212 + 32) += v203;
            v95 = (__int64 *)*v199;
            *v94 |= 1u;
            v199 = v95;
            v96 = *(_WORD *)(a1 + 560);
            if ( v96 && (v96 & 1) != 0 )
            {
              v97 = *(__int64 **)(a1 + 664);
              v36 = *v97;
              ++*(_QWORD *)(*v97 + 32);
            }
            if ( dword_1C01C9064 == 1 )
            {
              if ( !TcpipTraceFiltersExist || (LODWORD(v36) = 4096, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
              {
                if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                {
                  Priority[0] = v46;
                  v235[0] = a1;
                  v235[1] = 0LL;
                  Template_pqq(v36, (unsigned int)&TCP_LSO, (unsigned int)v235, a1, v89, *(_QWORD *)Priority);
                  v46 = v204;
                }
              }
            }
            if ( (unsigned int)v12 < v210 )
            {
LABEL_189:
              v71 = v199;
              goto LABEL_193;
            }
            v45 = v206;
          }
          v71 = v199;
          LOBYTE(v90) = 1;
          *(_QWORD *)(*v199 + 112) = 305419896LL;
          NetioDereferenceNetBufferList(*v71, v90);
          LODWORD(v12) = v194;
          *v71 = 0LL;
          goto LABEL_193;
        }
      }
    }
  }
LABEL_192:
  v71 = &v195;
LABEL_193:
  v69 = v192;
LABEL_194:
  if ( !(_DWORD)v12 && v195
    || (v98 = (_QWORD *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v69),
        (*v71 = (__int64)v98) == 0) )
  {
    v141 = v200;
    goto LABEL_317;
  }
  v99 = v98[2];
  v100 = v98[1];
  v101 = *(unsigned __int16 *)(v99 + 10);
  v98[26] = *(unsigned int *)(a1 + 56);
  v102 = v99 + v101;
  v103 = *(_QWORD *)(a1 + 640);
  if ( v103 )
  {
    v105 = v103 + 592;
    v104 = 0LL;
    if ( *(_QWORD *)(v105 + 24) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v105 + 8));
      if ( !KeTestSpinLock((PKSPIN_LOCK)v105) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v105 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v105, &v230);
        _InterlockedIncrement((volatile signed __int32 *)(v105 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v230);
      }
      v106 = *(_QWORD **)(v105 + 24);
      if ( v106 )
      {
        if ( (*(_DWORD *)(v105 + 16) & 0x20) == 0 )
        {
          v104 = v106[1] ? v106[2] : *v106;
          if ( v104 )
          {
            do
            {
              v107 = dword_1C01CC460;
              if ( (dword_1C01CC460 & 1) != 0 )
                goto LABEL_213;
            }
            while ( v107 != _InterlockedCompareExchange(&dword_1C01CC460, dword_1C01CC460 + 2, dword_1C01CC460) );
            v108 = *(_QWORD *)(qword_1C01CC458 + 8);
            v216 = v104;
            v109 = (*(__int64 (__fastcall **)(__int64 *))(v108 + 40))(&v216);
            if ( _InterlockedExchangeAdd(&dword_1C01CC460, 0xFFFFFFFE) == 3 )
            {
              v110 = *(void **)(qword_1C01CC458 + 24);
              *(_QWORD *)(qword_1C01CC458 + 24) = 0LL;
              RtlAcquireWriteLock((__int64)&qword_1C01CC468, &v231);
              qword_1C01CC458 = 0LL;
              KeReleaseInStackQueuedSpinLock(&v231);
              NmrClientDetachProviderComplete(v110);
            }
            if ( v109 < 0 )
LABEL_213:
              v104 = 0LL;
          }
        }
        LODWORD(v12) = v194;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v105 + 8));
    }
    LODWORD(v103) = 0;
  }
  else
  {
    v104 = 0LL;
  }
  v111 = v199;
  *(_QWORD *)(*v199 + 168) = v104;
  v36 = *(_QWORD *)(v100 + 32);
  if ( (*(_BYTE *)(v36 + 10) & 5) != 0 )
  {
    v112 = *(_QWORD *)(v36 + 24);
  }
  else
  {
    LODWORD(v112) = (unsigned int)MmMapLockedPagesSpecifyCache((PMDL)v36, 0, MmCached, 0LL, 0, 0x40000010u);
    v111 = v199;
  }
  v113 = *(_QWORD *)v198;
  v114 = v112 + 264;
  if ( (_DWORD)v12 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v198 + 8LL) + 60LL));
    v36 = *(_QWORD *)(v113 + 8);
    *(_QWORD *)(v102 + 16) = v36;
    *(_DWORD *)(v102 + 24) = 1;
    *(_DWORD *)(v36 + 100) = *(_DWORD *)v113;
  }
  else
  {
    *(_QWORD *)(v102 + 16) = 0LL;
    *(_DWORD *)(v102 + 24) = 0;
  }
  v115 = *(_QWORD *)(a1 + 688);
  if ( v115 )
    v211 = *(_QWORD *)(v115 + 24);
  else
    v211 = 0LL;
  v116 = v194;
  v117 = (_QWORD *)(*v111 + 8);
  while ( 1 )
  {
    if ( v116 )
    {
      LODWORD(v103) = *(_DWORD *)(a1 + 164);
      if ( v116 < (unsigned int)v103 )
        break;
    }
LABEL_235:
    if ( v211 )
    {
      if ( (int *)v113 == &v219 )
      {
        if ( (_DWORD)v103 )
        {
          if ( (*(_DWORD *)(a1 + 116) & 0x200000) == 0 )
          {
            v118 = TcpLocateTcbSack(a1, *(_DWORD *)v113, &v211);
            if ( v118 )
            {
              v119 = *(_DWORD *)v113;
              if ( *(_DWORD *)v113 - *((_DWORD *)v118 + 2) >= 0 && (int)v103 + v119 - *((_DWORD *)v118 + 3) <= 0 )
              {
                v120 = *(__int64 **)(v113 + 8);
                v121 = *(_OWORD *)(v113 + 16);
                v225[0] = *(_OWORD *)v113;
                v226 = *(_QWORD *)(v113 + 32);
                v225[1] = v121;
                *(_DWORD *)v113 = v119 + v103;
                TcpLocateTcbSend(a1, (int *)v225, v113);
                v113 = *(_QWORD *)v198;
                v194 -= v103;
                if ( v120 != *(__int64 **)(*(_QWORD *)v198 + 8LL) )
                {
                  do
                  {
                    v120 = (__int64 *)*v120;
                    if ( v120 )
                    {
                      _InterlockedIncrement((volatile signed __int32 *)v120 + 15);
                      ++*(_DWORD *)(v102 + 24);
                    }
                  }
                  while ( v120 != *(__int64 **)(v113 + 8) );
                }
                v116 = v194;
                goto LABEL_279;
              }
            }
          }
        }
      }
    }
    if ( *(_DWORD *)v113 - *(_DWORD *)(a1 + 132) >= 0 )
    {
      ++*(_QWORD *)(v212 + 32);
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 159LL) != 1 )
        goto LABEL_269;
      if ( (*(_WORD *)(a1 + 120) & 0x800) != 0 )
        goto LABEL_269;
      if ( (_DWORD)v103 != *(_DWORD *)(a1 + 164) )
        goto LABEL_269;
      v127 = *(_DWORD *)(a1 + 116);
      if ( v127 < 0 )
        goto LABEL_269;
      if ( (*(_DWORD *)(a1 + 588) & 0x400080) != 0 )
        goto LABEL_269;
      v123 = *(_DWORD *)v113;
      *(_DWORD *)(a1 + 116) = v127 | 0x80000000;
      *(_DWORD *)(a1 + 176) = v123;
      v125 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_269;
      }
      v126 = 16LL;
    }
    else
    {
      ++*(_DWORD *)(v212 + 40);
      if ( (*(_DWORD *)(a1 + 588) & 0x400000) != 0 )
        goto LABEL_269;
      v122 = *(_DWORD *)(a1 + 116);
      if ( v122 >= 0 )
        goto LABEL_269;
      v123 = *(_DWORD *)(a1 + 176);
      v124 = v123 - *(_DWORD *)v113;
      if ( v124 < 0 || v124 - (int)v103 > 0 )
        goto LABEL_269;
      if ( ((unsigned int)v103 >= *(_DWORD *)(a1 + 164) || (*(_WORD *)(a1 + 120) & 0x800) != 0)
        && (*(_WORD *)(a1 + 120) & 0x800) == 0 )
      {
        goto LABEL_269;
      }
      *(_DWORD *)(a1 + 116) = v122 & 0x7FFFFFFF;
      v125 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_269;
      }
      v126 = 15LL;
    }
    WPP_SF_qD(*((_QWORD *)v125 + 3), v126, &WPP_eb771888b8783b968364e6a968f83b69_Traceguids, a1, v123);
LABEL_269:
    if ( v117 != (_QWORD *)(*v199 + 8) )
    {
      NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(TcpSendNetBufferPool, 260LL, v192);
      v100 = NetBufferMdlAndData;
      if ( !NetBufferMdlAndData )
        goto LABEL_307;
      v129 = *(_QWORD *)(NetBufferMdlAndData + 32);
      if ( (*(_BYTE *)(v129 + 10) & 5) != 0 )
        v130 = *(_QWORD *)(v129 + 24);
      else
        LODWORD(v130) = (unsigned int)MmMapLockedPagesSpecifyCache((PMDL)v129, 0, MmCached, 0LL, 0, 0x40000010u);
      v114 = v130 + 264;
    }
    LOBYTE(BufferSize) = a4;
    LOBYTE(v187) = v192;
    LOWORD(v185[0]) = 0;
    if ( (int)TcpSegmentTcbSend(
                a1,
                (int)v102 + 16,
                v198[0],
                v114,
                v100,
                v103,
                v207[0],
                v185[0],
                v187,
                BufferSize,
                a8,
                v217) < 0 )
      goto LABEL_307;
    v113 = *(_QWORD *)v198;
    v116 -= v103;
    *v117 = v100;
    v117 = (_QWORD *)v100;
    v131 = *(_WORD *)(a1 + 560);
    v194 = v116;
    if ( v131 && (v131 & 1) != 0 )
    {
      v132 = *(__int64 **)(a1 + 664);
      v36 = *v132;
      ++*(_QWORD *)(*v132 + 32);
    }
LABEL_279:
    if ( !v116 )
      goto LABEL_307;
    LODWORD(v103) = 0;
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x200000) != 0
    || !*(_QWORD *)(v113 + 8)
    || v116 >= (unsigned int)*(_QWORD *)(v113 + 16)
    || v116 >= *(_DWORD *)(a1 + 152) >> 1
    || (int *)v113 != &v219 )
  {
    LODWORD(v103) = v116;
    goto LABEL_235;
  }
  if ( *(int *)(a1 + 108) < 4 )
    goto LABEL_307;
  *(_DWORD *)(a1 + 588) |= 0x100u;
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
  {
    v133 = *(_QWORD *)(a1 + 16);
    v236[0] = a1;
    v236[1] = 0LL;
    Template_pqpqqp(
      v116,
      (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
      (unsigned int)v236,
      a1,
      *(_DWORD *)(v133 + 176),
      v116,
      *(_DWORD *)(a1 + 264),
      *(_DWORD *)(a1 + 192),
      *(_DWORD *)(a1 + 152));
  }
  if ( (unsigned __int8)TcpIsTimerSetOnTcb(a1, 129LL) )
  {
    TimerTcb = TcpQueryTimerTcb(v135, v134, a8);
    v36 = *(_QWORD *)(a1 + 16);
    if ( TimerTcb <= *(_DWORD *)(v36 + 176) )
    {
LABEL_307:
      v141 = v200;
      goto LABEL_308;
    }
  }
  v36 = *(_QWORD *)(a1 + 56);
  v137 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL);
  v138 = v137 + a8;
  if ( v137 + a8 != *(_DWORD *)(a1 + 752) )
  {
    if ( !v138 )
      v138 = 1;
    *(_DWORD *)(a1 + 752) = v138;
    v139 = *(_DWORD *)(a1 + 744);
    if ( !v139 || v138 - v139 < 0 )
    {
      v140 = TcpGetAndWriteLockPartitionAtDpcLevel(v36, &v232);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(v140[3]) )
        RtlResumeTimerWheel(v140[3], a8);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v140[3], a1 + 728) )
        TcpPartitionUpdateNextExpirationTick((__int64)v140, *(_DWORD *)(a1 + 744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v232);
    }
  }
  v141 = v200;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v142 = TimerTable[51 * v200 + 4];
    v143 = v142 ? v142 - 1 : 2;
    if ( dword_1C01C9064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (LODWORD(v36) = 4096, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
      {
        v237[1] = 0LL;
        v237[0] = a1;
        Template_pqqqxxii(
          51 * v200,
          51 * v200 + v143,
          (unsigned int)v237,
          a1,
          6,
          v137,
          v200,
          TimerTable[51 * v200 + 3],
          TimerTable[51 * v200 + 2],
          TimerTable[51 * v200 + 5 + v143],
          TimerTable[51 * v200 + 8 + v143]);
      }
    }
  }
LABEL_308:
  v144 = v199;
  v145 = *v199;
  if ( *v199 && (_QWORD *)(v145 + 8) == v117 )
  {
    *(_QWORD *)(v145 + 112) = 305419896LL;
    LOBYTE(v145) = 1;
    NetioDereferenceNetBufferList(*v144, v145);
    *v144 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v144 )
  {
    v146 = TcpFindAndTransferActivityIDForSend(v102 + 16);
    v147 = *v144;
    if ( v146 )
      TcpipTransferActivityIDToNBL(v147, v146, 21LL);
    else
      TcpipTransferActivityIDToNBL(v147, a1, 22LL);
  }
LABEL_317:
  v148 = *(_QWORD *)v198;
  v149 = *(_DWORD *)(a1 + 132);
  if ( **(_DWORD **)v198 - v149 > 0 )
  {
    if ( (*(_BYTE *)(a1 + 560) & 0x40) != 0 )
    {
      v150 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL);
      if ( !*(_DWORD *)(v150 + 20) )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v152 = MEMORY[0xFFFFF78000000008];
          v153 = &TimerTable[51 * v141];
          if ( MEMORY[0xFFFFF78000000008] != v153[3] )
          {
            v153[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v141], MEMORY[0xFFFFF78000000008]);
            v153[3] = v152;
          }
          v151 = v153[2];
        }
        else
        {
          LODWORD(v151) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        *(_DWORD *)(v150 + 20) = v151;
        *(_DWORD *)(v150 + 24) = v149;
      }
      v148 = *(_QWORD *)v198;
    }
    if ( *(_QWORD *)(a1 + 512) || (*(_BYTE *)(a1 + 576) & 0x10) != 0 )
      goto LABEL_349;
    if ( dword_1C01C9064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (LODWORD(v36) = 4096, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v185[0] = 0;
          v238[1] = 0LL;
          BugCheckOnFailure = *(_DWORD *)(a1 + 132);
          v238[0] = a1;
          Template_pqqqq(
            v36,
            (unsigned int)&TCP_SRTT_MEASUREMENT_STARTED,
            (unsigned int)v238,
            a1,
            BugCheckOnFailure,
            a8,
            0,
            *(_QWORD *)v185);
        }
      }
    }
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v155 = MEMORY[0xFFFFF78000000008];
      v156 = &TimerTable[51 * v141];
      if ( MEMORY[0xFFFFF78000000008] != v156[3] )
      {
        v157 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v158 = PerformanceFrequency;
        v159 = v157;
        v160 = *((_WORD *)v156 + 16);
        v161 = ((1000000 * HIDWORD(v157.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + (((1000000 * HIDWORD(v157.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + 1000000LL * v157.LowPart)
             / PerformanceFrequency.QuadPart;
        v162 = 2;
        if ( v160 )
          v162 = v160 - 1;
        if ( (__int64)(v156[v162 + 5] - v159.QuadPart) <= 0 )
          v156[v160 + 5] = v159.QuadPart;
        else
          v156[v160 + 5] = v156[v162 + 5];
        if ( (__int64)(v156[v162 + 11] - v161) <= 0 )
        {
          v156[v160 + 11] = v161;
        }
        else
        {
          v156[v160 + 11] = v156[v162 + 11];
          v161 = v156[v162 + 11];
        }
        v156[v160 + 8] = v158.QuadPart;
        v156[v160 + 14] = v155;
        v163 = *((_WORD *)v156 + 16) + 1;
        v156[2] = v161;
        v156[3] = v155;
        *((_WORD *)v156 + 16) = v163 % 3;
      }
      v154 = v156[2];
    }
    else
    {
      v154 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v164 = *(_WORD *)(a1 + 120);
    *(_QWORD *)(a1 + 512) = v154;
    *(_DWORD *)(a1 + 520) = *(_DWORD *)(a1 + 132);
    if ( (v164 & 0x3000) != 0x2000 )
    {
LABEL_349:
      v167 = a8;
    }
    else
    {
      *(_WORD *)(a1 + 120) = v164 | 0x7000;
      v165 = TcpComputeRtoTcbSendInternal(a1, 0);
      v166 = v205;
      v167 = a8;
      *(_DWORD *)(a1 + 532) += v165;
      TcpStartTimerTcbAndTraceInternal(a1, 0LL, v165, a8, v166, 0);
    }
    TcpCcmNotifyEvent(a1, 5, *(_DWORD *)v148 - *(_DWORD *)(a1 + 132), *(_DWORD *)(a1 + 132));
    if ( (*(_BYTE *)(a1 + 580) & 0x40) != 0 )
    {
      v168 = *(_QWORD *)(a1 + 696);
      v169 = v167 << 10;
      v170 = *(unsigned __int16 *)(v168 + 12);
      if ( *(_DWORD *)(a1 + 132) - *(_DWORD *)(v168 + 4 * v170 + 16) > 0
        && (signed int)(v169 - *(_DWORD *)(v168 + 4 * v170 + 80)) > *(_DWORD *)(v168 + 8) )
      {
        v171 = v170 + 1;
        if ( v171 >= 0x10u )
          v171 = 0;
        if ( v171 != *(_WORD *)(v168 + 14) )
        {
          *(_DWORD *)(v168 + 4LL * v171 + 16) = *(_DWORD *)(a1 + 132);
          *(_DWORD *)(v168 + 4LL * v171 + 80) = v169;
          *(_WORD *)(v168 + 12) = v171;
        }
      }
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v172 = *(_DWORD **)(a1 + 696);
        v241[0] = a1;
        v241[1] = 0LL;
        Template_pqqqqqqq(
          (_DWORD)v172,
          (unsigned int)&TCP_RACK_EVENT,
          (unsigned int)v241,
          a1,
          2,
          *v172,
          v172[1],
          v172[2],
          *(_DWORD *)(a1 + 132),
          v169,
          *(_DWORD *)(a1 + 504));
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
      && (*(_BYTE *)(a1 + 575) & 7) != 2
      && dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
    {
      v173 = TcpComputeRtoTcbSendInternal(a1, 1);
      v174 = *(_DWORD *)v148 - *(_DWORD *)(a1 + 132);
      v239[1] = 0LL;
      v175 = *(_DWORD *)(a1 + 332);
      LODWORD(v191) = v175;
      BufferSizea = *(_DWORD *)(a1 + 508);
      v188 = *(_DWORD *)(a1 + 504);
      v186 = *(_DWORD *)(a1 + 128);
      Prioritya = *(_DWORD *)(a1 + 148);
      BugCheckOnFailurea = *(_DWORD *)(a1 + 192);
      v239[0] = a1;
      Template_pqqqqqqqq(
        v175,
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)v239,
        a1,
        BugCheckOnFailurea,
        Prioritya,
        v174,
        v186,
        v188,
        BufferSizea,
        v173,
        v191);
    }
    *(_DWORD *)(a1 + 132) = *(_DWORD *)v148;
  }
  if ( (int *)v148 == &v219 && *(_DWORD *)v148 != *(_DWORD *)(a1 + 128) )
  {
    *(_DWORD *)(a1 + 128) = *(_DWORD *)v148;
    v176 = *(_QWORD *)(v148 + 8);
    *(_QWORD *)(a1 + 288) = v176;
    if ( v176 )
    {
      *(_QWORD *)(a1 + 296) = *(_QWORD *)(v148 + 16);
      *(_QWORD *)(a1 + 304) = *(_QWORD *)(v148 + 24);
      *(_DWORD *)(a1 + 312) = *(_DWORD *)(v148 + 32);
    }
  }
  if ( v195 && (a4 & 0x10) != 0 )
  {
    v177 = *(_DWORD *)(a1 + 588);
    v178 = *(unsigned __int8 *)(a1 + 168);
    *(_DWORD *)(a1 + 116) &= 0xFFFD7FFF;
    v179 = v178 + ((v177 >> 23) & 3);
    if ( v179 < 2 )
      *(_DWORD *)(a1 + 588) = v177 ^ (v177 ^ (v179 << 23)) & 0x1800000;
    else
      *(_DWORD *)(a1 + 588) = v177 & 0xFE7FFFFF | 0x1000000;
    *(_DWORD *)(a1 + 528) = *(_DWORD *)(a1 + 316);
    *(_BYTE *)(a1 + 168) = 0;
  }
  return v195;
}
