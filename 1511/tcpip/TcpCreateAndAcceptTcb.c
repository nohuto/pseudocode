/*
 * XREFs of TcpCreateAndAcceptTcb @ 0x1C0007EA0
 * Callers:
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C012BCC4 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpTcbIssueOrCancelPathBwEstimation @ 0x1C00010C0 (TcpTcbIssueOrCancelPathBwEstimation.c)
 *     TraceLoggingProviderEnabled @ 0x1C0001150 (TraceLoggingProviderEnabled.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpWsdProcessConnectionSetup @ 0x1C0006A84 (TcpWsdProcessConnectionSetup.c)
 *     TcpInsertTcb @ 0x1C0009390 (TcpInsertTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     TcpipEvaluateTlFilter @ 0x1C000A3C4 (TcpipEvaluateTlFilter.c)
 *     TcpApplySynOptionsToTcb @ 0x1C000A4A0 (TcpApplySynOptionsToTcb.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     InetInspectCleanupEndpoint @ 0x1C0076410 (InetInspectCleanupEndpoint.c)
 *     TcpTcbStartFineRttEstimation @ 0x1C007B750 (TcpTcbStartFineRttEstimation.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     TcpInvokeCcb @ 0x1C00B9454 (TcpInvokeCcb.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     InetGetRandomRngNumber @ 0x1C01145B0 (InetGetRandomRngNumber.c)
 *     TcpDereferenceSynTcb @ 0x1C01148A0 (TcpDereferenceSynTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 *     EtwEx_tidActivityInfo @ 0x1C0117D40 (EtwEx_tidActivityInfo.c)
 *     TcpCloseTcb @ 0x1C0118644 (TcpCloseTcb.c)
 *     TcpTcbApplyRcvScaleFactor @ 0x1C011B8A8 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C011BB50 (TcpTcbSelectRcvScaleFactor.c)
 *     Template_pqz @ 0x1C011C76C (Template_pqz.c)
 *     Template_qbqbqqqp @ 0x1C011CC70 (Template_qbqbqqqp.c)
 *     Template_qqqp @ 0x1C011CD40 (Template_qqqp.c)
 *     TcpUpdateIsnPartition @ 0x1C01217D8 (TcpUpdateIsnPartition.c)
 *     TcpCloseSynTcb @ 0x1C0122E3C (TcpCloseSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C0123A68 (TcpReplaceSynTcb.c)
 *     TcpTcbIsAutotuningEnabled @ 0x1C0126460 (TcpTcbIsAutotuningEnabled.c)
 */

PSLIST_ENTRY __fastcall TcpCreateAndAcceptTcb(
        __int64 a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        void *a6,
        __int64 a7,
        int a8,
        __int64 a9,
        _SLIST_ENTRY *a10)
{
  unsigned int LockArray_high; // r12d
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rcx
  PSLIST_ENTRY v17; // rdi
  __int64 v18; // rdx
  __int64 (__fastcall *v19)(__int64, __int64, __int64, __int64); // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  _BYTE *v27; // rcx
  void *v28; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v30; // rdx
  _SLIST_ENTRY *v31; // rax
  unsigned __int8 v32; // al
  _SLIST_ENTRY *v33; // rcx
  char v34; // dl
  char v35; // r8
  char Next_high; // dl
  int v37; // ecx
  _SLIST_ENTRY *v38; // rsi
  _SLIST_ENTRY *v39; // rax
  void *v40; // rsi
  int v41; // eax
  __int64 v42; // rdx
  int v43; // ecx
  _WORD *v44; // rsi
  __int16 *v45; // r14
  __int16 *v46; // r12
  __int16 v47; // cx
  _SLIST_ENTRY *v48; // rax
  unsigned __int8 *v49; // rdx
  int v50; // ecx
  unsigned __int64 v51; // r8
  int v52; // ecx
  unsigned int v53; // eax
  __int64 v54; // rbx
  int v55; // eax
  __int64 v56; // r9
  __int64 v57; // r8
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  __int16 v60; // cx
  int v61; // eax
  bool v62; // zf
  _SLIST_ENTRY *v63; // r8
  __int64 *v64; // rdx
  __int64 v65; // rax
  UCHAR v66; // dl
  const struct _TlgProvider_t *v67; // rcx
  ULONGLONG v68; // r8
  unsigned int v69; // eax
  __int64 v70; // r15
  unsigned __int32 v71; // eax
  __int64 v72; // r8
  __int64 *v73; // rdx
  _SLIST_ENTRY *v74; // rax
  __int64 v75; // r8
  __int64 *v76; // rcx
  KSPIN_LOCK v77; // rbx
  KSPIN_LOCK *v78; // rsi
  unsigned __int64 v79; // rbx
  unsigned __int64 v80; // rbx
  __int64 v81; // r13
  __int64 *v82; // rax
  void *v83; // rcx
  __int64 v84; // rax
  KSPIN_LOCK *v85; // rcx
  _SLIST_ENTRY *v86; // r12
  bool v87; // sf
  ULONG ActiveProcessorCount; // eax
  __int64 v89; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  volatile signed __int32 *v92; // r10
  __int32 v93; // ecx
  int v94; // eax
  __int32 v95; // ecx
  unsigned int v96; // edx
  unsigned int v97; // eax
  unsigned __int8 v98; // r13
  __int64 v99; // r14
  volatile signed __int32 *v100; // rsi
  __int64 v101; // rax
  __int16 v102; // r15
  unsigned int v103; // eax
  signed __int32 v104; // eax
  size_t v105; // r8
  int *v106; // r14
  char *v107; // rsi
  __int64 v108; // rax
  _DWORD *v109; // r12
  char *v110; // rsi
  int v111; // r9d
  int v112; // r8d
  int v113; // r10d
  int v114; // ecx
  int v115; // r10d
  int v116; // edx
  int v117; // r8d
  int v118; // r9d
  int v119; // r13d
  int v120; // r10d
  int v121; // edx
  int v122; // r8d
  int v123; // r9d
  int v124; // r10d
  int v125; // edx
  int v126; // r15d
  int v127; // r8d
  int v128; // r9d
  int v129; // ecx
  int v130; // r10d
  int v131; // r11d
  unsigned int v132; // ecx
  int v133; // r10d
  int v134; // r9d
  int v135; // r11d
  int v136; // r8d
  int v137; // r10d
  int v138; // edx
  int v139; // r9d
  int v140; // r11d
  int v141; // r8d
  int v142; // edx
  int v143; // r9d
  int v144; // r10d
  int v145; // r11d
  int v146; // edx
  int v147; // r8d
  int v148; // r9d
  int v149; // r10d
  int v150; // edx
  int v151; // r8d
  int v152; // r9d
  int v153; // r10d
  int v154; // edx
  int v155; // r8d
  int v156; // r9d
  int v157; // r10d
  int v158; // r11d
  int v159; // r8d
  int v160; // r9d
  int v161; // edx
  int v162; // ecx
  int v163; // r8d
  int v164; // r10d
  int v165; // edx
  int v166; // ecx
  int v167; // r8d
  int v168; // r9d
  int v169; // edx
  int v170; // ecx
  int v171; // r8d
  int v172; // r9d
  int v173; // r10d
  int v174; // r11d
  int v175; // r8d
  int v176; // edx
  int v177; // ecx
  int v178; // eax
  PSLIST_ENTRY result; // rax
  unsigned __int64 v180; // rax
  int v181; // ecx
  int v182; // ecx
  int v183; // ecx
  unsigned __int64 v184; // rdx
  char v185; // al
  __int64 v186; // rcx
  __int64 v187; // rax
  __int16 v188; // dx
  ADDRESS_FAMILY *v189; // rax
  ADDRESS_FAMILY v190; // cx
  UCHAR v191; // al
  int v192; // edx
  int v193; // ecx
  __int64 v194; // r8
  __int64 v195; // r10
  signed __int64 v196; // rcx
  int v197; // eax
  int v198; // edx
  char v199; // cl
  int v200; // ecx
  unsigned int v201; // ecx
  char v202; // al
  char v203; // cl
  int updated; // r15d
  int v205; // eax
  __int64 v206; // r9
  _SLIST_ENTRY *v207; // rcx
  int v208; // eax
  int v209; // [rsp+28h] [rbp-D8h]
  char v210[3]; // [rsp+61h] [rbp-9Fh] BYREF
  int v211; // [rsp+64h] [rbp-9Ch]
  void *Src; // [rsp+68h] [rbp-98h]
  int v213; // [rsp+70h] [rbp-90h]
  unsigned int v214; // [rsp+74h] [rbp-8Ch]
  int v215; // [rsp+78h] [rbp-88h]
  int v216; // [rsp+7Ch] [rbp-84h]
  int v217; // [rsp+80h] [rbp-80h]
  int v218; // [rsp+84h] [rbp-7Ch]
  int v219; // [rsp+88h] [rbp-78h]
  int v220; // [rsp+8Ch] [rbp-74h]
  void *v221; // [rsp+90h] [rbp-70h]
  _SLIST_ENTRY *v222; // [rsp+98h] [rbp-68h]
  __int64 v223; // [rsp+A0h] [rbp-60h]
  __int64 v224; // [rsp+A8h] [rbp-58h]
  int v225; // [rsp+B0h] [rbp-50h]
  __int64 v226; // [rsp+B8h] [rbp-48h]
  __int16 Argument2[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v228; // [rsp+C4h] [rbp-3Ch]
  int v229; // [rsp+C8h] [rbp-38h]
  __int64 v230; // [rsp+D0h] [rbp-30h]
  __int64 v231; // [rsp+D8h] [rbp-28h]
  __int16 v232; // [rsp+E0h] [rbp-20h]
  __int16 v233; // [rsp+E2h] [rbp-1Eh]
  int v234; // [rsp+E4h] [rbp-1Ch]
  int v235; // [rsp+E8h] [rbp-18h]
  int v236; // [rsp+ECh] [rbp-14h]
  __int128 v237; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v238; // [rsp+100h] [rbp+0h]
  _QWORD v239[5]; // [rsp+110h] [rbp+10h] BYREF
  int v240; // [rsp+138h] [rbp+38h]
  _QWORD v241[3]; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int8 v242; // [rsp+158h] [rbp+58h]
  _QWORD v243[20]; // [rsp+160h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+200h] [rbp+100h] BYREF
  _QWORD v245[2]; // [rsp+218h] [rbp+118h] BYREF
  _QWORD v246[2]; // [rsp+228h] [rbp+128h] BYREF
  _QWORD v247[2]; // [rsp+238h] [rbp+138h] BYREF
  _QWORD v248[2]; // [rsp+248h] [rbp+148h] BYREF
  _QWORD v249[2]; // [rsp+258h] [rbp+158h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v224 = a5;
  v221 = a6;
  v226 = a7;
  v14 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  Src = a3;
  v214 = LockArray_high;
  if ( (unsigned int)v14 >= *(_DWORD *)TcpEndpointPool )
    v14 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
  v15 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v14);
  if ( !*(_BYTE *)(v15 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v14));
  ++*(_DWORD *)(v15 + 20);
  v17 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v15);
  if ( !v17 )
  {
    v18 = *(unsigned int *)(v15 + 44);
    v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v15 + 48);
    v20 = *(unsigned int *)(v15 + 40);
    v21 = *(unsigned int *)(v15 + 36);
    ++*(_DWORD *)(v15 + 24);
    v17 = (PSLIST_ENTRY)v19(v21, v18, v20, v15);
    if ( !v17 )
    {
      if ( v224 )
        InetInspectCleanupEndpoint(v224);
      if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v16, &TCPIP_MEMORY_FAILURES, v22, L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
      v44 = Src;
      goto LABEL_132;
    }
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v249[0] = v17;
    v249[1] = 0LL;
    EtwEx_tidActivityInfo(v16, &ActivityStart, v249);
  }
  memset(v17, 0, 0x2F0uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)v17);
  *((_DWORD *)&v17[6].Next + 2) = 1;
  v23 = *(_QWORD *)(a1 + 32);
  *((_QWORD *)&v17->Next + 1) = v23;
  _InterlockedIncrement((volatile signed __int32 *)(v23 + 16));
  v17[1].Next = (_SLIST_ENTRY *)a2;
  v24 = *(_QWORD *)(a2 + 16);
  v25 = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_DWORD *)(v24 + 20) == 48 )
    v26 = v25 % 0x30;
  else
    v26 = v25 % *(_DWORD *)(v24 + 20);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v24 + *(_DWORD *)(v24 + 16) * v26), 2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v24 + 24), 2uLL);
  *((_WORD *)&v17[36].Next + 5) = *(_WORD *)(a2 + 24);
  if ( *(_QWORD *)(a1 + 40) == a2 )
    HIDWORD(v17[7].Next) &= ~0x10u;
  else
    HIDWORD(v17[7].Next) |= 0x10u;
  v17[37].Next = (_SLIST_ENTRY *)a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  WORD1(v17[36].Next) |= 8u;
  v27 = Src;
  if ( Src )
  {
    *((_QWORD *)&v17[39].Next + 1) = *((_QWORD *)Src + 12);
    v185 = v27[131];
    *((_QWORD *)v27 + 12) = 0LL;
    WORD1(v17[36].Next) = WORD1(v17[36].Next) & 0xEFFF | (((v185 & 4) != 0) << 12);
  }
  else
  {
    *((_QWORD *)&v17[39].Next + 1) = v224;
  }
  *((_WORD *)&v17[7].Next + 4) |= 1u;
  *((_QWORD *)&v17[25].Next + 1) = v17 + 24;
  v28 = *(void **)(a1 + 48);
  *((_QWORD *)&v17[37].Next + 1) = v28;
  ObfReferenceObject(v28);
  v17[39].Next = *(_SLIST_ENTRY **)(a1 + 72);
  Next = v17[1].Next;
  *((_QWORD *)&v17[38].Next + 1) = MEMORY[0xFFFFF78000000014];
  if ( *(_SLIST_ENTRY **)(a1 + 40) == Next )
  {
    v30 = *(_QWORD *)(a1 + 256);
  }
  else if ( Next == *(_SLIST_ENTRY **)(a1 + 280) )
  {
    v30 = *(_QWORD *)(a1 + 272);
  }
  else
  {
    v30 = 0LL;
  }
  v241[0] = *((_QWORD *)&Next[2].Next + 1);
  v31 = Next[3].Next;
  v241[1] = v30;
  if ( ((int (__fastcall *)(_QWORD *))v31[19].Next)(v241) < 0 )
  {
    v17[40].Next = 0LL;
    v32 = 0;
  }
  else
  {
    v17[40].Next = (_SLIST_ENTRY *)v241[2];
    v32 = v242;
  }
  v33 = v17[1].Next;
  HIDWORD(v17[36].Next) ^= (HIDWORD(v17[36].Next) ^ (v32 << 21)) & 0x200000;
  *(PSLIST_ENTRY)((char *)v17 + 536) = *(PSLIST_ENTRY)(a1 + 216);
  *(PSLIST_ENTRY)((char *)v17 + 552) = *(PSLIST_ENTRY)(a1 + 232);
  *((_QWORD *)&v17[35].Next + 1) = *(_QWORD *)(a1 + 248);
  v34 = *((_BYTE *)&v17[35].Next + 8);
  *((_BYTE *)&v17[35].Next + 10) ^= (*((_BYTE *)&v17[35].Next + 10) ^ (4 * (*((_BYTE *)&v33[9].Next + 12) != 0))) & 4;
  if ( (v34 & 8) == 0 )
    *((_BYTE *)&v17[35].Next + 8) = v34 ^ (v34 ^ (16 * (*((_BYTE *)&v33[11].Next + 9) != 0))) & 0x10;
  v35 = *((_BYTE *)&v17[35].Next + 8);
  if ( (v35 & 1) == 0 )
  {
    *((_DWORD *)&v17[33].Next + 3) = HIDWORD(v33[10].Next);
    LODWORD(v17[34].Next) = *((_DWORD *)&v33[10].Next + 2);
  }
  Next_high = HIBYTE(v17[35].Next);
  if ( Next_high >= 0 )
    *((_BYTE *)&v17[35].Next + 9) ^= (*((_BYTE *)&v17[35].Next + 9) ^ (*((_BYTE *)&v33[9].Next + 13) != 0)) & 1;
  HIBYTE(v17[35].Next) = Next_high & 0xF8;
  BYTE4(v17[35].Next) = BYTE3(v33[10].Next);
  if ( *((_BYTE *)&v33[13].Next + 8) )
    *((_WORD *)&v17[34].Next + 6) = *((_WORD *)&v33[12].Next + 6);
  if ( BYTE6(v33[12].Next) )
    *((_BYTE *)&v17[35].Next + 8) = v35 & 0xFB;
  HIDWORD(v17[33].Next) ^= (TcpGlobalDefaultTemplate ^ HIDWORD(v17[33].Next)) & 0xFFFFFF;
  v37 = HIDWORD(v17[33].Next);
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (WORD1(v17[36].Next) & 0x1000) != 0)
    && (dword_1C01BECB4 & 0x40000) != 0 )
  {
    v247[1] = 0LL;
    v247[0] = v17;
    Template_pqz(
      v37 << 8 >> 8,
      4096,
      (unsigned int)v247,
      (_DWORD)v17,
      v37,
      (__int64)L"Initializing Template Accept TCB");
  }
  v38 = v17[40].Next;
  *((_DWORD *)&v17[20].Next + 3) = *((_DWORD *)&v17[33].Next + 2);
  v224 = *((_QWORD *)&v17[39].Next + 1);
  v243[0] = 0LL;
  v39 = v17[1].Next;
  v223 = **((_QWORD **)v221 + 1);
  v222 = v39;
  memset(&v243[1], 0, 0x90uLL);
  v243[8] = v226;
  v243[2] = v38;
  LODWORD(v243[3]) = 0;
  v243[4] = 0LL;
  LODWORD(v243[7]) = a8;
  if ( v223 )
    v243[0] = v223;
  else
    LODWORD(v243[1]) = 0;
  v40 = v221;
  v243[17] = 0LL;
  v243[16] = v224;
  v243[9] = v221;
  v41 = (*((__int64 (__fastcall **)(_QWORD, _QWORD *))&v222[3].Next[4].Next + 1))(*((_QWORD *)&v222[2].Next + 1), v243);
  v43 = v243[15];
  *((_QWORD *)&v17[1].Next + 1) = v243[15];
  LODWORD(v222) = v41;
  if ( v41 < 0 )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v186 = *(_QWORD *)(a1 + 40);
      LOBYTE(v42) = v186 != a2;
      v187 = InetFormatLocalSockAddrAtDispatchLevel(v186, v42, v40, *(unsigned __int16 *)(a1 + 114));
      v44 = Src;
      v223 = v187;
      if ( Src )
        v188 = *((_WORD *)Src + 63);
      else
        v188 = *(_WORD *)a4;
      v189 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                 *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 24LL),
                                 *(_QWORD *)(a1 + 40) != a2,
                                 1,
                                 v226,
                                 a8,
                                 v188);
      if ( dword_1C01B8064 == 1
        && (!TcpipTraceFiltersExist || (WORD1(v17[36].Next) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v190 = *v189;
        v245[1] = 0LL;
        v245[0] = a1;
        SOCKADDR_SIZE(v190);
        v191 = SOCKADDR_SIZE(*(_WORD *)v223);
        Template_qbqbqqqp(
          v193,
          (unsigned int)&TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE,
          (unsigned int)v245,
          v191,
          v195,
          v192,
          v194,
          (char)v222,
          0,
          0,
          (char)v17);
      }
    }
    else
    {
      v44 = Src;
    }
    TcpDereferenceTcb(v17);
    goto LABEL_132;
  }
  if ( InetWorkstationSku && (int)TcpTcbIssueOrCancelPathBwEstimation((__int64)v17, 1) >= 0 )
  {
    WORD1(v17[36].Next) |= 0x40u;
    TcpTcbStartFineRttEstimation(v17);
  }
  if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v248[1] = 0LL;
    v209 = (int)v17[8].Next;
    v248[0] = a1;
    Template_qqqp(v43, v42, (unsigned int)v248, 1, 3, v209, (char)v17);
  }
  v44 = Src;
  v45 = (__int16 *)&v17[7].Next + 1;
  *((_DWORD *)&v17[6].Next + 3) = 3;
  v46 = (__int16 *)&v17[7];
  if ( v44 )
  {
    *v45 = v44[63];
    *v46 = v44[62];
    HIWORD(v17[10].Next) = v44[78];
    v197 = *((_DWORD *)v44 + 35);
    *((_DWORD *)&v17[9].Next + 2) = v197;
    LODWORD(v17[10].Next) = v197;
    *((_BYTE *)&v17[35].Next + 8) ^= (*((_BYTE *)&v17[35].Next + 8) ^ (*((_BYTE *)v44 + 130) >> 1)) & 0x20;
    LOBYTE(v17[36].Next) = *((_BYTE *)v44 + 159);
    TcpTcbApplyRcvScaleFactor(v17, *((unsigned __int8 *)v44 + 158));
    v199 = *((_BYTE *)&v17[35].Next + 8) ^ (*((_BYTE *)&v17[35].Next + 8) ^ (*((_BYTE *)v44 + 130) >> 1)) & 0x10;
    *((_BYTE *)&v17[35].Next + 8) = v199;
    if ( (v199 & 0x10) != 0 )
    {
      HIDWORD(v17[32].Next) = *((_DWORD *)v44 + 38);
      *((_DWORD *)&v17[31].Next + 2) = *((_DWORD *)v44 + 36);
      *((_DWORD *)&v17[31].Next + 3) = *((_DWORD *)v44 + 37);
    }
    *((_BYTE *)&v17[35].Next + 8) = v199 ^ (v199 ^ (*((_BYTE *)v44 + 130) >> 2)) & 4;
    v200 = *((_DWORD *)v44 + 41);
    HIDWORD(v17[33].Next) = v200;
    if ( dword_1C01B8064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v198 = 4096, (WORD1(v17[36].Next) & 0x1000) != 0) )
      {
        if ( (dword_1C01BECB4 & 0x40000) != 0 )
        {
          v246[1] = 0LL;
          v246[0] = v17;
          Template_pqz(
            v200 << 8 >> 8,
            v198,
            (unsigned int)v246,
            (_DWORD)v17,
            v200,
            (__int64)L"Initializing Template Accept from SYN_TCB");
        }
      }
    }
    *((_WORD *)&v17[34].Next + 6) = v44[80];
    TcpApplySynOptionsToTcb(v17, 0LL, (*((unsigned __int8 *)v44 + 131) >> 1) & 1);
    v201 = HIDWORD(v17[36].Next) & 0xFFFF7FFF | ((v44[65] & 0x80) << 8);
    HIDWORD(v17[36].Next) = v201;
    if ( (v201 & 0x8000) != 0 )
      HIDWORD(v17[36].Next) = v201 & 0xFFFCFFFF | 0x10000;
  }
  else
  {
    *v45 = *(_WORD *)a4;
    v47 = 556;
    *v46 = *(_WORD *)(a4 + 2);
    v48 = v17[1].Next;
    v237 = 0LL;
    v238 = 0LL;
    if ( *((_WORD *)&v48[1].Next + 4) == 23 )
      v47 = 1240;
    v49 = (unsigned __int8 *)(a4 + 20);
    HIWORD(v17[10].Next) = v47 - 20;
    v50 = (unsigned __int16)__ROR2__(*(_WORD *)(a4 + 14), 8);
    *((_DWORD *)&v17[9].Next + 2) = v50;
    LODWORD(v17[10].Next) = v50;
    v51 = a4 + 4 * (*(unsigned __int8 *)(a4 + 12) >> 4);
    if ( a4 + 20 < v51 )
    {
      do
      {
        v52 = *v49;
        if ( v52 == 1 )
        {
          ++v49;
        }
        else
        {
          if ( !*v49 )
            break;
          v180 = v51 - (_QWORD)v49;
          v181 = v52 - 2;
          if ( v181 )
          {
            v182 = v181 - 1;
            if ( v182 )
            {
              v183 = v182 - 1;
              if ( v183 )
              {
                if ( v183 == 4 )
                {
                  if ( v180 < 0xA || v49[1] != 10 )
                    break;
                  *((_QWORD *)&v238 + 1) = v49;
                  v49 += 10;
                }
                else
                {
                  if ( v180 < 2 )
                    break;
                  v196 = v49[1];
                  if ( (__int64)(v51 - (_QWORD)v49) < v196 || (unsigned __int8)v196 < 2u )
                    break;
                  v49 += v196;
                }
              }
              else
              {
                if ( v180 < 2 || v49[1] != 2 )
                  break;
                *(_QWORD *)&v238 = v49;
                v49 += 2;
              }
            }
            else
            {
              if ( v180 < 3 || v49[1] != 3 )
                break;
              *((_QWORD *)&v237 + 1) = v49;
              v49 += 3;
            }
          }
          else
          {
            if ( v180 < 4 || v49[1] != 4 )
              break;
            *(_QWORD *)&v237 = v49;
            v49 += 4;
          }
        }
      }
      while ( (unsigned __int64)v49 < v51 );
    }
    LOBYTE(v51) = 1;
    TcpApplySynOptionsToTcb(v17, &v237, v51);
    HIDWORD(v17[36].Next) ^= (HIDWORD(v17[36].Next) ^ (*(unsigned __int8 *)(a2 + 162) << 15)) & 0x8000;
    v53 = HIDWORD(v17[36].Next) & ((((*(_BYTE *)(a4 + 13) & 0xC0) == 0xC0) << 15) | 0xFFFF7FFF);
    HIDWORD(v17[36].Next) = v53;
    if ( (v53 & 0x8000) != 0 )
      HIDWORD(v17[36].Next) = v53 & 0xFFFCFFFF | 0x10000;
    if ( dword_1C01B8064 )
      WORD1(v17[36].Next) = WORD1(v17[36].Next) & 0xEFFF | ((TcpipEvaluateTlFilter(
                                                               *((unsigned __int16 *)&v17[1].Next[1].Next + 4),
                                                               ***(_DWORD ***)(**((_QWORD **)&v17[1].Next + 1) + 8LL),
                                                               **(_QWORD **)(**((_QWORD **)&v17[1].Next + 1) + 16LL),
                                                               *(_QWORD *)(*((_QWORD *)&v17[1].Next + 1) + 16LL),
                                                               (__int64)&v17[7],
                                                               (__int64)&v17[7].Next + 2,
                                                               *((PEPROCESS *)&v17[37].Next + 1)) & 1) << 12);
  }
  v54 = *((_QWORD *)&v17[39].Next + 1);
  if ( *(_DWORD *)(v54 + 24) == 6 )
  {
    v55 = *(_DWORD *)(v54 + 32);
    if ( (v55 & 0x10) == 0 )
    {
      *(_QWORD *)(v54 + 320) = v17;
      if ( *((_QWORD *)&v17[1].Next + 1) )
      {
        if ( (v55 & 0x100000) == 0 && (*(_BYTE *)(v54 + 296) & 1) != 0 )
        {
          v56 = *(_QWORD *)(v54 + 432);
          if ( *(_DWORD *)(v56 + 24) == 3 )
          {
            IppDereferenceLocalMulticastAddress(*(_QWORD *)(v54 + 432));
          }
          else
          {
            v57 = *(_QWORD *)(v56 + 32);
            v58 = HIDWORD(KeGetPcr()[1].LockArray);
            if ( *(_DWORD *)(v57 + 20) == 48 )
              v59 = v58 % 0x30;
            else
              v59 = v58 % *(_DWORD *)(v57 + 20);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v57 + *(_DWORD *)(v57 + 16) * v59),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v57 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              IppCleanupLocalAddress(v56);
            }
          }
        }
        if ( (*(_DWORD *)(v54 + 36) & 0x10) == 0 )
          *(_QWORD *)(v54 + 432) = **((_QWORD **)&v17[1].Next + 1);
        *(_WORD *)(v54 + 42) = *v46;
        *(_QWORD *)(v54 + 16) = *(_QWORD *)(*((_QWORD *)&v17[1].Next + 1) + 16LL);
        *(_WORD *)(v54 + 44) = *v45;
        v60 = *((_WORD *)&v17[1].Next[1].Next + 4);
        if ( *(_WORD *)(v54 + 40) != v60 )
          *(_WORD *)(v54 + 40) = v60;
      }
    }
  }
  v61 = *((unsigned __int16 *)&v17[34].Next + 6) << 10;
  v62 = *((_DWORD *)&v17[6].Next + 3) == 2;
  LODWORD(v17[31].Next) = 0;
  HIDWORD(v17[31].Next) = v61;
  if ( v62 )
  {
    *((_BYTE *)&v17[35].Next + 8) ^= (*((_BYTE *)&v17[35].Next + 8) ^ (32 * TcpTcbIsAutotuningEnabled(v17[1].Next, v17))) & 0x20;
    v202 = TcpWsdProcessConnectionSetup((__int64)v17);
    v203 = *((_BYTE *)&v17[35].Next + 8);
    if ( (v203 & 0x20) != 0 )
    {
      if ( v202 )
      {
        BYTE1(v17[36].Next) = 2;
        if ( (v203 & 2) != 0 && *((_DWORD *)&v17[33].Next + 2) > 0x3FFFCu )
          *((_DWORD *)&v17[33].Next + 2) = 262140;
      }
      else
      {
        TcpTcbSelectRcvScaleFactor(v17);
      }
    }
    else
    {
      BYTE1(v17[36].Next) = 0;
      if ( (v203 & 2) != 0 && *((_DWORD *)&v17[33].Next + 2) > 0xFFFFu )
        *((_DWORD *)&v17[33].Next + 2) = 0xFFFF;
    }
  }
  v63 = v17[1].Next;
  v64 = (__int64 *)*((_QWORD *)&v17[1].Next + 1);
  v239[4] = 6LL;
  v239[1] = 0LL;
  v239[0] = *((_QWORD *)&v63[2].Next + 1);
  v65 = *v64;
  v240 = 0;
  v239[2] = **(_QWORD **)(v65 + 16);
  v239[3] = v64[2];
  *((_WORD *)&v17[10].Next + 7) = (*((__int64 (__fastcall **)(_QWORD *))&v63[3].Next->Next + 1))(v239);
  if ( dword_1C01BECB4 < 0 )
    *((_WORD *)&v17[34].Next + 4) |= 7u;
  if ( !TcpIsServerSKU && TraceLoggingProviderEnabled(v67, v66, v68) )
    *((_WORD *)&v17[34].Next + 4) |= 7u;
  if ( (int)TcpUpdateTcbEstats(v17) < 0 )
  {
    TcpDereferenceTcb(v17);
    LockArray_high = v214;
LABEL_132:
    if ( v44 )
    {
      TcpCloseSynTcb((PKSPIN_LOCK)v44);
      v184 = (unsigned __int64)LockArray_high << 7;
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v44 + 9) + 128LL) + v184 + 52);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v44 + 9) + 128LL) + v184 + 8);
    }
    return 0LL;
  }
  *((_QWORD *)&v17[3].Next + 1) = a9;
  v17[5].Next = a10;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v17);
  if ( v44 )
  {
    v205 = *((_DWORD *)v44 + 34);
    v206 = *((_QWORD *)&v17[1].Next + 1);
    v207 = v17[1].Next;
    *((_DWORD *)&v17[19].Next + 3) = v205;
    *((_DWORD *)&v17[20].Next + 2) = v205;
    *((_DWORD *)&v17[7].Next + 3) = *((_DWORD *)v44 + 33) - 1;
    v208 = *((_DWORD *)v44 + 33);
    HIDWORD(v17[9].Next) = v208;
    LODWORD(v17[8].Next) = v208;
    HIDWORD(v17[8].Next) = v208;
    LODWORD(v17[9].Next) = v208;
    *((_DWORD *)&v17[8].Next + 3) = *((_DWORD *)v44 + 34);
    *((_DWORD *)&v17[32].Next + 2) = *((_DWORD *)v44 + 34);
    TcpInvokeCcb(
      *((unsigned __int16 *)&v207[1].Next + 4),
      4,
      5,
      *(_QWORD *)v206,
      *(_QWORD *)(v206 + 16),
      *v46,
      *v45,
      *(_DWORD *)(v206 + 8));
    TcpReplaceSynTcb(v44, v17);
    HIDWORD(v17[7].Next) |= 4u;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v44);
    TcpDereferenceSynTcb(v44);
    _InterlockedIncrement((volatile signed __int32 *)&v17[6].Next + 2);
    LODWORD(v70) = v214;
LABEL_103:
    result = v17;
    ++HIDWORD(v17[1].Next[8].Next[8 * (unsigned __int64)(unsigned int)v70].Next);
    return result;
  }
  v69 = *(_DWORD *)(a4 + 4);
  v70 = v214;
  v71 = _byteswap_ulong(v69) + 1;
  v72 = v214;
  *((_DWORD *)&v17[19].Next + 3) = v71;
  *((_DWORD *)&v17[20].Next + 2) = v71;
  if ( (int)TcpInsertTcb(v17, v210, v72) >= 0 )
  {
    v73 = (__int64 *)*((_QWORD *)&v17[1].Next + 1);
    v74 = v17[1].Next;
    v228 = 1;
    v229 = 4;
    v75 = *v73;
    Argument2[0] = *((_WORD *)&v74[1].Next + 4);
    v76 = *(__int64 **)(v75 + 16);
    v230 = *v76;
    v231 = v73[2];
    v232 = *v46;
    v233 = *v45;
    v234 = *((_DWORD *)v76 + 2);
    v235 = *((_DWORD *)v73 + 2);
    v236 = *(_DWORD *)(*(_QWORD *)(v75 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v77 = MEMORY[0xFFFFF78000000008];
      v78 = &TimerTable[48 * v70];
      if ( MEMORY[0xFFFFF78000000008] != v78[3] )
      {
        v78[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[48 * v70], MEMORY[0xFFFFF78000000008]);
        v78[3] = v77;
      }
      v79 = v78[2];
    }
    else
    {
      v79 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v80 = v79 / 0x3E8;
    if ( !v210[0] )
    {
      v81 = *((_QWORD *)&v17[3].Next + 1);
      LOWORD(v213) = *v45;
      LOWORD(v211) = *v46;
      v82 = (__int64 *)*((_QWORD *)&v17[1].Next + 1);
      v83 = (void *)v82[2];
      v84 = *v82;
      v221 = v83;
      Src = **(void ***)(v84 + 16);
      v85 = &TimerTable[48 * v70];
      v86 = v17[1].Next[5].Next;
      if ( (unsigned int)(v80 - *((_DWORD *)v85 + 82)) >= 0xA )
      {
        v87 = *((int *)v85 + 91) < 0;
        *((_DWORD *)v85 + 82) = v80;
        if ( v87 )
          ++*((_DWORD *)v85 + 92);
        *((_DWORD *)v85 + 91) = 50;
        _InterlockedIncrement(&dword_1C01BE108);
        if ( !KeTestSpinLock(&AfIsnLock) )
        {
          _InterlockedDecrement(&dword_1C01BE108);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
          _InterlockedIncrement(&dword_1C01BE108);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v89 = AfIsnListHead;
        for ( i = ActiveProcessorCount; (__int64 *)v89 != &AfIsnListHead; v89 = *(_QWORD *)v89 )
        {
          for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v89 + 16); j += i )
          {
            v92 = (volatile signed __int32 *)(*(_QWORD *)(v89 + 32) + 12LL * j);
            v93 = _InterlockedExchange(v92 + 1, v80);
            if ( v93 - (int)v80 < 0 )
            {
              v94 = v80 - v93;
              v95 = 5;
              v96 = (unsigned int)(v94 << 9) >> 1;
              v97 = 5 * v94;
              if ( v97 > 5 )
                v95 = v97;
              _InterlockedExchange(v92 + 2, v95);
              _InterlockedExchangeAdd(v92, v96);
            }
          }
        }
        _InterlockedDecrement(&dword_1C01BE108);
      }
      v98 = v81 & 3;
      v99 = *(_QWORD *)(*((_QWORD *)&v86[1].Next + 1) + 8 * v70);
      v223 = v99;
      v100 = (volatile signed __int32 *)v86[2].Next + 3 * v98;
      if ( *((_DWORD *)v100 + 2) && _InterlockedExchangeAdd(v100 + 2, 0xFFFFFFFF) > 1 )
      {
        v101 = *(unsigned __int16 *)(v99 + 80);
        v102 = *(_WORD *)(v99 + 2 * v101 + 82);
        LOWORD(v101) = v101 + 1;
        *(_WORD *)(v99 + 80) = v101;
        if ( (_WORD)v101 == 256 )
        {
          SystemPrng(v99 + 82, 512LL);
          *(_WORD *)(v99 + 80) = 0;
        }
        v103 = v102 & 0x1FFF | 0x2000;
      }
      else if ( v98 % KeQueryActiveProcessorCountEx(0xFFFFu) == (_DWORD)v70
             || (updated = TcpUpdateIsnPartition(v100, (unsigned int)v80)) == 0 )
      {
        v103 = 0;
      }
      else
      {
        _InterlockedDecrement(v100 + 2);
        v103 = updated * (InetGetRandomRngNumber(v99 + 80) & 0x1FFF | 0x2000);
      }
      v104 = _InterlockedExchangeAdd(v100, v103);
      v105 = WORD2(v86[1].Next);
      v106 = (int *)(v99 + 16);
      LODWORD(v224) = v104;
      memmove(v106, Src, v105);
      v107 = (char *)v106 + WORD2(v86[1].Next);
      memmove(v107, v221, HIWORD(v86[1].Next));
      v108 = HIWORD(v86[1].Next);
      v109 = (_DWORD *)v223;
      v110 = &v107[v108];
      *(_WORD *)v110 = v211;
      *((_WORD *)v110 + 1) = v213;
      v111 = v109[1];
      v112 = v109[2];
      v113 = *v106;
      v114 = v111 & v112 | v109[3] & ~v111;
      LODWORD(Src) = *v109;
      v213 = v113;
      v220 = v109[5];
      v115 = v111 + __ROL4__((_DWORD)Src - 680876936 + v114 + v113, 7);
      LODWORD(v226) = v109[6];
      v116 = v115 + __ROL4__(v109[3] + (v115 & v111 | v112 & ~v115) + v220 - 389564586, 12);
      v117 = v116 + __ROR4__(v112 + (v115 & v116 | v111 & ~v116) + v226 + 606105819, 15);
      v215 = v109[7];
      v118 = v117 + __ROR4__(v111 + (v117 & v116 | v115 & ~v117) + v215 - 1044525330, 10);
      v218 = v109[8];
      v119 = v109[13];
      v120 = v118 + __ROL4__(v115 + (v118 & v117 | v116 & ~v118) + v218 - 176418897, 7);
      v211 = v109[9];
      v121 = v120 + __ROL4__(v116 + (v120 & v118 | v117 & ~v120) + v211 + 1200080426, 12);
      v219 = v109[10];
      v122 = v121 + __ROR4__(v117 + (v120 & v121 | v118 & ~v121) + v219 - 1473231341, 15);
      LODWORD(v222) = v109[11];
      v123 = v122 + __ROR4__(v118 + (v122 & v121 | v120 & ~v122) + (_DWORD)v222 - 45705983, 10);
      v217 = v109[12];
      v124 = v123 + __ROL4__(v120 + (v123 & v122 | v121 & ~v123) + v217 + 1770035416, 7);
      v225 = v109[14];
      v125 = v124 + __ROL4__(v121 + (v124 & v123 | v122 & ~v124) + v119 - 1958414417, 12);
      v126 = v109[15];
      LODWORD(v221) = v109[16];
      LODWORD(v106) = v125 + __ROR4__(v122 + (v124 & v125 | v123 & ~v125) + v225 - 42063, 15);
      v127 = v109[17];
      LODWORD(v109) = v109[18];
      v216 = v127;
      v128 = (_DWORD)v106 + __ROR4__(v123 + ((unsigned int)v106 & v125 | v124 & ~(_DWORD)v106) + v126 - 1990404162, 10);
      v129 = v124 + (v128 & (unsigned int)v106 | v125 & ~v128);
      v130 = (_DWORD)v106 - 1502002290;
      v131 = v128 + __ROL4__(v129 + (_DWORD)v221 + 1804603682, 7);
      v132 = (unsigned int)v106 & ~v131;
      LODWORD(v106) = *(_DWORD *)(v223 + 76);
      LODWORD(v110) = v131 + __ROL4__(v125 + (v131 & v128 | v132) + v127 - 40341101, 12);
      v133 = (_DWORD)v110 + __ROR4__((_DWORD)v109 + (v131 & (unsigned int)v110 | v128 & ~(_DWORD)v110) + v130, 15);
      v134 = v133 + __ROR4__((_DWORD)v106 + (v133 & (unsigned int)v110 | v131 & ~v133) + 1236535329 + v128, 10);
      v135 = v134 + __ROL4__(v131 + (v134 & (unsigned int)v110 | v133 & ~(_DWORD)v110) + v220 - 165796510, 5);
      v136 = v135 + __ROL4__((_DWORD)v110 + (v135 & v133 | v134 & ~v133) + v219 - 1069501632, 9);
      v137 = v136 + __ROL4__(v133 + (v134 & v136 | v135 & ~v134) + v126 + 643717713, 14);
      v138 = v137 + __ROR4__(v134 + (v135 & v137 | v136 & ~v135) + v213 - 373897302, 12);
      v139 = v138 + __ROL4__(v135 + (v138 & v136 | v137 & ~v136) + v211 - 701558691, 5);
      v140 = v139 + __ROL4__(v136 + (v139 & v137 | v138 & ~v137) + v225 + 38016083, 9);
      v141 = v140 + __ROL4__(v137 + (_DWORD)v106 + (v138 & v140 | v139 & ~v138) - 660478335, 14);
      v142 = v141 + __ROR4__(v138 + (v139 & v141 | v140 & ~v139) + v218 - 405537848, 12);
      v143 = v142 + __ROL4__(v139 + (v142 & v140 | v141 & ~v140) + v119 + 568446438, 5);
      v144 = v143 + __ROL4__((_DWORD)v109 + (v143 & v141 | v142 & ~v141) + v140 - 1019803690, 9);
      v145 = v144 + __ROL4__(v141 + (v142 & v144 | v143 & ~v142) + v215 - 187363961, 14);
      LODWORD(v110) = v145 + __ROR4__(v142 + (v143 & v145 | v144 & ~v143) + v217 + 1163531501, 12);
      v146 = (_DWORD)v110 + __ROL4__(v143 + ((unsigned int)v110 & v144 | v145 & ~v144) + v216 - 1444681467, 5);
      v147 = v146 + __ROL4__(v144 + (v146 & v145 | (unsigned int)v110 & ~v145) + v226 - 51403784, 9);
      v148 = v147 + __ROL4__(v145 + ((unsigned int)v110 & v147 | v146 & ~(_DWORD)v110) + (_DWORD)v222 + 1735328473, 14);
      v149 = v148 + __ROR4__((_DWORD)v110 + (v146 & v148 | v147 & ~v146) + (_DWORD)v221 - 1926607734, 12);
      v150 = v149 + __ROL4__(v146 + (v149 ^ v148 ^ v147) + v211 - 378558, 4);
      v151 = v150 + __ROL4__(v147 + (v150 ^ v149 ^ v148) + v217 - 2022574463, 11);
      v152 = v151 + __ROL4__(v148 + (v150 ^ v149 ^ v151) + v126 + 1839030562, 16);
      v153 = v152 + __ROR4__((_DWORD)v109 + (v152 ^ v151 ^ v150) - 35309556 + v149, 9);
      v154 = v153 + __ROL4__(v150 + (v152 ^ v151 ^ v153) + v220 - 1530992060, 4);
      v155 = v154 + __ROL4__(v151 + (v154 ^ v153 ^ v152) + v218 + 1272893353, 11);
      v156 = v155 + __ROL4__(v152 + (v154 ^ v153 ^ v155) + (_DWORD)v222 - 155497632, 16);
      v157 = v156 + __ROR4__(v153 + (v156 ^ v155 ^ v154) + v225 - 1094730640, 9);
      v158 = v157 + __ROL4__(v154 + (v156 ^ v155 ^ v157) + v216 + 681279174, 4);
      v159 = v158 + __ROL4__(v155 + (v158 ^ v157 ^ v156) + v213 - 358537222, 11);
      v160 = v159 + __ROL4__(v156 + (v158 ^ v157 ^ v159) + v215 - 722521979, 16);
      v161 = v160 + __ROR4__(v157 + (v160 ^ v159 ^ v158) + v219 + 76029189, 9);
      v162 = v161 + __ROL4__(v158 + (v160 ^ v159 ^ v161) + v119 - 640364487, 4);
      v163 = v162 + __ROL4__(v159 + (v162 ^ v161 ^ v160) + (_DWORD)v221 - 421815835, 11);
      v164 = v163 + __ROL4__(v160 + (_DWORD)v106 + (v162 ^ v161 ^ v163) + 530742520, 16);
      v165 = v164 + __ROR4__(v161 + (v162 ^ v164 ^ v163) + v226 - 995338651, 9);
      v166 = v165 + __ROL4__(v162 + (v164 ^ (v165 | ~v163)) + v213 - 198630844, 6);
      v167 = v166 + __ROL4__(v163 + (v165 ^ (v166 | ~v164)) + (_DWORD)v222 + 1126891415, 10);
      v168 = v167 + __ROL4__(v164 + (_DWORD)v109 + (v166 ^ (v167 | ~v165)) - 1416354905, 15);
      v169 = v168 + __ROR4__(v165 + (v167 ^ (v168 | ~v166)) + v211 - 57434055, 11);
      v170 = v169 + __ROL4__(v166 + (v168 ^ (v169 | ~v167)) + (_DWORD)v221 + 1700485571, 6);
      v171 = v170 + __ROL4__(v167 + (v169 ^ (v170 | ~v168)) + v215 - 1894986606, 10);
      v172 = v171 + __ROL4__(v168 + (v170 ^ (v171 | ~v169)) + v225 - 1051523, 15);
      v173 = v172 + __ROR4__(v169 + (v171 ^ (v172 | ~v170)) + v220 - 2054922799, 11);
      v174 = v173 + __ROL4__(v170 + (v172 ^ (v173 | ~v171)) + v217 + 1873313359, 6);
      v175 = v174 + __ROL4__((_DWORD)v106 + (v173 ^ (v174 | ~v172)) - 30611744 + v171, 10);
      LODWORD(v70) = v214;
      v176 = v175 + __ROL4__(v172 + (v174 ^ (v175 | ~v173)) + v219 - 1560198380, 15);
      v177 = v176 + __ROR4__(v173 + (v175 ^ (v176 | ~v174)) + v216 + 1309151649, 11);
      *((_DWORD *)&v17[7].Next + 3) = (_DWORD)Src
                                    + v224
                                    + v177
                                    + __ROL4__(v174 + (v176 ^ (v177 | ~v175)) + v218 - 145523070, 6);
    }
    v178 = *((_DWORD *)&v17[7].Next + 3);
    HIDWORD(v17[9].Next) = v178;
    *((_DWORD *)&v17[40].Next + 2) = v178;
    LODWORD(v17[8].Next) = v178;
    HIDWORD(v17[8].Next) = v178;
    LODWORD(v17[9].Next) = v178;
    *((_QWORD *)&v17[28].Next + 1) = 0LL;
    LODWORD(v17[29].Next) = 0;
    _InterlockedIncrement((volatile signed __int32 *)&v17[6].Next + 2);
    if ( !*((_DWORD *)&v17[9].Next + 2) )
      HIDWORD(v17[7].Next) |= 0x200000u;
    if ( !(unsigned __int8)TcpTcbSend((PKSPIN_LOCK)v17) )
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v17);
    goto LABEL_103;
  }
  TcpShutdownTcb((PKSPIN_LOCK)v17);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v17);
  TcpCloseTcb((PKSPIN_LOCK)v17);
  return 0LL;
}
