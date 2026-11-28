/*
 * XREFs of TcpCreateAndAcceptTcb @ 0x1C00B3380
 * Callers:
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C013085C (TcpSynTcbReceive.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C003FEB0 (TcpApplySynOptionsToTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 *     TcpipEvaluateTlFilter @ 0x1C0042A18 (TcpipEvaluateTlFilter.c)
 *     TcpInsertTcb @ 0x1C0046800 (TcpInsertTcb.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     InetInspectCleanupEndpoint @ 0x1C007F040 (InetInspectCleanupEndpoint.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     TcpTcbStartFineRttEstimation @ 0x1C00AC38C (TcpTcbStartFineRttEstimation.c)
 *     TcpInvokeCcb @ 0x1C00BCB50 (TcpInvokeCcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     RngGetBufferRngPool @ 0x1C00C0C70 (RngGetBufferRngPool.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetGetRandomRngNumber @ 0x1C01174B8 (InetGetRandomRngNumber.c)
 *     TcpDereferenceSynTcb @ 0x1C0117820 (TcpDereferenceSynTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 *     EtwEx_tidActivityInfo @ 0x1C011B720 (EtwEx_tidActivityInfo.c)
 *     TcpCloseTcb @ 0x1C011C064 (TcpCloseTcb.c)
 *     TcpTcbApplyRcvScaleFactor @ 0x1C011FBEC (TcpTcbApplyRcvScaleFactor.c)
 *     TcpTcbIssueOrCancelPathBwEstimation @ 0x1C011FDE4 (TcpTcbIssueOrCancelPathBwEstimation.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C0120094 (TcpTcbSelectRcvScaleFactor.c)
 *     Template_pqz @ 0x1C0121E90 (Template_pqz.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 *     Template_qqqp @ 0x1C0122610 (Template_qqqp.c)
 *     TraceLoggingProviderEnabled @ 0x1C012275C (TraceLoggingProviderEnabled.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C0123678 (TcpSynchronizeTcbDelivery.c)
 *     TcpUpdateIsnPartition @ 0x1C0126F70 (TcpUpdateIsnPartition.c)
 *     TcpCloseSynTcb @ 0x1C0128ADC (TcpCloseSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C0129888 (TcpReplaceSynTcb.c)
 *     TcpTcbIsAutotuningEnabled @ 0x1C0131890 (TcpTcbIsAutotuningEnabled.c)
 */

PSLIST_ENTRY __fastcall TcpCreateAndAcceptTcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        void *a8,
        void *a9,
        int a10,
        __int64 a11,
        _SLIST_ENTRY *a12)
{
  __int64 v16; // rax
  __int64 v17; // rsi
  PSLIST_ENTRY v18; // rdi
  __int64 v19; // rdx
  __int64 (__fastcall *v20)(__int64, __int64, __int64, __int64); // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // ecx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // r8
  bool v33; // al
  void *v34; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v36; // rdx
  _SLIST_ENTRY *v37; // rax
  unsigned __int8 v38; // al
  _SLIST_ENTRY *v39; // rcx
  char v40; // dl
  char v41; // dl
  int Next_high; // ecx
  _SLIST_ENTRY *v43; // rsi
  _SLIST_ENTRY *v44; // rax
  void *v45; // rsi
  int v46; // eax
  __int64 v47; // rdx
  int v48; // ecx
  __int64 v49; // rcx
  ADDRESS_FAMILY *v50; // rsi
  __int16 v51; // dx
  ADDRESS_FAMILY *v52; // rax
  ADDRESS_FAMILY v53; // cx
  UCHAR v54; // al
  int v55; // edx
  int v56; // ecx
  __int64 v57; // r8
  __int16 v58; // cx
  __int16 *v59; // r15
  __int16 *v60; // rsi
  _BYTE *v61; // rdx
  int v62; // ecx
  unsigned __int64 v63; // r8
  int v64; // r9d
  signed __int64 v65; // rcx
  unsigned int v66; // edx
  unsigned int v67; // r13d
  __int64 v68; // rbx
  int v69; // eax
  __int64 v70; // rcx
  __int64 v71; // r9
  int v72; // eax
  int v73; // edx
  char v74; // cl
  int v75; // ecx
  unsigned int v76; // ecx
  __int16 v77; // cx
  int v78; // eax
  bool v79; // zf
  char v80; // al
  _SLIST_ENTRY *v81; // r8
  __int64 *v82; // rdx
  __int64 v83; // rax
  UCHAR v84; // dl
  const struct _TlgProvider_t *v85; // rcx
  ULONGLONG v86; // r8
  unsigned __int64 v87; // rdx
  PSLIST_ENTRY result; // rax
  unsigned __int32 v89; // eax
  int inserted; // eax
  __int64 *v91; // rdx
  _SLIST_ENTRY *v92; // rax
  __int64 v93; // r8
  __int64 *v94; // rcx
  unsigned __int64 v95; // rbx
  KSPIN_LOCK v96; // rbx
  KSPIN_LOCK *v97; // rsi
  unsigned __int64 v98; // rbx
  __int64 v99; // r14
  __int64 *v100; // rax
  void *v101; // rcx
  __int64 v102; // rax
  _SLIST_ENTRY *v103; // r15
  KSPIN_LOCK *v104; // rcx
  bool v105; // sf
  ULONG ActiveProcessorCount; // eax
  __int64 v107; // r10
  ULONG i; // r11d
  unsigned int j; // r9d
  volatile signed __int32 *v110; // r8
  __int32 v111; // ecx
  int v112; // eax
  __int32 v113; // ecx
  unsigned int v114; // edx
  unsigned int v115; // eax
  unsigned __int8 v116; // r14
  __int64 v117; // r12
  volatile signed __int32 *v118; // rsi
  __int64 v119; // rax
  __int16 v120; // r14
  unsigned int v121; // eax
  int updated; // r14d
  signed __int32 v123; // eax
  size_t v124; // r8
  char *v125; // rsi
  char *v126; // rsi
  int v127; // r9d
  int v128; // r8d
  int v129; // edx
  int v130; // r10d
  int v131; // r10d
  int v132; // r11d
  int v133; // edx
  int v134; // r8d
  int v135; // r13d
  int v136; // r9d
  int v137; // r10d
  int v138; // r11d
  int v139; // edx
  int v140; // r8d
  int v141; // r9d
  int v142; // r15d
  int v143; // r10d
  int v144; // r14d
  int v145; // edx
  int v146; // r12d
  int v147; // r11d
  int v148; // r10d
  int v149; // r9d
  int v150; // r8d
  int v151; // r11d
  int v152; // edx
  int v153; // r10d
  int v154; // r9d
  int v155; // r8d
  int v156; // r11d
  int v157; // r10d
  int v158; // edx
  int v159; // r8d
  int v160; // r9d
  int v161; // r10d
  int v162; // edx
  int v163; // r8d
  int v164; // r9d
  int v165; // r10d
  int v166; // edx
  int v167; // r8d
  int v168; // r9d
  int v169; // r10d
  int v170; // edx
  int v171; // r11d
  int v172; // r8d
  int v173; // r9d
  int v174; // r10d
  int v175; // edx
  int v176; // r8d
  int v177; // r9d
  int v178; // ecx
  int v179; // edx
  int v180; // r8d
  int v181; // r10d
  int v182; // r9d
  int v183; // ecx
  int v184; // edx
  int v185; // r8d
  int v186; // r10d
  int v187; // ecx
  int v188; // r11d
  int v189; // r9d
  int v190; // r10d
  int v191; // r8d
  int v192; // edx
  int v193; // ecx
  int v194; // eax
  int v195; // eax
  __int64 v196; // r9
  _SLIST_ENTRY *v197; // rcx
  int v198; // eax
  int v199; // [rsp+28h] [rbp-D8h]
  char v200[3]; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned int LockArray_high; // [rsp+64h] [rbp-9Ch]
  int v202; // [rsp+68h] [rbp-98h]
  int v203; // [rsp+6Ch] [rbp-94h]
  int v204; // [rsp+70h] [rbp-90h]
  int v205; // [rsp+74h] [rbp-8Ch]
  int v206; // [rsp+78h] [rbp-88h]
  int v207; // [rsp+7Ch] [rbp-84h]
  int v208; // [rsp+80h] [rbp-80h]
  void *Src; // [rsp+88h] [rbp-78h]
  __int64 v210; // [rsp+90h] [rbp-70h]
  _SLIST_ENTRY *v211; // [rsp+98h] [rbp-68h]
  void *v212; // [rsp+A0h] [rbp-60h]
  int v213; // [rsp+A8h] [rbp-58h]
  int v214; // [rsp+ACh] [rbp-54h]
  __int64 v215; // [rsp+B0h] [rbp-50h]
  __int64 v216; // [rsp+B8h] [rbp-48h]
  __int64 v217; // [rsp+C0h] [rbp-40h]
  __int64 v218; // [rsp+C8h] [rbp-38h]
  __int64 v219; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v220; // [rsp+D8h] [rbp-28h]
  __int64 v221; // [rsp+E0h] [rbp-20h]
  __int16 Argument2[2]; // [rsp+E8h] [rbp-18h] BYREF
  int v223; // [rsp+ECh] [rbp-14h]
  int v224; // [rsp+F0h] [rbp-10h]
  __int64 v225; // [rsp+F8h] [rbp-8h]
  __int64 v226; // [rsp+100h] [rbp+0h]
  __int16 v227; // [rsp+108h] [rbp+8h]
  __int16 v228; // [rsp+10Ah] [rbp+Ah]
  int v229; // [rsp+10Ch] [rbp+Ch]
  int v230; // [rsp+110h] [rbp+10h]
  int v231; // [rsp+114h] [rbp+14h]
  __int128 v232; // [rsp+118h] [rbp+18h] BYREF
  __int128 v233; // [rsp+128h] [rbp+28h]
  _BYTE *v234; // [rsp+138h] [rbp+38h]
  _QWORD v235[5]; // [rsp+140h] [rbp+40h] BYREF
  int v236; // [rsp+168h] [rbp+68h]
  _QWORD v237[3]; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int8 v238; // [rsp+188h] [rbp+88h]
  _QWORD v239[20]; // [rsp+190h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+230h] [rbp+130h] BYREF
  _QWORD v241[2]; // [rsp+248h] [rbp+148h] BYREF
  _QWORD v242[2]; // [rsp+258h] [rbp+158h] BYREF
  _QWORD v243[2]; // [rsp+268h] [rbp+168h] BYREF
  _QWORD v244[2]; // [rsp+278h] [rbp+178h] BYREF
  _QWORD v245[2]; // [rsp+288h] [rbp+188h] BYREF

  v217 = a5;
  v218 = a6;
  v210 = a7;
  v212 = a8;
  Src = a9;
  v216 = a11;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v16 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v16 >= *(_DWORD *)TcpEndpointPool )
    v16 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
  v17 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v16);
  if ( !*(_BYTE *)(v17 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v16));
  ++*(_DWORD *)(v17 + 20);
  v18 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v17);
  if ( !v18 )
  {
    v19 = *(unsigned int *)(v17 + 44);
    v20 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v17 + 48);
    v21 = *(unsigned int *)(v17 + 40);
    v22 = *(unsigned int *)(v17 + 36);
    ++*(_DWORD *)(v17 + 24);
    v18 = (PSLIST_ENTRY)v20(v22, v19, v21, v17);
    if ( !v18 )
    {
      if ( v210 )
        InetInspectCleanupEndpoint(v210);
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v23, &TCPIP_MEMORY_FAILURES, v24, L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
      goto LABEL_145;
    }
  }
  memset(v18, 0, 0x348uLL);
  *((_DWORD *)&v18[47].Next + 2) = -1;
  v25 = **(_DWORD **)(a1 + 88);
  v221 = 0LL;
  v220 = 0LL;
  v219 = *(_QWORD *)(a2 + 40);
  v26 = *(_QWORD *)(a2 + 48);
  LODWORD(v221) = v25;
  v27 = (*(__int64 (__fastcall **)(__int64 *))(v26 + 248))(&v219);
  v28 = v220;
  if ( v27 < 0 )
    v28 = 0LL;
  *((_QWORD *)&v18[46].Next + 1) = v28;
  if ( !v28 )
  {
    if ( v210 )
      InetInspectCleanupEndpoint(v210);
    v29 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v29 >= *(_DWORD *)TcpEndpointPool )
      v29 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v30 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v29);
    if ( !*(_BYTE *)(v30 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v29));
    ++*(_DWORD *)(v30 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v30) < *(_WORD *)(v30 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v30, v18);
    }
    else
    {
      ++*(_DWORD *)(v30 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v30 + 56))(v18, v30);
    }
    goto LABEL_145;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v241[0] = v18;
    v241[1] = 0LL;
    EtwEx_tidActivityInfo(v28, &ActivityStart, v241);
  }
  KeInitializeSpinLock((PKSPIN_LOCK)v18);
  *((_DWORD *)&v18[6].Next + 2) = 1;
  v31 = *(_QWORD *)(a1 + 32);
  *((_QWORD *)&v18->Next + 1) = v31;
  _InterlockedIncrement((volatile signed __int32 *)(v31 + 16));
  v18[1].Next = (_SLIST_ENTRY *)a2;
  v32 = *(_QWORD *)(a2 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v32
                                    + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 2uLL);
  *((_WORD *)&v18[38].Next + 5) = *(_WORD *)(a2 + 24);
  if ( *(_QWORD *)(a1 + 40) == a2 )
    HIDWORD(v18[7].Next) &= ~0x10u;
  else
    HIDWORD(v18[7].Next) |= 0x10u;
  v18[39].Next = (_SLIST_ENTRY *)a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  WORD1(v18[38].Next) |= 1u;
  if ( a3 )
  {
    *((_QWORD *)&v18[41].Next + 1) = *(_QWORD *)(a3 + 96);
    v33 = (*(_BYTE *)(a3 + 131) & 4) != 0;
    *(_QWORD *)(a3 + 96) = 0LL;
    WORD1(v18[38].Next) = WORD1(v18[38].Next) & 0xFDFF | (v33 << 9);
  }
  else
  {
    *((_QWORD *)&v18[41].Next + 1) = v210;
  }
  *((_WORD *)&v18[7].Next + 4) |= 1u;
  *((_QWORD *)&v18[27].Next + 1) = v18 + 26;
  v34 = *(void **)(a1 + 48);
  *((_QWORD *)&v18[39].Next + 1) = v34;
  ObfReferenceObject(v34);
  v18[41].Next = *(_SLIST_ENTRY **)(a1 + 72);
  Next = v18[1].Next;
  *((_QWORD *)&v18[40].Next + 1) = MEMORY[0xFFFFF78000000014];
  if ( *(_SLIST_ENTRY **)(a1 + 40) == Next )
  {
    v36 = *(_QWORD *)(a1 + 256);
  }
  else if ( Next == *(_SLIST_ENTRY **)(a1 + 280) )
  {
    v36 = *(_QWORD *)(a1 + 272);
  }
  else
  {
    v36 = 0LL;
  }
  v237[0] = *((_QWORD *)&Next[2].Next + 1);
  v37 = Next[3].Next;
  v237[1] = v36;
  if ( ((int (__fastcall *)(_QWORD *))v37[19].Next)(v237) < 0 )
  {
    v18[42].Next = 0LL;
    v38 = 0;
  }
  else
  {
    v18[42].Next = (_SLIST_ENTRY *)v237[2];
    v38 = v238;
  }
  v39 = v18[1].Next;
  HIDWORD(v18[38].Next) ^= (HIDWORD(v18[38].Next) ^ (v38 << 19)) & 0x80000;
  *(PSLIST_ENTRY)((char *)v18 + 568) = *(PSLIST_ENTRY)(a1 + 216);
  *(PSLIST_ENTRY)((char *)v18 + 584) = *(PSLIST_ENTRY)(a1 + 232);
  *((_QWORD *)&v18[37].Next + 1) = *(_QWORD *)(a1 + 248);
  v40 = *((_BYTE *)&v18[37].Next + 9);
  *((_BYTE *)&v18[37].Next + 11) ^= (*((_BYTE *)&v18[37].Next + 11) ^ (4 * (*((_BYTE *)&v39[9].Next + 12) != 0))) & 4;
  if ( (v40 & 8) == 0 )
    *((_BYTE *)&v18[37].Next + 9) = v40 ^ (v40 ^ (16 * (*((_BYTE *)&v39[11].Next + 9) != 0))) & 0x10;
  v41 = *((_BYTE *)&v18[37].Next + 9);
  if ( (v41 & 1) == 0 )
  {
    *((_DWORD *)&v18[35].Next + 3) = HIDWORD(v39[10].Next);
    LODWORD(v18[36].Next) = *((_DWORD *)&v39[10].Next + 2);
  }
  if ( *((char *)&v18[37].Next + 8) >= 0 )
    *((_BYTE *)&v18[37].Next + 10) ^= (*((_BYTE *)&v18[37].Next + 10) ^ (*((_BYTE *)&v39[9].Next + 13) != 0)) & 1;
  BYTE4(v18[37].Next) = BYTE3(v39[10].Next);
  *((_BYTE *)&v18[37].Next + 14) ^= (*((_BYTE *)&v18[37].Next + 14) ^ (2 * *((_BYTE *)&v39[12].Next + 8))) & 6;
  if ( *((_BYTE *)&v39[13].Next + 12) )
    *((_WORD *)&v18[36].Next + 6) = v39[13].Next;
  if ( BYTE6(v39[12].Next) )
    *((_BYTE *)&v18[37].Next + 9) = v41 & 0xFB;
  if ( !*((_BYTE *)&v39[13].Next + 11) )
    *((_BYTE *)&v18[37].Next + 14) &= ~1u;
  HIDWORD(v18[35].Next) ^= (TcpGlobalDefaultTemplate ^ HIDWORD(v18[35].Next)) & 0xFFFFFF;
  Next_high = HIDWORD(v18[35].Next);
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (WORD1(v18[38].Next) & 0x200) != 0)
    && (dword_1C01E4FD4 & 0x40000) != 0 )
  {
    v242[1] = 0LL;
    v242[0] = v18;
    Template_pqz(
      Next_high << 8 >> 8,
      512,
      (unsigned int)v242,
      (_DWORD)v18,
      Next_high,
      (__int64)L"Initializing Template Accept TCB");
  }
  v43 = v18[42].Next;
  v215 = *((_QWORD *)&v18[41].Next + 1);
  v44 = v18[1].Next;
  v210 = **((_QWORD **)v212 + 1);
  v211 = v44;
  memset(v239, 0, 0x98uLL);
  v239[8] = Src;
  v239[2] = v43;
  LODWORD(v239[3]) = 0;
  v239[4] = 0LL;
  LODWORD(v239[7]) = a10;
  if ( v210 )
    v239[0] = v210;
  else
    LODWORD(v239[1]) = 0;
  v45 = v212;
  v239[17] = 0LL;
  v239[16] = v215;
  v239[9] = v212;
  v46 = (*((__int64 (__fastcall **)(_QWORD, _QWORD *))&v211[3].Next[4].Next + 1))(*((_QWORD *)&v211[2].Next + 1), v239);
  v48 = v239[15];
  *((_QWORD *)&v18[1].Next + 1) = v239[15];
  LODWORD(v211) = v46;
  if ( v46 >= 0 )
  {
    if ( InetWorkstationSku )
    {
      LOBYTE(v47) = 1;
      if ( (int)TcpTcbIssueOrCancelPathBwEstimation(v18, v47) >= 0 )
      {
        WORD1(v18[38].Next) |= 8u;
        TcpTcbStartFineRttEstimation((__int64)v18);
      }
    }
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v244[1] = 0LL;
      v199 = (int)v18[8].Next;
      v244[0] = a1;
      Template_qqqp(v48, v47, (unsigned int)v244, 1, 3, v199, (char)v18);
    }
    v58 = v216;
    *((_QWORD *)&v18[3].Next + 1) = v216;
    v18[5].Next = a12;
    *((_DWORD *)&v18[6].Next + 3) = 3;
    if ( a3 )
    {
      v59 = (__int16 *)&v18[7].Next + 1;
      WORD1(v18[7].Next) = *(_WORD *)(a3 + 126);
      v60 = (__int16 *)&v18[7];
      LOWORD(v18[7].Next) = *(_WORD *)(a3 + 124);
      WORD1(v18[10].Next) = *(_WORD *)(a3 + 160);
      v72 = *(_DWORD *)(a3 + 140);
      HIDWORD(v18[9].Next) = v72;
      *((_DWORD *)&v18[9].Next + 3) = v72;
      LODWORD(v18[17].Next) = *(_DWORD *)(a3 + 156);
      *((_BYTE *)&v18[37].Next + 9) ^= (*((_BYTE *)&v18[37].Next + 9) ^ (*(_BYTE *)(a3 + 130) >> 1)) & 0x20;
      LOBYTE(v18[38].Next) = *(_BYTE *)(a3 + 163);
      TcpTcbApplyRcvScaleFactor(v18, *(unsigned __int8 *)(a3 + 162));
      v74 = *((_BYTE *)&v18[37].Next + 9) ^ (*((_BYTE *)&v18[37].Next + 9) ^ (*(_BYTE *)(a3 + 130) >> 1)) & 0x10;
      *((_BYTE *)&v18[37].Next + 9) = v74;
      if ( (v74 & 0x10) != 0 )
      {
        HIDWORD(v18[34].Next) = *(_DWORD *)(a3 + 152);
        *((_DWORD *)&v18[33].Next + 2) = *(_DWORD *)(a3 + 144);
        *((_DWORD *)&v18[33].Next + 3) = *(_DWORD *)(a3 + 148);
      }
      *((_BYTE *)&v18[37].Next + 9) = v74 ^ (v74 ^ (*(_BYTE *)(a3 + 130) >> 2)) & 4;
      v75 = *(_DWORD *)(a3 + 168);
      HIDWORD(v18[35].Next) = v75;
      if ( dword_1C01DE0A4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v73 = 512, (WORD1(v18[38].Next) & 0x200) != 0) )
        {
          if ( (dword_1C01E4FD4 & 0x40000) != 0 )
          {
            v245[1] = 0LL;
            v245[0] = v18;
            Template_pqz(
              v75 << 8 >> 8,
              v73,
              (unsigned int)v245,
              (_DWORD)v18,
              v75,
              (__int64)L"Initializing Template Accept from SYN_TCB");
          }
        }
      }
      v67 = LockArray_high;
      *((_WORD *)&v18[36].Next + 6) = *(_WORD *)(a3 + 164);
      TcpApplySynOptionsToTcb((__int64)v18, 0LL, (*(unsigned __int8 *)(a3 + 131) >> 1) & 1, 0, 0LL, 0, v67);
      v76 = HIDWORD(v18[38].Next) & 0xFFFFBFFF | ((*(_BYTE *)(a3 + 130) & 0x80) << 7);
      HIDWORD(v18[38].Next) = v76;
      if ( (v76 & 0x4000) != 0 )
        HIDWORD(v18[38].Next) = v76 & 0xFFFE7FFF | 0x8000;
    }
    else
    {
      if ( !TcpipGlobalDisableRandomFlowLabel && *((_WORD *)&v18[1].Next[1].Next + 4) == 23 )
        RngGetBufferRngPool((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v58) + 56, v47, &v18[17]);
      v59 = (__int16 *)&v18[7].Next + 1;
      WORD1(v18[7].Next) = *(_WORD *)a4;
      v60 = (__int16 *)&v18[7];
      v61 = (_BYTE *)(a4 + 20);
      LOWORD(v18[7].Next) = *(_WORD *)(a4 + 2);
      v62 = (unsigned __int16)__ROR2__(*(_WORD *)(a4 + 14), 8);
      HIDWORD(v18[9].Next) = v62;
      *((_DWORD *)&v18[9].Next + 3) = v62;
      v63 = a4 + 4 * (*(unsigned __int8 *)(a4 + 12) >> 4);
      v234 = 0LL;
      v232 = 0LL;
      v233 = 0LL;
      if ( a4 + 20 < v63 )
      {
        do
        {
          switch ( *v61 )
          {
            case 0:
              goto LABEL_105;
            case 1:
              ++v61;
              break;
            case 2:
              if ( v63 - (unsigned __int64)v61 < 4 || v61[1] != 4 )
                goto LABEL_105;
              *(_QWORD *)&v232 = v61;
              v61 += 4;
              break;
            case 3:
              if ( v63 - (unsigned __int64)v61 < 3 || v61[1] != 3 )
                goto LABEL_105;
              *((_QWORD *)&v232 + 1) = v61;
              v61 += 3;
              break;
            case 4:
              if ( v63 - (unsigned __int64)v61 < 2 || v61[1] != 2 )
                goto LABEL_105;
              *(_QWORD *)&v233 = v61;
              v61 += 2;
              break;
            case 8:
              if ( v63 - (unsigned __int64)v61 < 0xA || v61[1] != 10 )
                goto LABEL_105;
              *((_QWORD *)&v233 + 1) = v61;
              v61 += 10;
              break;
            case 0x22:
              v64 = (unsigned __int8)v61[1];
              if ( v63 - (unsigned __int64)v61 < (unsigned int)(v64 + 2) || (unsigned __int8)(v64 - 2) > 0x10u )
                goto LABEL_105;
              v234 = v61;
              v61 += (unsigned __int8)v64;
              break;
            default:
              if ( v63 - (unsigned __int64)v61 < 2 )
                goto LABEL_105;
              v65 = (unsigned __int8)v61[1];
              if ( (__int64)(v63 - (_QWORD)v61) < v65 || (unsigned __int8)v65 < 2u )
                goto LABEL_105;
              v61 += v65;
              break;
          }
        }
        while ( (unsigned __int64)v61 < v63 );
      }
LABEL_105:
      LOBYTE(v63) = 1;
      TcpApplySynOptionsToTcb(
        (__int64)v18,
        &v232,
        v63,
        *(_BYTE *)(a4 + 13),
        (__int64)Src,
        *(unsigned __int16 *)(a2 + 72),
        LockArray_high);
      HIDWORD(v18[38].Next) ^= (HIDWORD(v18[38].Next) ^ (*(unsigned __int8 *)(a2 + 162) << 14)) & 0x4000;
      v66 = HIDWORD(v18[38].Next) & ((((*(_BYTE *)(a4 + 13) & 0xC0) == 0xC0) << 14) | 0xFFFFBFFF);
      HIDWORD(v18[38].Next) = v66;
      if ( (v66 & 0x4000) != 0 )
        HIDWORD(v18[38].Next) = v66 & 0xFFFE7FFF | 0x8000;
      if ( dword_1C01DE0A4 )
        WORD1(v18[38].Next) = WORD1(v18[38].Next) & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                                 *((_WORD *)&v18[1].Next[1].Next + 4),
                                                                 ***(_DWORD ***)(**((_QWORD **)&v18[1].Next + 1) + 8LL),
                                                                 **(_QWORD **)(**((_QWORD **)&v18[1].Next + 1) + 16LL),
                                                                 *(_QWORD *)(*((_QWORD *)&v18[1].Next + 1) + 16LL),
                                                                 (__int64)&v18[7],
                                                                 (__int64)&v18[7].Next + 2,
                                                                 *((PEPROCESS *)&v18[39].Next + 1)) & 1) << 9);
      v67 = LockArray_high;
    }
    v68 = *((_QWORD *)&v18[41].Next + 1);
    *((_DWORD *)&v18[22].Next + 2) = *((_DWORD *)&v18[35].Next + 2);
    if ( *(_DWORD *)(v68 + 24) == 6 )
    {
      v69 = *(_DWORD *)(v68 + 32);
      if ( (v69 & 0x10) == 0 )
      {
        *(_QWORD *)(v68 + 320) = v18;
        if ( *((_QWORD *)&v18[1].Next + 1) )
        {
          if ( (v69 & 0x100000) == 0 && (*(_BYTE *)(v68 + 296) & 1) != 0 )
          {
            v70 = *(_QWORD *)(v68 + 480);
            if ( *(_DWORD *)(v70 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(v70);
            }
            else
            {
              v71 = *(_QWORD *)(v70 + 32);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v71
                                                + (unsigned int)(*(_DWORD *)(v71 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v71 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
                && _InterlockedExchangeAdd64((volatile signed __int64 *)(v71 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
              {
                IppCleanupLocalAddress(v70);
              }
            }
          }
          if ( (*(_DWORD *)(v68 + 36) & 0x10) == 0 )
            *(_QWORD *)(v68 + 480) = **((_QWORD **)&v18[1].Next + 1);
          *(_WORD *)(v68 + 42) = *v60;
          *(_QWORD *)(v68 + 16) = *(_QWORD *)(*((_QWORD *)&v18[1].Next + 1) + 16LL);
          *(_WORD *)(v68 + 44) = *v59;
          v77 = *((_WORD *)&v18[1].Next[1].Next + 4);
          if ( *(_WORD *)(v68 + 40) != v77 )
            *(_WORD *)(v68 + 40) = v77;
        }
      }
    }
    v78 = *((unsigned __int16 *)&v18[36].Next + 6) << 10;
    v79 = *((_DWORD *)&v18[6].Next + 3) == 2;
    LODWORD(v18[33].Next) = 0;
    HIDWORD(v18[33].Next) = v78;
    if ( v79 )
    {
      v80 = *((_BYTE *)&v18[37].Next + 9) ^ (*((_BYTE *)&v18[37].Next + 9) ^ (32
                                                                            * TcpTcbIsAutotuningEnabled(
                                                                                v18[1].Next,
                                                                                v18))) & 0x20;
      *((_BYTE *)&v18[37].Next + 9) = v80;
      if ( (v80 & 0x20) != 0 )
      {
        TcpTcbSelectRcvScaleFactor(v18);
      }
      else
      {
        BYTE1(v18[38].Next) = 0;
        if ( (v80 & 2) != 0 && *((_DWORD *)&v18[35].Next + 2) > 0xFFFFu )
          *((_DWORD *)&v18[35].Next + 2) = 0xFFFF;
      }
    }
    v81 = v18[1].Next;
    v82 = (__int64 *)*((_QWORD *)&v18[1].Next + 1);
    v235[4] = 6LL;
    v235[1] = 0LL;
    v235[0] = *((_QWORD *)&v81[2].Next + 1);
    v83 = *v82;
    v236 = 0;
    v235[2] = **(_QWORD **)(v83 + 16);
    v235[3] = v82[2];
    *((_WORD *)&v18[10].Next + 5) = (*((__int64 (__fastcall **)(_QWORD *))&v81[3].Next->Next + 1))(v235);
    if ( dword_1C01E4FD4 < 0 || !TcpIsServerSKU && TraceLoggingProviderEnabled(v85, v84, v86) )
      *((_WORD *)&v18[36].Next + 4) |= 7u;
    if ( (int)TcpUpdateTcbEstats((__int64)v18) < 0 )
      goto LABEL_144;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v18);
    if ( a3 )
    {
      v195 = *(_DWORD *)(a3 + 136);
      v196 = *((_QWORD *)&v18[1].Next + 1);
      v197 = v18[1].Next;
      *((_DWORD *)&v18[21].Next + 2) = v195;
      HIDWORD(v18[22].Next) = v195;
      *((_DWORD *)&v18[7].Next + 3) = *(_DWORD *)(a3 + 132) - 1;
      v198 = *(_DWORD *)(a3 + 132);
      LODWORD(v18[8].Next) = v198;
      HIDWORD(v18[8].Next) = v198;
      LODWORD(v18[9].Next) = v198;
      *((_DWORD *)&v18[8].Next + 3) = *(_DWORD *)(a3 + 136);
      *((_DWORD *)&v18[34].Next + 2) = *(_DWORD *)(a3 + 136);
      TcpInvokeCcb(
        *((unsigned __int16 *)&v197[1].Next + 4),
        4,
        5,
        *(_QWORD *)v196,
        *(_QWORD *)(v196 + 16),
        *v60,
        *v59,
        *(_DWORD *)(v196 + 8));
      TcpReplaceSynTcb(a3, v18);
      HIDWORD(v18[7].Next) |= 4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a3);
      TcpDereferenceSynTcb(a3);
      _InterlockedIncrement((volatile signed __int32 *)&v18[6].Next + 2);
    }
    else
    {
      v89 = _byteswap_ulong(*(_DWORD *)(a4 + 4)) + 1;
      *((_DWORD *)&v18[21].Next + 2) = v89;
      HIDWORD(v18[22].Next) = v89;
      inserted = TcpInsertTcb((__int64)v18, v200, v67);
      if ( inserted < 0 )
      {
        TcpShutdownTcb((unsigned __int16 *)v18, inserted, 0LL);
LABEL_151:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v18);
        TcpCloseTcb((PKSPIN_LOCK)v18);
        return 0LL;
      }
      v91 = (__int64 *)*((_QWORD *)&v18[1].Next + 1);
      v92 = v18[1].Next;
      v223 = 1;
      v224 = 4;
      v93 = *v91;
      Argument2[0] = *((_WORD *)&v92[1].Next + 4);
      v94 = *(__int64 **)(v93 + 16);
      v225 = *v94;
      v226 = v91[2];
      v227 = *v60;
      v228 = *v59;
      v229 = *((_DWORD *)v94 + 2);
      v230 = *((_DWORD *)v91 + 2);
      v231 = *(_DWORD *)(*(_QWORD *)(v93 + 8) + 8LL);
      ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v96 = MEMORY[0xFFFFF78000000008];
        v97 = &TimerTable[51 * v67];
        if ( MEMORY[0xFFFFF78000000008] != v97[3] )
        {
          v97[2] = TcpConvertPerformanceCounterToMicroseconds(
                     (__int64)&TimerTable[51 * v67],
                     MEMORY[0xFFFFF78000000008]);
          v97[3] = v96;
        }
        v95 = v97[2];
        v60 = (__int16 *)&v18[7];
      }
      else
      {
        v95 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v98 = v95 / 0x3E8;
      if ( !v200[0] )
      {
        v99 = *((_QWORD *)&v18[3].Next + 1);
        LOWORD(v203) = *v59;
        LOWORD(v202) = *v60;
        v100 = (__int64 *)*((_QWORD *)&v18[1].Next + 1);
        v101 = (void *)v100[2];
        v102 = *v100;
        v212 = v101;
        Src = **(void ***)(v102 + 16);
        v103 = v18[1].Next[5].Next;
        v104 = &TimerTable[51 * v67];
        if ( (unsigned int)(v98 - *((_DWORD *)v104 + 88)) >= 0xA )
        {
          v105 = *((int *)v104 + 97) < 0;
          *((_DWORD *)v104 + 88) = v98;
          if ( v105 )
            ++*((_DWORD *)v104 + 98);
          *((_DWORD *)v104 + 97) = 50;
          _InterlockedIncrement(&dword_1C01E4408);
          if ( !KeTestSpinLock(&AfIsnLock) )
          {
            _InterlockedDecrement(&dword_1C01E4408);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
            _InterlockedIncrement(&dword_1C01E4408);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          }
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          v107 = AfIsnListHead;
          for ( i = ActiveProcessorCount; (__int64 *)v107 != &AfIsnListHead; v107 = *(_QWORD *)v107 )
          {
            for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v107 + 16); j += i )
            {
              v110 = (volatile signed __int32 *)(*(_QWORD *)(v107 + 32) + 12LL * j);
              v111 = _InterlockedExchange(v110 + 1, v98);
              if ( v111 - (int)v98 < 0 )
              {
                v112 = v98 - v111;
                v113 = 5;
                v114 = (unsigned int)(v112 << 9) >> 1;
                v115 = 5 * v112;
                if ( v115 > 5 )
                  v113 = v115;
                _InterlockedExchange(v110 + 2, v113);
                _InterlockedExchangeAdd(v110, v114);
              }
            }
          }
          _InterlockedDecrement(&dword_1C01E4408);
        }
        v116 = v99 & 3;
        v117 = *(_QWORD *)(*((_QWORD *)&v103[1].Next + 1) + 8LL * v67);
        v215 = v117;
        v118 = (volatile signed __int32 *)v103[2].Next + 3 * v116;
        if ( *((_DWORD *)v118 + 2) && _InterlockedExchangeAdd(v118 + 2, 0xFFFFFFFF) > 1 )
        {
          v119 = *(unsigned __int16 *)(v117 + 80);
          v120 = *(_WORD *)(v117 + 2 * v119 + 82);
          LOWORD(v119) = v119 + 1;
          *(_WORD *)(v117 + 80) = v119;
          if ( (_WORD)v119 == 256 )
          {
            SystemPrng(v117 + 82, 512LL);
            *(_WORD *)(v117 + 80) = 0;
          }
          v121 = v120 & 0x1FFF | 0x2000;
        }
        else if ( v116 % KeQueryActiveProcessorCountEx(0xFFFFu) == v67
               || (updated = TcpUpdateIsnPartition(v118, (unsigned int)v98)) == 0 )
        {
          v121 = 0;
        }
        else
        {
          _InterlockedDecrement(v118 + 2);
          v121 = updated * (InetGetRandomRngNumber(v117 + 80) & 0x1FFF | 0x2000);
        }
        v123 = _InterlockedExchangeAdd(v118, v121);
        v124 = WORD2(v103[1].Next);
        LODWORD(v210) = v123;
        memmove((void *)(v117 + 16), Src, v124);
        v125 = (char *)(WORD2(v103[1].Next) + v117 + 16);
        memmove(v125, v212, HIWORD(v103[1].Next));
        v126 = &v125[HIWORD(v103[1].Next)];
        *(_WORD *)v126 = v202;
        *((_WORD *)v126 + 1) = v203;
        v127 = *(_DWORD *)(v117 + 4);
        v128 = *(_DWORD *)(v117 + 8);
        v129 = *(_DWORD *)(v117 + 12);
        v130 = *(_DWORD *)(v117 + 16);
        LODWORD(Src) = *(_DWORD *)v117;
        v203 = v130;
        v205 = *(_DWORD *)(v117 + 20);
        v131 = v127 + __ROL4__((_DWORD)Src + (v127 & v128 | v129 & ~v127) - 680876936 + v130, 7);
        LODWORD(v216) = *(_DWORD *)(v117 + 24);
        v132 = v131 + __ROL4__(v129 - 389564586 + (v131 & v127 | v128 & ~v131) + v205, 12);
        v214 = *(_DWORD *)(v117 + 28);
        v133 = v132 + __ROR4__(v128 + 606105819 + (v131 & v132 | v127 & ~v132) + v216, 15);
        v134 = v133 + __ROR4__(v127 - 1044525330 + (v133 & v132 | v131 & ~v133) + v214, 10);
        v208 = *(_DWORD *)(v117 + 32);
        v135 = *(_DWORD *)(v117 + 52);
        v136 = v134 + __ROL4__(v208 + (v134 & v133 | v132 & ~v134) + v131 - 176418897, 7);
        v202 = *(_DWORD *)(v117 + 36);
        v137 = v136 + __ROL4__(v202 + (v136 & v134 | v133 & ~v136) + v132 + 1200080426, 12);
        v206 = *(_DWORD *)(v117 + 40);
        v213 = *(_DWORD *)(v117 + 44);
        v138 = v137 + __ROR4__(v206 + (v136 & v137 | v134 & ~v137) + v133 - 1473231341, 15);
        LODWORD(v211) = *(_DWORD *)(v117 + 48);
        v139 = v138 + __ROR4__(v213 + (v138 & v137 | v136 & ~v138) + v134 - 45705983, 10);
        v140 = v139 + __ROL4__((_DWORD)v211 + (v139 & v138 | v137 & ~v139) + v136 + 1770035416, 7);
        v204 = *(_DWORD *)(v117 + 56);
        v141 = v140 + __ROL4__(v135 + (v140 & v139 | v138 & ~v140) + v137 - 1958414417, 12);
        v142 = *(_DWORD *)(v117 + 60);
        v143 = v141 + __ROR4__(v204 + (v140 & v141 | v139 & ~v141) + v138 - 42063, 15);
        LODWORD(v212) = *(_DWORD *)(v117 + 64);
        v144 = v143 + __ROR4__(v142 + v139 - 1990404162 + (v143 & v141 | v140 & ~v143), 10);
        v145 = *(_DWORD *)(v117 + 68);
        v146 = *(_DWORD *)(v117 + 72);
        LODWORD(v126) = v144 + __ROL4__((_DWORD)v212 + v140 + 1804603682 + (v144 & v143 | v141 & ~v144), 7);
        v207 = v145;
        v147 = (_DWORD)v126 + __ROL4__(v145 + v141 - 40341101 + ((unsigned int)v126 & v144 | v143 & ~(_DWORD)v126), 12);
        LODWORD(v215) = *(_DWORD *)(v215 + 76);
        v148 = v147 + __ROR4__(v146 + (~v147 & v144 | (unsigned int)v126 & v147) - 1502002290 + v143, 15);
        v149 = v148 + __ROR4__(v144 + (~v148 & (unsigned int)v126 | v148 & v147) + v215 + 1236535329, 10);
        v150 = v149 + __ROL4__((_DWORD)v126 + v205 + (v149 & v147 | v148 & ~v147) - 165796510, 5);
        v151 = v150 + __ROL4__(v206 + (~v148 & v149 | v150 & v148) - 1069501632 + v147, 9);
        v152 = v151 + __ROL4__(v142 + v148 + 643717713 + (v149 & v151 | v150 & ~v149), 14);
        v153 = v152 + __ROR4__(v203 + (v150 & v152 | v151 & ~v150) + v149 - 373897302, 12);
        v154 = v153 + __ROL4__(v202 + (v153 & v151 | v152 & ~v151) + v150 - 701558691, 5);
        v155 = v154 + __ROL4__(v204 + (v154 & v152 | v153 & ~v152) + v151 + 38016083, 9);
        v156 = v155 + __ROL4__(v152 + (v153 & v155 | v154 & ~v153) + v215 - 660478335, 14);
        v157 = v156 + __ROR4__(v208 + (v154 & v156 | v155 & ~v154) - 405537848 + v153, 12);
        v158 = v157 + __ROL4__(v135 + (v157 & v155 | v156 & ~v155) + v154 + 568446438, 5);
        v159 = v158 + __ROL4__(v146 + (v158 & v156 | v157 & ~v156) - 1019803690 + v155, 9);
        v160 = v159 + __ROL4__(v156 + v214 + (v157 & v159 | v158 & ~v157) - 187363961, 14);
        v161 = v160 + __ROR4__((_DWORD)v211 + (v158 & v160 | v159 & ~v158) + 1163531501 + v157, 12);
        v162 = v161 + __ROL4__(v158 + (v161 & v159 | v160 & ~v159) + v207 - 1444681467, 5);
        v163 = v162 + __ROL4__(v216 + (v162 & v160 | v161 & ~v160) - 51403784 + v159, 9);
        v164 = v163 + __ROL4__(v213 + (v161 & v163 | v162 & ~v161) + 1735328473 + v160, 14);
        v165 = v164 + __ROR4__(v161 + (v162 & v164 | v163 & ~v162) + (_DWORD)v212 - 1926607734, 12);
        v166 = v165 + __ROL4__(v202 + (v165 ^ v164 ^ v163) - 378558 + v162, 4);
        v167 = v166 + __ROL4__((_DWORD)v211 + (v166 ^ v165 ^ v164) - 2022574463 + v163, 11);
        v168 = v167 + __ROL4__(v142 + (v166 ^ v165 ^ v167) + 1839030562 + v164, 16);
        v169 = v168 + __ROR4__(v146 + (v168 ^ v167 ^ v166) - 35309556 + v165, 9);
        v170 = v169 + __ROL4__(v205 + (v168 ^ v167 ^ v169) - 1530992060 + v166, 4);
        v171 = v170 + __ROL4__(v208 + (v170 ^ v169 ^ v168) + v167 + 1272893353, 11);
        v172 = v171 + __ROL4__(v213 + (v170 ^ v169 ^ v171) + v168 - 155497632, 16);
        v173 = v172 + __ROR4__(v204 + (v172 ^ v171 ^ v170) + v169 - 1094730640, 9);
        v174 = v173 + __ROL4__(v170 + (v172 ^ v171 ^ v173) + v207 + 681279174, 4);
        v175 = v174 + __ROL4__(v203 + (v174 ^ v173 ^ v172) + v171 - 358537222, 11);
        v176 = v175 + __ROL4__(v214 + (v174 ^ v173 ^ v175) - 722521979 + v172, 16);
        v177 = v176 + __ROR4__(v206 + (v176 ^ v175 ^ v174) + 76029189 + v173, 9);
        v178 = v177 + __ROL4__(v135 + (v176 ^ v175 ^ v177) + v174 - 640364487, 4);
        v179 = v178 + __ROL4__(v175 + (v178 ^ v177 ^ v176) + (_DWORD)v212 - 421815835, 11);
        v180 = v179 + __ROL4__(v176 + (v178 ^ v177 ^ v179) + v215 + 530742520, 16);
        v181 = v180 + __ROR4__(v216 + (v178 ^ v180 ^ v179) + v177 - 995338651, 9);
        v182 = v181 + __ROL4__(v203 + (v180 ^ (v181 | ~v179)) + v178 - 198630844, 6);
        v183 = v182 + __ROL4__(v213 + (v181 ^ (v182 | ~v180)) + v179 + 1126891415, 10);
        v184 = v183 + __ROL4__(v146 + v180 - 1416354905 + (v182 ^ (v183 | ~v181)), 15);
        v185 = v184 + __ROR4__(v202 + (v183 ^ (v184 | ~v182)) + v181 - 57434055, 11);
        v186 = v185 + __ROL4__(v182 + (v184 ^ (v185 | ~v183)) + (_DWORD)v212 + 1700485571, 6);
        v187 = v186 + __ROL4__(v214 - 1894986606 + (v185 ^ (v186 | ~v184)) + v183, 10);
        v188 = v187 + __ROL4__(v204 + (v186 ^ (v187 | ~v185)) + v184 - 1051523, 15);
        v189 = v188 + __ROR4__(v205 + (v187 ^ (v188 | ~v186)) + v185 - 2054922799, 11);
        v190 = v189 + __ROL4__((_DWORD)v211 + (v188 ^ (v189 | ~v187)) + 1873313359 + v186, 6);
        v191 = v190 + __ROL4__(v187 + (v189 ^ (v190 | ~v188)) + v215 - 30611744, 10);
        v192 = v191 + __ROL4__(v188 + v206 + (v190 ^ (v191 | ~v189)) - 1560198380, 15);
        v193 = v192 + __ROR4__(v189 + (v191 ^ (v192 | ~v190)) + v207 + 1309151649, 11);
        v67 = LockArray_high;
        *((_DWORD *)&v18[7].Next + 3) = v210
                                      + v193
                                      + (_DWORD)Src
                                      + __ROL4__(v208 + (v192 ^ (v193 | ~v191)) + v190 - 145523070, 6);
      }
      v194 = *((_DWORD *)&v18[7].Next + 3);
      *((_DWORD *)&v18[38].Next + 3) = v194;
      LODWORD(v18[8].Next) = v194;
      HIDWORD(v18[8].Next) = v194;
      LODWORD(v18[9].Next) = v194;
      *((_QWORD *)&v18[30].Next + 1) = 0LL;
      LODWORD(v18[31].Next) = 0;
      _InterlockedIncrement((volatile signed __int32 *)&v18[6].Next + 2);
      if ( (*((_BYTE *)&v18[7].Next + 10) & 0x3E) == 2 )
      {
        TcpSynchronizeTcbDelivery(v18, v218, v217);
        if ( (*(_BYTE *)(&v18[7].Next + 1) & 2) != 0 )
          goto LABEL_151;
      }
      if ( !HIDWORD(v18[9].Next) )
        HIDWORD(v18[7].Next) |= 0x200000u;
      if ( !TcpTcbSend((KSPIN_LOCK *)v18, 2u, v67, v98) )
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v18);
    }
    result = v18;
    ++HIDWORD(v18[1].Next[8].Next[8 * (unsigned __int64)v67].Next);
    return result;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
  {
    v49 = *(_QWORD *)(a1 + 40);
    LOBYTE(v47) = v49 != a2;
    v50 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v49, v47, v45, *(unsigned __int16 *)(a1 + 114));
    v51 = a3 ? *(_WORD *)(a3 + 126) : *(_WORD *)a4;
    v52 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 24LL),
                              *(_QWORD *)(a1 + 40) != a2,
                              1,
                              (_DWORD)Src,
                              a10,
                              v51);
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (WORD1(v18[38].Next) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v53 = *v52;
      v243[1] = 0LL;
      v243[0] = a1;
      SOCKADDR_SIZE(v53);
      v54 = SOCKADDR_SIZE(*v50);
      Template_qbqbqqqp(
        v56,
        (unsigned int)&TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE,
        (unsigned int)v243,
        v54,
        (__int64)v50,
        v55,
        v57,
        (char)v211,
        0,
        0,
        (char)v18);
    }
  }
LABEL_144:
  TcpDereferenceTcb((__int64)v18);
LABEL_145:
  if ( a3 )
  {
    TcpCloseSynTcb((PKSPIN_LOCK)a3);
    v87 = (unsigned __int64)LockArray_high << 7;
    --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v87 + 52);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v87 + 8);
  }
  return 0LL;
}
