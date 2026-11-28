/*
 * XREFs of TcpBeginTcbSend @ 0x1C004AB00
 * Callers:
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C006F638 (TcpLimitedTransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AECC4 (TcpContinueSpuriousRtoDetection.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00AF2E8 (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00AFD60 (TcpSackRetransmitTcbSend.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002A0B0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpCcmNotifyEvent @ 0x1C0046FC4 (TcpCcmNotifyEvent.c)
 *     TcpSegmentTcbSend @ 0x1C004C030 (TcpSegmentTcbSend.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x1C004C780 (OlmQuerySegmentationOffloadSupport.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C00584D8 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C005C384 (TcpPartitionUpdateNextExpirationTick.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeRtoTcbSend @ 0x1C0070970 (TcpComputeRtoTcbSend.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpLocateTcbSend @ 0x1C00B02FC (TcpLocateTcbSend.c)
 *     Template_pqqqxxii @ 0x1C00BC840 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x1C0116730 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpQueryTimerTcb @ 0x1C0116908 (TcpQueryTimerTcb.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0117440 (TcpipTransferActivityIDToNBL.c)
 *     Template_pqpqqp @ 0x1C0117564 (Template_pqpqqp.c)
 *     Template_pqqqq @ 0x1C011769C (Template_pqqqq.c)
 *     Template_pqqqqqqqq @ 0x1C0117804 (Template_pqqqqqqqq.c)
 *     WPP_SF_qd @ 0x1C0117CF4 (WPP_SF_qd.c)
 *     WfpAleInitializeEpochContext @ 0x1C013AA80 (WfpAleInitializeEpochContext.c)
 */

__int64 __fastcall TcpBeginTcbSend(
        __int64 a1,
        int *a2,
        unsigned int a3,
        char a4,
        volatile signed __int32 *a5,
        unsigned __int8 *a6,
        unsigned int a7,
        unsigned int a8)
{
  int *v8; // r14
  char v9; // r10
  __int64 v11; // r15
  unsigned __int8 v12; // r11
  int v13; // ecx
  __int64 v14; // r13
  unsigned int v15; // r12d
  __int64 v16; // rcx
  __int16 v17; // ax
  unsigned __int64 v18; // rcx
  int v19; // eax
  unsigned __int64 v20; // rdi
  __int64 *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rdi
  _QWORD *v29; // rcx
  int v30; // eax
  __int64 v31; // rcx
  int v32; // eax
  __int64 **v33; // rbx
  char *v34; // rax
  char *v35; // r9
  __int64 v36; // rax
  __int64 *v37; // r8
  unsigned int v38; // ebx
  PKSPIN_LOCK v39; // rax
  __int16 v40; // ax
  __int64 **v41; // rbx
  __int64 *v42; // rdx
  int v43; // edi
  unsigned int v44; // r12d
  unsigned int v45; // r15d
  KSPIN_LOCK v46; // rbx
  KSPIN_LOCK *v47; // rdi
  unsigned __int64 v48; // rax
  __int16 v49; // cx
  __int64 v50; // rdx
  __int64 v51; // rax
  unsigned int v52; // edx
  int v53; // ecx
  unsigned int v54; // eax
  __int64 v56; // rax
  __int64 v57; // r10
  int v58; // r9d
  unsigned int v59; // r8d
  __int64 v60; // rax
  unsigned int v61; // r9d
  unsigned int v62; // r8d
  unsigned int v63; // ecx
  unsigned int v64; // r10d
  unsigned int v65; // r10d
  __int64 *v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r10
  __int64 v69; // rax
  char *v70; // r10
  __int64 v71; // rax
  PKSPIN_LOCK v72; // rax
  _QWORD *v73; // rcx
  __int64 v74; // rax
  int v75; // eax
  __int64 v76; // rcx
  int v77; // eax
  __int64 v78; // r8
  __int64 v79; // rcx
  __int64 v80; // rax
  int v81; // ecx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int16 v84; // ax
  int v85; // r8d
  int v86; // r9d
  unsigned int v87; // r8d
  __int64 v88; // rax
  char *v89; // rdx
  unsigned int v90; // r10d
  int v91; // eax
  int v92; // ecx
  char v93; // al
  __int64 v94; // r12
  KSPIN_LOCK v95; // rbx
  KSPIN_LOCK *v96; // r15
  KSPIN_LOCK v97; // rax
  unsigned __int64 *v98; // rax
  LARGE_INTEGER v99; // rax
  LARGE_INTEGER v100; // r9
  LARGE_INTEGER v101; // r8
  unsigned __int16 v102; // dx
  unsigned __int64 v103; // rcx
  unsigned __int16 v104; // ax
  unsigned __int16 v105; // dx
  int v106; // ecx
  int v107; // r8d
  TraceLoggingHProvider v108; // rcx
  int v109; // ecx
  int v110; // eax
  int v111; // eax
  int v112; // edx
  __int64 *v113; // rcx
  bool v114; // sf
  __int64 NetBufferMdlAndData; // rax
  __int64 v116; // r10
  char *v117; // rax
  int v118; // edx
  _DWORD *v119; // rcx
  int v120; // eax
  char *v121; // r8
  int v122; // edx
  int v123; // eax
  __int16 v124; // cx
  int v125; // r9d
  int v126; // edi
  int v127; // eax
  int v128; // edx
  LARGE_INTEGER v129; // rax
  LARGE_INTEGER v130; // r9
  LARGE_INTEGER v131; // r8
  unsigned __int16 v132; // dx
  unsigned __int16 v133; // ax
  unsigned __int16 v134; // ax
  PKSPIN_LOCK *v135; // r15
  __int128 v136; // xmm0
  __int128 v137; // xmm1
  volatile signed __int32 *v138; // rax
  int v139; // eax
  int v140; // edx
  unsigned int v141; // edx
  unsigned int v142; // ecx
  unsigned int *v143; // rdx
  __int64 v144; // rcx
  unsigned int v145; // eax
  unsigned int *v146; // rcx
  unsigned int v147; // eax
  signed __int32 *v148; // roff
  signed __int32 v149; // eax
  signed __int32 v150; // ett
  __int64 v151; // rdx
  __int16 v152; // bx
  __int16 v153; // di
  __int64 v154; // r8
  __int16 v155; // dx
  unsigned __int16 v156; // dx
  KSPIN_LOCK *v157; // rcx
  void *v158; // rdi
  __int64 v159; // rax
  __int64 v160; // r8
  __int64 v161; // rdx
  __int64 **v162; // rcx
  void *v163; // rbx
  __int64 v164; // rdx
  __int64 v165; // r8
  int TimerTcb; // eax
  __int64 v167; // r9
  __int16 v168; // dx
  unsigned __int16 v169; // dx
  __int64 v170; // rax
  __int64 v171; // r8
  __int64 v172; // rdx
  char v173; // al
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  char BugCheckOnFailurea; // [rsp+20h] [rbp-E0h]
  int v176; // [rsp+38h] [rbp-C8h]
  int v177; // [rsp+40h] [rbp-C0h]
  ULONG BufferSize; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v179; // [rsp+60h] [rbp-A0h]
  int v181[2]; // [rsp+68h] [rbp-98h]
  int v182[2]; // [rsp+68h] [rbp-98h]
  __int64 *v183; // [rsp+68h] [rbp-98h]
  KSPIN_LOCK *v184; // [rsp+70h] [rbp-90h]
  unsigned int v185; // [rsp+70h] [rbp-90h]
  unsigned __int16 v186; // [rsp+70h] [rbp-90h]
  char v187; // [rsp+78h] [rbp-88h] BYREF
  char v188[3]; // [rsp+79h] [rbp-87h] BYREF
  int v189; // [rsp+7Ch] [rbp-84h]
  char *v190; // [rsp+80h] [rbp-80h]
  __int64 *v191; // [rsp+88h] [rbp-78h]
  unsigned int v192; // [rsp+90h] [rbp-70h]
  __int64 **v193; // [rsp+98h] [rbp-68h]
  unsigned int v194; // [rsp+A0h] [rbp-60h]
  unsigned int v195; // [rsp+A4h] [rbp-5Ch]
  unsigned int v196; // [rsp+A8h] [rbp-58h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v198; // [rsp+B8h] [rbp-48h]
  __int64 v199; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v200; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v201; // [rsp+D0h] [rbp-30h]
  __int64 v202; // [rsp+D8h] [rbp-28h]
  unsigned int v203; // [rsp+E0h] [rbp-20h] BYREF
  volatile signed __int32 *v204; // [rsp+E8h] [rbp-18h]
  __int64 v205; // [rsp+F0h] [rbp-10h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+F8h] [rbp-8h] BYREF
  int v207; // [rsp+100h] [rbp+0h] BYREF
  __int64 v209; // [rsp+110h] [rbp+10h]
  __int64 v210; // [rsp+118h] [rbp+18h]
  int v211; // [rsp+120h] [rbp+20h]
  __int64 v212; // [rsp+128h] [rbp+28h] BYREF
  LARGE_INTEGER v213; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v214; // [rsp+138h] [rbp+38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v216[2]; // [rsp+158h] [rbp+58h] BYREF
  __int64 v217; // [rsp+178h] [rbp+78h]
  struct _KLOCK_QUEUE_HANDLE v218; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v219; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v220; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v221; // [rsp+1C8h] [rbp+C8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v222; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v223; // [rsp+1F8h] [rbp+F8h] BYREF
  _QWORD v224[2]; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v225[2]; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v226[2]; // [rsp+230h] [rbp+130h] BYREF
  _QWORD v227[2]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v228[2]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v229[2]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v230[2]; // [rsp+270h] [rbp+170h] BYREF
  _QWORD v231[2]; // [rsp+280h] [rbp+180h] BYREF

  v8 = a2;
  v9 = a4;
  v11 = a3;
  v204 = a5;
  v194 = a7;
  if ( !a2 )
  {
    v8 = &v207;
    v207 = *(_DWORD *)(a1 + 128);
    if ( *(_QWORD *)(a1 + 288) )
    {
      v209 = *(_QWORD *)(a1 + 296);
      v210 = *(_QWORD *)(a1 + 304);
      v211 = *(_DWORD *)(a1 + 312);
    }
  }
  if ( (a4 & 2) != 0 )
  {
    v93 = *(_BYTE *)(a1 + 568);
    v14 = 0LL;
    if ( (*(_BYTE *)(a1 + 570) & 4) != 0 )
      v12 = 24;
    else
      v12 = 20;
    v179 = v12;
    if ( (v93 & 0x20) != 0 )
    {
      v12 += 4;
      v179 = v12;
    }
    if ( ((v93 & 4) != 0) != ((v93 & 0x10) != 0) )
    {
      v12 += 2;
      v179 = v12;
    }
    if ( (v93 & 4) != 0 )
    {
      v12 += 2;
      v179 = v12;
    }
    if ( (v93 & 0x10) != 0 )
    {
      v12 += 10;
      v179 = v12;
    }
    v15 = *(_DWORD *)(a1 + 332);
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 568) & 0x10) != 0 )
      v12 = 32;
    else
      v12 = 20;
    v13 = *(_DWORD *)(a1 + 116);
    v14 = 0LL;
    v179 = v12;
    if ( (v13 & 0x800) != 0 )
    {
      v56 = *(_QWORD *)(a1 + 448);
      if ( v56 )
        v57 = *(_QWORD *)(v56 + 24);
      else
        LODWORD(v57) = 0;
      v58 = *(_DWORD *)(a1 + 536) - *(_DWORD *)(a1 + 368) - v57;
      v59 = *(_DWORD *)(a1 + 536) >> 1;
      if ( v59 >= *(_DWORD *)(a1 + 168) )
        v59 = *(_DWORD *)(a1 + 168);
      if ( v58 - *(_DWORD *)(a1 + 332) >= (int)v59 )
        *(_DWORD *)(a1 + 332) = v58;
      v9 = a4;
      *(_DWORD *)(a1 + 116) = v13 & 0xFFFFF7FF;
    }
    v15 = *(_DWORD *)(a1 + 332) >> *(_BYTE *)(a1 + 577);
  }
  *a6 = v12;
  if ( v15 > 0xFFFF )
    LOWORD(v15) = -1;
  if ( v12 == 20 )
    *(_WORD *)a5 = 0;
  else
    *(_WORD *)a5 = 2;
  LODWORD(v16) = *(_DWORD *)(a1 + 132);
  if ( *v8 - (int)v16 < 0 )
  {
    if ( (*(_BYTE *)(a1 + 552) & 0x40) != 0 )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL);
      *(_DWORD *)(v16 + 20) = 0;
    }
    if ( (*(_BYTE *)(a1 + 568) & 0x10) == 0 )
    {
      *(_QWORD *)(a1 + 504) = 0LL;
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v225[1] = 0LL;
        v225[0] = a1;
        Template_pqqqq(v16, (unsigned int)&TCP_SRTT_MEASUREMENT_CANCELLED, (unsigned int)v225, a1, 0, 0, 0, 0);
        v12 = v179;
        v9 = a4;
      }
    }
  }
  if ( (_DWORD)v11 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x8000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 36LL) += v11;
    v17 = *(_WORD *)(a1 + 552);
    if ( v17 )
    {
      if ( (v17 & 2) != 0 )
      {
        v140 = *(_DWORD *)(a1 + 132);
        if ( *v8 - v140 < 0 )
        {
          v141 = v140 - *v8;
          if ( (unsigned int)v11 < v141 )
            v141 = v11;
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 20LL) += v141;
        }
      }
      if ( (*(_BYTE *)(a1 + 552) & 1) != 0 )
        ***(_QWORD ***)(a1 + 664) += v11;
      if ( (*(_BYTE *)(a1 + 552) & 8) != 0 )
      {
        v142 = v11 + *v8 - *(_DWORD *)(a1 + 124);
        v143 = *(unsigned int **)(*(_QWORD *)(a1 + 664) + 24LL);
        if ( *v143 < v142 )
          *v143 = v142;
      }
      if ( (*(_BYTE *)(a1 + 552) & 0x20) != 0 )
      {
        v144 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL);
        v145 = *(_DWORD *)(a1 + 332);
        if ( *(_DWORD *)(v144 + 4) > v145 )
          *(_DWORD *)(v144 + 4) = v145;
        v146 = *(unsigned int **)(*(_QWORD *)(a1 + 664) + 40LL);
        v147 = *(_DWORD *)(a1 + 332);
        if ( *v146 < v147 )
          *v146 = v147;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 44LL) = *(_DWORD *)(a1 + 332);
      }
    }
  }
  v18 = *(_QWORD *)(a1 + 16);
  v19 = *(_DWORD *)(a1 + 580);
  v193 = (__int64 **)&v199;
  v20 = *(_QWORD *)(v18 + 128) + ((unsigned __int64)a7 << 7);
  v198 = v20;
  v199 = 0LL;
  if ( (v19 & 4) != 0 )
  {
LABEL_19:
    LODWORD(v18) = *(_DWORD *)(a1 + 580);
    if ( (v18 & 8) == 0 && *(_DWORD *)(a1 + 168) + 1 <= (unsigned int)v11 && v8 == &v207 )
    {
      v60 = *(_QWORD *)(a1 + 688);
      if ( (!v60 || !*(_QWORD *)(v60 + 16))
        && (v9 & 0xFE) == 0x10
        && (*(_DWORD *)(a1 + 116) & 0x1000) == 0
        && *(_QWORD *)(a1 + 656)
        && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 158LL) )
      {
        *(_DWORD *)(a1 + 580) = v18 | 4;
        if ( (int)OlmQuerySegmentationOffloadSupport(
                    a1,
                    (unsigned int)&v196,
                    (unsigned int)&v203,
                    (unsigned int)&v200,
                    (__int64)&v187,
                    (__int64)v188) < 0
          || v196 <= 1
          && ((*(_BYTE *)(a1 + 568) & 0x10) != 0 && !v187
           || (*(_DWORD *)(a1 + 580) & 0x200000) != 0 && !v188[0]
           || *(_WORD *)(a1 + 584) > 0x80u) )
        {
          *(_DWORD *)(a1 + 580) &= ~4u;
        }
        else
        {
          v61 = v200;
          v62 = *(_DWORD *)(a1 + 264) + *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 128);
          v185 = v62;
          LODWORD(v18) = *(_DWORD *)(a1 + 168) * (v200 - 1) + 1;
          LODWORD(v191) = v18;
          if ( (unsigned int)v11 >= (unsigned int)v18 )
          {
            while ( 1 )
            {
              v63 = *(_DWORD *)(a1 + 168);
              if ( (unsigned int)v11 > v203 )
              {
                v111 = v203 / v63;
                v195 = v203 / v63;
                if ( v203 / v63 > 0x4000 )
                {
                  v111 = 0x4000;
                  v195 = 0x4000;
                }
                v189 = v111 * v63;
              }
              else
              {
                v64 = v11 + v63 - 1;
                if ( v63 == 1460 )
                  v65 = v64 / 0x5B4;
                else
                  v65 = v64 / v63;
                v195 = v65;
                if ( (unsigned int)v11 < v62 && (*(_DWORD *)(a1 + 116) & 0x200000) == 0 )
                {
                  v85 = v11 - v65 * v63;
                  if ( v85 < 0 )
                    v85 += v63;
                  if ( v85 )
                  {
                    LODWORD(v18) = *(_DWORD *)(a1 + 156);
                    if ( v85 < (int)v18 / 2 )
                    {
                      v195 = v65 - 1;
                      if ( v65 - 1 < v61 )
                        goto LABEL_149;
                      LODWORD(v11) = v11 - v85;
                      if ( *(int *)(a1 + 108) >= 4 )
                      {
                        *(_DWORD *)(a1 + 580) |= 0x100u;
                        if ( dword_1C01B8064 == 1
                          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
                          && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
                        {
                          v151 = *(_QWORD *)(a1 + 16);
                          v229[0] = a1;
                          v229[1] = 0LL;
                          Template_pqpqqp(
                            v11,
                            (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
                            (unsigned int)v229,
                            a1,
                            *(_DWORD *)(v151 + 176),
                            v11,
                            *(_DWORD *)(a1 + 264),
                            *(_DWORD *)(a1 + 192),
                            v18);
                        }
                        v86 = *(_DWORD *)(a1 + 736);
                        v87 = a8;
                        if ( !v86 || (int)TcpQueryTimerTcb(a1, 129LL) > *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) )
                        {
                          v88 = *(_QWORD *)(a1 + 16);
                          v89 = *(char **)(a1 + 56);
                          v190 = v89;
                          v90 = *(_DWORD *)(v88 + 176);
                          v192 = v90;
                          v91 = v90 + v87;
                          if ( v90 + v87 != v86 )
                          {
                            if ( !v91 )
                              v91 = 1;
                            *(_DWORD *)(a1 + 736) = v91;
                            v92 = *(_DWORD *)(a1 + 728);
                            if ( !v92 || v91 - v92 < 0 )
                            {
                              LOWORD(v189) = PartitionMask;
                              v183 = (__int64 *)((char *)PartitionTable
                                               + 120 * (unsigned __int16)(PartitionMask & (unsigned __int16)v89));
                              v202 = *v183;
                              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v202, &LockHandle);
                              v118 = 0;
                              if ( *(int *)(v202 + 8) >= 0 )
                              {
                                v119 = (_DWORD *)(v202 + 64);
                                do
                                {
                                  while ( *v119 )
                                    ;
                                  ++v118;
                                  v119 += 16;
                                }
                                while ( v118 <= *(_DWORD *)(v202 + 8) );
                              }
                              if ( (_WORD)v189 != PartitionMask )
                              {
                                v152 = (__int16)v190;
                                do
                                {
                                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                                  v153 = PartitionMask;
                                  v183 = (__int64 *)((char *)PartitionTable
                                                   + 120 * (unsigned __int16)(PartitionMask & v152));
                                  RtlAcquireScalableWriteLockAtDpcLevel(*v183, &LockHandle);
                                }
                                while ( v153 != PartitionMask );
                                v20 = v198;
                              }
                              if ( (unsigned __int8)RtlIsTimerWheelSuspended(v183[3]) )
                                RtlResumeTimerWheel(v183[3], a8);
                              if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v183[3], a1 + 712) )
                                TcpPartitionUpdateNextExpirationTick(v183, *(unsigned int *)(a1 + 728));
                              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                              LOBYTE(v90) = v192;
                            }
                          }
                          if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
                          {
                            v154 = 48LL * v194;
                            v155 = TimerTable[v154 + 4];
                            v156 = v155 ? v155 - 1 : 2;
                            if ( dword_1C01B8064 == 1 )
                            {
                              if ( !TcpipTraceFiltersExist || (v20 = v198, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
                              {
                                v231[1] = 0LL;
                                v231[0] = a1;
                                Template_pqqqxxii(
                                  48 * v194,
                                  48 * v194 + v156,
                                  (unsigned int)v231,
                                  a1,
                                  6,
                                  v90,
                                  v194,
                                  TimerTable[v154 + 3],
                                  TimerTable[v154 + 2],
                                  TimerTable[48 * v194 + 5 + v156],
                                  TimerTable[48 * v194 + 8 + v156]);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v189 = v11;
              }
              v66 = (__int64 *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                                 TcpSendNetBufferListPool,
                                 260LL,
                                 v179,
                                 16LL,
                                 TcpTcbSendDatagramsComplete,
                                 0LL);
              LODWORD(v18) = (_DWORD)v193;
              *v193 = v66;
              if ( !v66 )
                goto LABEL_149;
              v67 = v66[2];
              v202 = v66[1];
              v68 = *(unsigned __int16 *)(v67 + 10) + 16LL;
              v66[26] = *(unsigned int *)(a1 + 56);
              v69 = *(_QWORD *)(a1 + 632);
              v70 = (char *)(v67 + v68);
              v190 = v70;
              *(_QWORD *)v182 = 0LL;
              if ( v69 )
              {
                v71 = v69 + 592;
                SpinLock = (PKSPIN_LOCK)v71;
                if ( *(_QWORD *)(v71 + 24) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v71 + 8));
                  if ( !KeTestSpinLock((PKSPIN_LOCK)v71) )
                  {
                    v157 = SpinLock;
                    _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v157, &v223);
                    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v223);
                  }
                  v72 = SpinLock;
                  v73 = (_QWORD *)SpinLock[3];
                  if ( v73 )
                  {
                    if ( (SpinLock[2] & 0x20) == 0 )
                    {
                      v74 = v73[1] ? v73[2] : *v73;
                      *(_QWORD *)v182 = v74;
                      if ( v74 )
                      {
                        do
                        {
                          v75 = dword_1C01BB1E0;
                          if ( (dword_1C01BB1E0 & 1) != 0 )
                            goto LABEL_362;
                        }
                        while ( v75 != _InterlockedCompareExchange(
                                         &dword_1C01BB1E0,
                                         dword_1C01BB1E0 + 2,
                                         dword_1C01BB1E0) );
                        v76 = *(_QWORD *)(qword_1C01BB1D8 + 8);
                        v205 = *(_QWORD *)v182;
                        v77 = (*(__int64 (__fastcall **)(__int64 *))(v76 + 40))(&v205);
                        v192 = v77;
                        if ( _InterlockedExchangeAdd(&dword_1C01BB1E0, 0xFFFFFFFE) == 3 )
                        {
                          v158 = *(void **)(qword_1C01BB1D8 + 24);
                          *(_QWORD *)(qword_1C01BB1D8 + 24) = 0LL;
                          RtlAcquireWriteLock(&qword_1C01BB1E8, &v220);
                          qword_1C01BB1D8 = 0LL;
                          KeReleaseInStackQueuedSpinLock(&v220);
                          NmrClientDetachProviderComplete(v158);
                          v77 = v192;
                          v20 = v198;
                        }
                        if ( v77 < 0 )
LABEL_362:
                          *(_QWORD *)v182 = 0LL;
                      }
                    }
                    v72 = SpinLock;
                  }
                  else
                  {
                    *(_QWORD *)v182 = 0LL;
                  }
                  v70 = v190;
                  _InterlockedDecrement((volatile signed __int32 *)v72 + 2);
                }
                else
                {
                  *(_QWORD *)v182 = 0LL;
                }
              }
              v78 = v202;
              (*v193)[21] = *(_QWORD *)v182;
              v79 = *(_QWORD *)(v78 + 32);
              if ( (*(_BYTE *)(v79 + 10) & 5) != 0 )
              {
                v80 = *(_QWORD *)(v79 + 24);
              }
              else
              {
                LODWORD(v80) = (unsigned int)MmMapLockedPagesSpecifyCache((PMDL)v79, 0, MmCached, 0LL, 0, 0x40000010u);
                v78 = v202;
                v70 = v190;
              }
              if ( (*(_DWORD *)(a1 + 580) & 4) != 0 )
              {
                v81 = *(_DWORD *)(a1 + 168) & 0xFFFFF | v201 & 0xBFF00000 | ((v196 & 1) << 30);
                LODWORD(v201) = v81;
                if ( v196 == 1 || !v196 )
                  LODWORD(v201) = v81 & 0xC00FFFFF;
                (*v193)[20] = v201;
              }
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v8 + 1) + 60LL));
              v82 = *((_QWORD *)v8 + 1);
              *(_QWORD *)v70 = v82;
              *((_DWORD *)v70 + 2) = 1;
              *(_DWORD *)(v82 + 100) = *v8;
              LOBYTE(BufferSize) = a4;
              LOBYTE(v177) = v179;
              LOWORD(v176) = *(_WORD *)(a1 + 174);
              if ( (int)TcpSegmentTcbSend(
                          a1,
                          (int)v70,
                          (int)v8,
                          (int)v80 + 264,
                          v78,
                          v189,
                          v15,
                          v176,
                          v177,
                          BufferSize,
                          a8) < 0 )
                break;
              if ( Microsoft_Windows_Networking_CorrelationEnabled )
              {
                v159 = TcpFindAndTransferActivityIDForSend(v190);
                if ( v159 )
                {
                  v160 = 19LL;
                  v161 = v159;
                }
                else
                {
                  v160 = 20LL;
                  v161 = a1;
                }
                TcpipTransferActivityIDToNBL(*v193, v161, v160);
              }
              *(_QWORD *)(v20 + 32) += v195;
              LODWORD(v18) = v189;
              LODWORD(v11) = v11 - v189;
              v62 = v185 - v189;
              v193 = (__int64 **)*v193;
              v185 -= v189;
              *(_WORD *)v204 |= 1u;
              v84 = *(_WORD *)(a1 + 552);
              if ( v84 && (v84 & 1) != 0 )
              {
                ++*(_QWORD *)(**(_QWORD **)(a1 + 664) + 32LL);
                LODWORD(v18) = v189;
              }
              if ( dword_1C01B8064 == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
              {
                v226[0] = a1;
                v226[1] = 0LL;
                Template_pqq(v18, (unsigned int)&TCP_LSO, (unsigned int)v226, a1, v18, v62);
                v62 = v185;
              }
              if ( (unsigned int)v11 < (unsigned int)v191 )
                goto LABEL_149;
              v61 = v200;
            }
            v162 = v193;
            LOBYTE(v83) = 1;
            (*v193)[14] = 305419896LL;
            NetioDereferenceNetBufferList(*v162, v83);
            *v193 = 0LL;
          }
        }
LABEL_149:
        v12 = v179;
      }
    }
    goto LABEL_21;
  }
  v120 = *(unsigned __int16 *)(v18 + 24);
  v121 = *(char **)(a1 + 632);
  LODWORD(v18) = v120;
  v190 = v121;
  if ( v120 == 2 )
  {
    v122 = 0;
  }
  else
  {
    if ( v120 != 23 )
      goto LABEL_21;
    v122 = 41;
  }
  if ( v121 )
  {
    if ( *((_DWORD *)v121 + 6) == 6 )
    {
      v123 = *((_DWORD *)v121 + 8);
      if ( (v123 & 0x10) == 0 )
      {
        v124 = 23;
        if ( !v122 )
          v124 = 2;
        v186 = v124;
        if ( (v123 & 0x1000) == 0 )
        {
          RtlAcquireWriteLock(v121, &v218);
          v148 = (signed __int32 *)(v190 + 32);
          _m_prefetchw(v190 + 32);
          v149 = *v148;
          do
          {
            v150 = v149;
            v149 = _InterlockedCompareExchange((volatile signed __int32 *)v190 + 8, v149 | 0x1000, v149);
          }
          while ( v150 != v149 );
          if ( (v149 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(v186, 6, 0, 0, 0, (__int64)(v190 + 328));
          KeReleaseInStackQueuedSpinLock(&v218);
          v12 = v179;
          v121 = v190;
          v9 = a4;
        }
        LODWORD(v18) = 2048;
        if ( (*((_DWORD *)v121 + 42) & 0x800) != 0 )
        {
          if ( (v121[396] & 8) != 0 )
            goto LABEL_19;
        }
        else if ( gIPSecNumIPsecLsoOffloadIf && (v121[396] & 6) == 6 )
        {
          goto LABEL_19;
        }
      }
    }
  }
LABEL_21:
  if ( !(_DWORD)v11 && v199 )
    goto LABEL_67;
  v192 = v12;
  v21 = (__int64 *)NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
                     TcpSendNetBufferListPool,
                     260LL,
                     v12,
                     16LL,
                     TcpTcbSendDatagramsComplete,
                     0LL);
  LODWORD(v18) = (_DWORD)v193;
  *v193 = v21;
  if ( !v21 )
    goto LABEL_67;
  v22 = v21[2];
  v23 = *(unsigned __int16 *)(v22 + 10);
  v24 = v22 + 16;
  v25 = v21[1];
  v26 = v23 + v24;
  v21[26] = *(unsigned int *)(a1 + 56);
  v27 = *(_QWORD *)(a1 + 632);
  *(_QWORD *)v181 = v26;
  v184 = (KSPIN_LOCK *)v25;
  if ( v27 )
  {
    v28 = v27 + 592;
    if ( *(_QWORD *)(v27 + 616) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 600));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(v27 + 592)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &v222);
        _InterlockedIncrement((volatile signed __int32 *)(v28 + 8));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v222);
      }
      v29 = *(_QWORD **)(v28 + 24);
      if ( v29 )
      {
        if ( (*(_DWORD *)(v28 + 16) & 0x20) == 0 )
        {
          v14 = v29[1] ? v29[2] : *v29;
          if ( v14 )
          {
            do
            {
              v30 = dword_1C01BB1E0;
              if ( (dword_1C01BB1E0 & 1) != 0 )
                goto LABEL_375;
            }
            while ( v30 != _InterlockedCompareExchange(&dword_1C01BB1E0, dword_1C01BB1E0 + 2, dword_1C01BB1E0) );
            v31 = *(_QWORD *)(qword_1C01BB1D8 + 8);
            v212 = v14;
            v32 = (*(__int64 (__fastcall **)(__int64 *))(v31 + 40))(&v212);
            LODWORD(v191) = v32;
            if ( _InterlockedExchangeAdd(&dword_1C01BB1E0, 0xFFFFFFFE) == 3 )
            {
              v163 = *(void **)(qword_1C01BB1D8 + 24);
              *(_QWORD *)(qword_1C01BB1D8 + 24) = 0LL;
              RtlAcquireWriteLock(&qword_1C01BB1E8, &v219);
              qword_1C01BB1D8 = 0LL;
              KeReleaseInStackQueuedSpinLock(&v219);
              NmrClientDetachProviderComplete(v163);
              v32 = (int)v191;
            }
            if ( v32 < 0 )
LABEL_375:
              v14 = 0LL;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
        v14 = 0LL;
      }
      v26 = *(_QWORD *)v181;
      v25 = (__int64)v184;
    }
    else
    {
      v14 = 0LL;
    }
    v20 = v198;
  }
  v33 = v193;
  (*v193)[21] = v14;
  v18 = *(_QWORD *)(v25 + 32);
  if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
  {
    v34 = *(char **)(v18 + 24);
  }
  else
  {
    v34 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000010u);
    v25 = (__int64)v184;
    v26 = *(_QWORD *)v181;
  }
  v35 = v34 + 264;
  v190 = v34 + 264;
  if ( (_DWORD)v11 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)v8 + 1) + 60LL));
    v18 = *((_QWORD *)v8 + 1);
    *(_QWORD *)v26 = v18;
    *(_DWORD *)(v26 + 8) = 1;
    *(_DWORD *)(v18 + 100) = *v8;
  }
  else
  {
    *(_QWORD *)v26 = 0LL;
    *(_DWORD *)(v26 + 8) = 0;
  }
  v36 = *(_QWORD *)(a1 + 688);
  if ( v36 )
  {
    v37 = *(__int64 **)(v36 + 16);
    v191 = v37;
  }
  else
  {
    v37 = 0LL;
    v191 = 0LL;
  }
  SpinLock = (PKSPIN_LOCK)(*v33 + 1);
  while ( 1 )
  {
    if ( !(_DWORD)v11 )
    {
      v38 = 0;
      goto LABEL_53;
    }
    v38 = *(_DWORD *)(a1 + 168);
    if ( (unsigned int)v11 < v38 )
      break;
LABEL_53:
    if ( !v37 || v8 != &v207 || !v38 || (*(_DWORD *)(a1 + 116) & 0x200000) != 0 )
    {
LABEL_54:
      if ( *v8 - *(_DWORD *)(a1 + 132) < 0 )
      {
        ++*(_DWORD *)(v20 + 40);
        if ( (*(_DWORD *)(a1 + 580) & 0x400000) != 0 )
          goto LABEL_58;
        v109 = *(_DWORD *)(a1 + 116);
        if ( v109 >= 0 )
          goto LABEL_58;
        v107 = *(_DWORD *)(a1 + 176);
        v110 = v107 - *v8;
        if ( v110 < 0 || (int)(v110 - v38) > 0 )
          goto LABEL_58;
        if ( (v38 >= *(_DWORD *)(a1 + 168) || (*(_WORD *)(a1 + 120) & 0x800) != 0)
          && (*(_WORD *)(a1 + 120) & 0x800) == 0 )
        {
          goto LABEL_58;
        }
        *(_DWORD *)(a1 + 116) = v109 & 0x7FFFFFFF;
        v108 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_58;
        }
        v164 = 15LL;
      }
      else
      {
        ++*(_QWORD *)(v20 + 32);
        if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 159LL) != 1 )
          goto LABEL_58;
        if ( (*(_WORD *)(a1 + 120) & 0x800) != 0 )
          goto LABEL_58;
        if ( v38 != *(_DWORD *)(a1 + 168) )
          goto LABEL_58;
        v106 = *(_DWORD *)(a1 + 116);
        if ( v106 < 0 )
          goto LABEL_58;
        if ( (*(_DWORD *)(a1 + 580) & 0x400080) != 0 )
          goto LABEL_58;
        v107 = *v8;
        *(_DWORD *)(a1 + 116) = v106 | 0x80000000;
        *(_DWORD *)(a1 + 176) = v107;
        v108 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_58;
        }
        v164 = 16LL;
      }
      WPP_SF_qd(*((_QWORD *)v108 + 3), v164, &WPP_bccf33d8074e3ac5b6d333320b62a0a2_Traceguids, a1, v107);
      v35 = v190;
      v25 = (__int64)v184;
LABEL_58:
      if ( SpinLock != (PKSPIN_LOCK)(*v193 + 1) )
      {
        LOBYTE(v35) = 1;
        NetBufferMdlAndData = NetioAllocateNetBufferMdlAndData(TcpSendNetBufferPool, 260LL, v192, v35);
        v184 = (KSPIN_LOCK *)NetBufferMdlAndData;
        v25 = NetBufferMdlAndData;
        if ( !NetBufferMdlAndData )
          goto LABEL_63;
        v116 = *(_QWORD *)(NetBufferMdlAndData + 32);
        if ( (*(_BYTE *)(v116 + 10) & 5) != 0 )
        {
          v117 = *(char **)(v116 + 24);
        }
        else
        {
          v117 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v116, 0, MmCached, 0LL, 0, 0x40000010u);
          v25 = (__int64)v184;
        }
        LODWORD(v35) = (_DWORD)v117 + 264;
        v190 = v117 + 264;
      }
      LOBYTE(BufferSize) = a4;
      LOBYTE(v177) = v179;
      LOWORD(v176) = 0;
      if ( (int)TcpSegmentTcbSend(a1, v181[0], (int)v8, (int)v35, v25, v38, v15, v176, v177, BufferSize, a8) < 0 )
        goto LABEL_63;
      v39 = SpinLock;
      LODWORD(v11) = v11 - v38;
      v25 = (__int64)v184;
      SpinLock = v184;
      *v39 = (KSPIN_LOCK)v184;
      v40 = *(_WORD *)(a1 + 552);
      if ( !v40 )
        goto LABEL_61;
      v37 = v191;
      if ( (v40 & 1) != 0 )
      {
        v98 = *(unsigned __int64 **)(a1 + 664);
        v18 = *v98;
        ++*(_QWORD *)(*v98 + 32);
      }
      goto LABEL_62;
    }
    v112 = *v8;
    if ( *v8 - *((_DWORD *)v37 + 2) < 0 )
    {
      v37 = *(__int64 **)(*(_QWORD *)(a1 + 688) + 16LL);
      v191 = v37;
    }
    v113 = v37;
    while ( 1 )
    {
      if ( v112 - *((_DWORD *)v113 + 2) < 0 )
        goto LABEL_245;
      v114 = v112 - *((_DWORD *)v113 + 3) < 0;
      v191 = v113;
      if ( v114 )
        break;
      v113 = (__int64 *)*v113;
      if ( !v113 )
        goto LABEL_245;
    }
    v114 = v112 - *((_DWORD *)v113 + 2) < 0;
    v214 = v113;
    if ( v114 || (int)(v38 + v112 - *((_DWORD *)v113 + 3)) > 0 )
    {
LABEL_245:
      v25 = (__int64)v184;
      goto LABEL_54;
    }
    v136 = *(_OWORD *)v8;
    v137 = *((_OWORD *)v8 + 1);
    v204 = (volatile signed __int32 *)*((_QWORD *)v8 + 1);
    v216[0] = v136;
    v217 = *((_QWORD *)v8 + 4);
    v216[1] = v137;
    *v8 = v112 + v38;
    TcpLocateTcbSend(a1, v216, v8);
    v138 = v204;
    LODWORD(v11) = v11 - v38;
    if ( v204 == *((volatile signed __int32 **)v8 + 1) )
    {
      v25 = (__int64)v184;
LABEL_61:
      v37 = v191;
      goto LABEL_62;
    }
    do
    {
      v138 = *(volatile signed __int32 **)v138;
      if ( v138 )
      {
        _InterlockedIncrement(v138 + 15);
        ++*(_DWORD *)(*(_QWORD *)v181 + 8LL);
      }
    }
    while ( v138 != *((volatile signed __int32 **)v8 + 1) );
    v37 = v214;
    v20 = v198;
    v25 = (__int64)v184;
    v191 = v214;
LABEL_62:
    if ( !(_DWORD)v11 )
      goto LABEL_63;
    v35 = v190;
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x200000) != 0
    || !*((_QWORD *)v8 + 1)
    || (unsigned int)v11 >= (unsigned int)*((_QWORD *)v8 + 2)
    || (unsigned int)v11 >= *(_DWORD *)(a1 + 156) >> 1
    || v8 != &v207 )
  {
    v38 = v11;
    goto LABEL_53;
  }
  if ( *(int *)(a1 + 108) >= 4 )
  {
    *(_DWORD *)(a1 + 580) |= 0x100u;
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
    {
      v165 = *(_QWORD *)(a1 + 16);
      v230[0] = a1;
      v230[1] = 0LL;
      Template_pqpqqp(
        v11,
        (unsigned int)&TCP_SWS_AVOIDANCE_BEGIN,
        (unsigned int)v230,
        a1,
        *(_DWORD *)(v165 + 176),
        v11,
        *(_DWORD *)(a1 + 264),
        *(_DWORD *)(a1 + 192),
        *(_DWORD *)(a1 + 156));
    }
    v125 = *(_DWORD *)(a1 + 736);
    if ( !v125
      || (TimerTcb = TcpQueryTimerTcb(a1, 129LL), v18 = *(_QWORD *)(a1 + 16), TimerTcb > *(_DWORD *)(v18 + 176)) )
    {
      v18 = *(_QWORD *)(a1 + 56);
      v126 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL);
      v127 = v126 + a8;
      if ( v126 + a8 != v125 )
      {
        if ( !v127 )
          v127 = 1;
        *(_DWORD *)(a1 + 736) = v127;
        v128 = *(_DWORD *)(a1 + 728);
        if ( !v128 || v127 - v128 < 0 )
        {
          v135 = TcpGetAndWriteLockPartitionAtDpcLevel(v18, &v221);
          if ( (unsigned __int8)RtlIsTimerWheelSuspended(v135[3]) )
            RtlResumeTimerWheel(v135[3], a8);
          if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v135[3], a1 + 712) )
            TcpPartitionUpdateNextExpirationTick(v135, *(unsigned int *)(a1 + 728));
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v221);
        }
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
      {
        LODWORD(v18) = v194;
        v167 = 48LL * v194;
        v168 = TimerTable[v167 + 4];
        v169 = v168 ? v168 - 1 : 2;
        if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
        {
          v228[1] = 0LL;
          v228[0] = a1;
          Template_pqqqxxii(
            48 * v194,
            48 * v194 + v169,
            (unsigned int)v228,
            a1,
            6,
            v126,
            v194,
            TimerTable[v167 + 3],
            TimerTable[v167 + 2],
            TimerTable[48 * v194 + 5 + v169],
            TimerTable[48 * v194 + 8 + v169]);
        }
      }
    }
  }
LABEL_63:
  v41 = v193;
  v42 = *v193;
  if ( *v193 && v42 + 1 == (__int64 *)SpinLock )
  {
    v42[14] = 305419896LL;
    LOBYTE(v42) = 1;
    NetioDereferenceNetBufferList(*v41, v42);
    *v41 = 0LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled && *v41 )
  {
    v170 = TcpFindAndTransferActivityIDForSend(*(_QWORD *)v181);
    if ( v170 )
    {
      v171 = 21LL;
      v172 = v170;
    }
    else
    {
      v171 = 22LL;
      v172 = a1;
    }
    TcpipTransferActivityIDToNBL(*v41, v172, v171);
  }
LABEL_67:
  v43 = *(_DWORD *)(a1 + 132);
  if ( *v8 - v43 > 0 )
  {
    if ( (*(_BYTE *)(a1 + 552) & 0x40) != 0 )
    {
      v94 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL);
      if ( !*(_DWORD *)(v94 + 20) )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          LODWORD(v18) = v194;
          v95 = MEMORY[0xFFFFF78000000008];
          v96 = &TimerTable[48 * v194];
          if ( MEMORY[0xFFFFF78000000008] != v96[3] )
          {
            v129 = KeQueryPerformanceCounter(&v213);
            v130 = v213;
            v131 = v129;
            v132 = *((_WORD *)v96 + 16);
            v18 = ((1000000 * HIDWORD(v129.QuadPart) / (unsigned __int64)v213.QuadPart) << 32)
                + (((1000000 * HIDWORD(v129.QuadPart) % (unsigned __int64)v213.QuadPart) << 32)
                 + 1000000LL * v129.LowPart)
                / v213.QuadPart;
            if ( v132 )
              v133 = v132 - 1;
            else
              v133 = 2;
            if ( (__int64)(v96[v133 + 5] - v131.QuadPart) > 0 )
              v96[v132 + 5] = v96[v133 + 5];
            else
              v96[v132 + 5] = v131.QuadPart;
            if ( (__int64)(v96[v133 + 11] - v18) > 0 )
            {
              v96[v132 + 11] = v96[v133 + 11];
              v18 = v96[v133 + 11];
            }
            else
            {
              v96[v132 + 11] = v18;
            }
            v96[v132 + 8] = v130.QuadPart;
            v96[v132 + 14] = v95;
            v134 = *((_WORD *)v96 + 16) + 1;
            v96[2] = v18;
            v96[3] = v95;
            *((_WORD *)v96 + 16) = v134 % 3;
          }
          v97 = v96[2];
        }
        else
        {
          LODWORD(v97) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        *(_DWORD *)(v94 + 20) = v97;
        *(_DWORD *)(v94 + 24) = v43;
      }
    }
    if ( !*(_QWORD *)(a1 + 504) && (*(_BYTE *)(a1 + 568) & 0x10) == 0 )
    {
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (LODWORD(v18) = 4096, (*(_WORD *)(a1 + 578) & 0x1000) != 0)) )
      {
        v44 = a8;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v224[1] = 0LL;
          BugCheckOnFailurea = *(_DWORD *)(a1 + 132);
          v224[0] = a1;
          Template_pqqqq(
            v18,
            (unsigned int)&TCP_SRTT_MEASUREMENT_STARTED,
            (unsigned int)v224,
            a1,
            BugCheckOnFailurea,
            a8,
            0,
            0);
        }
      }
      else
      {
        v44 = a8;
      }
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v45 = v194;
        v46 = MEMORY[0xFFFFF78000000008];
        v47 = &TimerTable[48 * v194];
        if ( MEMORY[0xFFFFF78000000008] != v47[3] )
        {
          v99 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v100 = PerformanceFrequency;
          v101 = v99;
          v102 = *((_WORD *)v47 + 16);
          v103 = ((1000000 * HIDWORD(v99.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
               + (((1000000 * HIDWORD(v99.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                + 1000000LL * v99.LowPart)
               / PerformanceFrequency.QuadPart;
          if ( v102 )
            v104 = v102 - 1;
          else
            v104 = 2;
          if ( (__int64)(v47[v104 + 5] - v101.QuadPart) > 0 )
            v47[v102 + 5] = v47[v104 + 5];
          else
            v47[v102 + 5] = v101.QuadPart;
          if ( (__int64)(v47[v104 + 11] - v103) > 0 )
          {
            v47[v102 + 11] = v47[v104 + 11];
            v103 = v47[v104 + 11];
          }
          else
          {
            v47[v102 + 11] = v103;
          }
          v47[v102 + 8] = v100.QuadPart;
          v47[v102 + 14] = v46;
          v105 = *((_WORD *)v47 + 16) + 1;
          v47[2] = v103;
          v47[3] = v46;
          *((_WORD *)v47 + 16) = v105 % 3;
        }
        v48 = v47[2];
      }
      else
      {
        v48 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        v45 = v194;
      }
      v49 = *(_WORD *)(a1 + 120);
      *(_QWORD *)(a1 + 504) = v48;
      *(_DWORD *)(a1 + 512) = *(_DWORD *)(a1 + 132);
      v50 = 0x2000LL;
      if ( (v49 & 0x3000) == 0x2000 )
      {
        *(_WORD *)(a1 + 120) = v49 | 0x7000;
        if ( *(_DWORD *)(a1 + 732) )
          TcpStopTimerTcbAndTraceInternal(a1, 0LL, 0LL);
        LOBYTE(v50) = 1;
        v139 = TcpComputeRtoTcbSend(a1, v50);
        *(_DWORD *)(a1 + 524) += v139;
        TcpStartTimerTcbAndTraceInternal(a1, 0, v139, v44, v45, 0);
      }
    }
    if ( (*(_BYTE *)(a1 + 567) & 7) == 2 && (*(_BYTE *)(a1 + 120) & 1) == 0 )
      TcpCcmNotifyEvent(a1, 5, *v8 - *(_DWORD *)(a1 + 132), *(_DWORD *)(a1 + 132), BugCheckOnFailure, 0);
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
      && (*(_BYTE *)(a1 + 567) & 7) != 2
      && dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
    {
      v227[0] = a1;
      v227[1] = 0LL;
      v173 = TcpComputeRtoTcbSend(a1, 0LL);
      Template_pqqqqqqqq(
        *(_DWORD *)(a1 + 332),
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)v227,
        a1,
        *(_DWORD *)(a1 + 192),
        *(_DWORD *)(a1 + 152),
        *(_BYTE *)v8 - *(_BYTE *)(a1 + 132),
        *(_DWORD *)(a1 + 128),
        *(_DWORD *)(a1 + 496),
        *(_DWORD *)(a1 + 500),
        v173,
        *(_DWORD *)(a1 + 332));
    }
    *(_DWORD *)(a1 + 132) = *v8;
  }
  if ( v8 == &v207 && *v8 != *(_DWORD *)(a1 + 128) )
  {
    *(_DWORD *)(a1 + 128) = *v8;
    v51 = *((_QWORD *)v8 + 1);
    *(_QWORD *)(a1 + 288) = v51;
    if ( v51 )
    {
      *(_QWORD *)(a1 + 296) = *((_QWORD *)v8 + 2);
      *(_QWORD *)(a1 + 304) = *((_QWORD *)v8 + 3);
      *(_DWORD *)(a1 + 312) = v8[8];
    }
  }
  if ( v199 && (a4 & 0x10) != 0 )
  {
    v52 = *(_DWORD *)(a1 + 580);
    v53 = *(unsigned __int8 *)(a1 + 172);
    *(_DWORD *)(a1 + 116) &= 0xFFFD7FFF;
    v54 = v53 + ((v52 >> 23) & 3);
    if ( v54 < 2 )
      *(_DWORD *)(a1 + 580) = v52 ^ (v52 ^ (v54 << 23)) & 0x1800000;
    else
      *(_DWORD *)(a1 + 580) = v52 & 0xFE7FFFFF | 0x1000000;
    *(_DWORD *)(a1 + 520) = *(_DWORD *)(a1 + 316);
    *(_BYTE *)(a1 + 172) = 0;
  }
  return v199;
}
