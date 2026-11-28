/*
 * XREFs of TcpCreateAndAcceptTcb @ 0x1C00B7BD0
 * Callers:
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C0132560 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpTcbStartFineRttEstimation @ 0x1C0001328 (TcpTcbStartFineRttEstimation.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpipEvaluateTlFilter @ 0x1C00160D0 (TcpipEvaluateTlFilter.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C0058CD0 (TcpApplySynOptionsToTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpWsdProcessConnectionSetup @ 0x1C0072764 (TcpWsdProcessConnectionSetup.c)
 *     TcpInsertTcb @ 0x1C0073010 (TcpInsertTcb.c)
 *     TcpUpdateIsnPartition @ 0x1C0075280 (TcpUpdateIsnPartition.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     InetInspectCleanupEndpoint @ 0x1C00850D0 (InetInspectCleanupEndpoint.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     TcpInvokeCcb @ 0x1C00C0C14 (TcpInvokeCcb.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetGetRandomRngNumber @ 0x1C0118FCC (InetGetRandomRngNumber.c)
 *     TcpDereferenceSynTcb @ 0x1C01192EC (TcpDereferenceSynTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     EtwEx_tidActivityInfo @ 0x1C011CFC4 (EtwEx_tidActivityInfo.c)
 *     TcpCloseTcb @ 0x1C011D914 (TcpCloseTcb.c)
 *     TcpTcbApplyRcvScaleFactor @ 0x1C01214E8 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpTcbIssueOrCancelPathBwEstimation @ 0x1C01216D8 (TcpTcbIssueOrCancelPathBwEstimation.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C01219A8 (TcpTcbSelectRcvScaleFactor.c)
 *     Template_pqz @ 0x1C0122B0C (Template_pqz.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 *     Template_qqqp @ 0x1C0123264 (Template_qqqp.c)
 *     TraceLoggingProviderEnabled @ 0x1C01233A4 (TraceLoggingProviderEnabled.c)
 *     TcpCloseSynTcb @ 0x1C0129268 (TcpCloseSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C0129E70 (TcpReplaceSynTcb.c)
 *     TcpTcbIsAutotuningEnabled @ 0x1C012CD6C (TcpTcbIsAutotuningEnabled.c)
 *     TcpTcbEarlyReceive @ 0x1C0132968 (TcpTcbEarlyReceive.c)
 */

PSLIST_ENTRY __fastcall TcpCreateAndAcceptTcb(
        __int64 a1,
        __int64 a2,
        KSPIN_LOCK *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void *a7,
        __int64 a8,
        void *a9,
        int a10,
        __int64 a11,
        _SLIST_ENTRY *a12)
{
  __int64 v12; // r12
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
  _SLIST_ENTRY *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r8
  unsigned int LockArray_high; // ecx
  unsigned int v32; // ecx
  PKSPIN_LOCK v33; // rcx
  _SLIST_ENTRY *v34; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v36; // rdx
  _SLIST_ENTRY *v37; // rax
  unsigned __int8 v38; // al
  _SLIST_ENTRY *v39; // rcx
  char v40; // dl
  char v41; // r8
  int v42; // ecx
  __int64 v43; // rsi
  _SLIST_ENTRY *v44; // rax
  __int64 v45; // rsi
  int v46; // eax
  __int64 v47; // rdx
  int v48; // ecx
  __int16 *v49; // rsi
  PKSPIN_LOCK v50; // rcx
  __int16 *v51; // r14
  __int16 v52; // cx
  _SLIST_ENTRY *v53; // rax
  _BYTE *v54; // rdx
  int v55; // ecx
  unsigned __int64 v56; // r8
  unsigned int v57; // eax
  PKSPIN_LOCK v58; // r13
  _SLIST_ENTRY *v59; // rbx
  int v60; // eax
  __int64 v61; // r9
  __int64 v62; // r8
  unsigned int v63; // ecx
  unsigned int v64; // ecx
  __int16 v65; // cx
  int v66; // eax
  bool v67; // zf
  _SLIST_ENTRY *v68; // r8
  __int64 *v69; // rdx
  __int64 v70; // rax
  UCHAR v71; // dl
  const struct _TlgProvider_t *v72; // rcx
  ULONGLONG v73; // r8
  unsigned __int32 v74; // eax
  signed int inserted; // eax
  __int64 *v76; // rdx
  _SLIST_ENTRY *v77; // rax
  __int64 v78; // r8
  __int64 *v79; // rcx
  KSPIN_LOCK v80; // rbx
  KSPIN_LOCK *v81; // r15
  unsigned __int64 v82; // rbx
  unsigned __int64 v83; // rbx
  __int64 v84; // r15
  __int64 *v85; // rax
  void *v86; // rcx
  __int64 v87; // rax
  _SLIST_ENTRY *v88; // r13
  KSPIN_LOCK *v89; // rcx
  bool v90; // sf
  ULONG ActiveProcessorCount; // eax
  __int64 v92; // r8
  ULONG i; // r11d
  unsigned int j; // r9d
  volatile signed __int32 *v95; // r10
  __int32 v96; // ecx
  int v97; // eax
  __int32 v98; // ecx
  unsigned int v99; // edx
  unsigned int v100; // eax
  unsigned __int8 v101; // r15
  volatile signed __int32 *v102; // rsi
  __int64 v103; // rax
  __int16 v104; // r14
  unsigned int v105; // eax
  signed __int32 v106; // eax
  size_t v107; // r8
  char *v108; // rsi
  char *v109; // rsi
  int v110; // r9d
  int v111; // r8d
  int v112; // edx
  int v113; // r10d
  int v114; // r10d
  int v115; // edx
  int v116; // r11d
  int v117; // r8d
  int v118; // r13d
  int v119; // r9d
  int v120; // r10d
  int v121; // edx
  int v122; // r11d
  int v123; // r8d
  int v124; // r9d
  int v125; // r15d
  int v126; // r10d
  int v127; // r14d
  int v128; // edx
  int v129; // r12d
  int v130; // r11d
  int v131; // r10d
  int v132; // r9d
  int v133; // r8d
  int v134; // r11d
  int v135; // edx
  int v136; // r9d
  int v137; // r10d
  int v138; // r8d
  int v139; // edx
  int v140; // r11d
  int v141; // r9d
  int v142; // r10d
  int v143; // r11d
  int v144; // edx
  int v145; // r8d
  int v146; // r9d
  int v147; // r10d
  int v148; // edx
  int v149; // r8d
  int v150; // r9d
  int v151; // r10d
  int v152; // r11d
  int v153; // edx
  int v154; // r8d
  int v155; // r9d
  int v156; // r10d
  int v157; // r11d
  int v158; // edx
  int v159; // r8d
  int v160; // ecx
  int v161; // r9d
  int v162; // edx
  int v163; // r10d
  int v164; // r8d
  int v165; // r11d
  int v166; // r9d
  int v167; // ecx
  int v168; // r10d
  int v169; // edx
  int v170; // r11d
  int v171; // ecx
  int v172; // r9d
  int v173; // r8d
  int v174; // edx
  int v175; // ecx
  int v176; // eax
  PSLIST_ENTRY result; // rax
  unsigned __int64 v178; // rdx
  __int64 v179; // rax
  __int64 v180; // rbx
  char v181; // al
  __int64 v182; // rcx
  ADDRESS_FAMILY *v183; // rsi
  __int16 v184; // dx
  ADDRESS_FAMILY *v185; // rax
  ADDRESS_FAMILY v186; // cx
  UCHAR v187; // al
  int v188; // edx
  int v189; // ecx
  __int64 v190; // r8
  int v191; // r9d
  signed __int64 v192; // rcx
  int v193; // eax
  int v194; // edx
  char v195; // cl
  int v196; // ecx
  unsigned int v197; // ecx
  char v198; // al
  char v199; // cl
  int updated; // eax
  int v201; // eax
  __int64 v202; // r9
  _SLIST_ENTRY *v203; // rcx
  int v204; // eax
  int v205; // [rsp+28h] [rbp-D8h]
  char v206[7]; // [rsp+61h] [rbp-9Fh] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+68h] [rbp-98h]
  int v208; // [rsp+70h] [rbp-90h]
  int v209; // [rsp+74h] [rbp-8Ch]
  __int64 v210; // [rsp+78h] [rbp-88h]
  void *Src; // [rsp+80h] [rbp-80h]
  int v212; // [rsp+88h] [rbp-78h]
  int v213; // [rsp+8Ch] [rbp-74h]
  int v214; // [rsp+90h] [rbp-70h]
  int v215; // [rsp+94h] [rbp-6Ch]
  int v216; // [rsp+98h] [rbp-68h]
  int v217; // [rsp+9Ch] [rbp-64h]
  int v218; // [rsp+A0h] [rbp-60h]
  void *v219; // [rsp+A8h] [rbp-58h]
  _SLIST_ENTRY *v220; // [rsp+B0h] [rbp-50h]
  _SLIST_ENTRY *v221; // [rsp+B8h] [rbp-48h]
  int v222; // [rsp+C0h] [rbp-40h]
  __int64 v223; // [rsp+C8h] [rbp-38h]
  __int64 v224; // [rsp+D0h] [rbp-30h]
  __int64 v225; // [rsp+D8h] [rbp-28h] BYREF
  _SLIST_ENTRY *v226; // [rsp+E0h] [rbp-20h]
  __int64 v227; // [rsp+E8h] [rbp-18h]
  __int16 Argument2[2]; // [rsp+F0h] [rbp-10h] BYREF
  int v229; // [rsp+F4h] [rbp-Ch]
  int v230; // [rsp+F8h] [rbp-8h]
  __int64 v231; // [rsp+100h] [rbp+0h]
  __int64 v232; // [rsp+108h] [rbp+8h]
  __int16 v233; // [rsp+110h] [rbp+10h]
  __int16 v234; // [rsp+112h] [rbp+12h]
  int v235; // [rsp+114h] [rbp+14h]
  int v236; // [rsp+118h] [rbp+18h]
  int v237; // [rsp+11Ch] [rbp+1Ch]
  __int128 v238; // [rsp+120h] [rbp+20h] BYREF
  __int128 v239; // [rsp+130h] [rbp+30h]
  _BYTE *v240; // [rsp+140h] [rbp+40h]
  _QWORD v241[5]; // [rsp+148h] [rbp+48h] BYREF
  int v242; // [rsp+170h] [rbp+70h]
  _QWORD v243[3]; // [rsp+178h] [rbp+78h] BYREF
  unsigned __int8 v244; // [rsp+190h] [rbp+90h]
  _QWORD v245[20]; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v247[2]; // [rsp+258h] [rbp+158h] BYREF
  _QWORD v248[2]; // [rsp+268h] [rbp+168h] BYREF
  _QWORD v249[2]; // [rsp+278h] [rbp+178h] BYREF
  _QWORD v250[2]; // [rsp+288h] [rbp+188h] BYREF
  _QWORD v251[2]; // [rsp+298h] [rbp+198h] BYREF

  LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
  v224 = a5;
  v223 = a6;
  Src = a7;
  v210 = a8;
  v219 = a9;
  v16 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  SpinLock = a3;
  v222 = v12;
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
      if ( Src )
        InetInspectCleanupEndpoint((__int64)Src);
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v23, &TCPIP_MEMORY_FAILURES, v24, L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
      goto LABEL_132;
    }
  }
  memset(v18, 0, 0x300uLL);
  v25 = **(_DWORD **)(a1 + 88);
  v227 = 0LL;
  v226 = 0LL;
  v225 = *(_QWORD *)(a2 + 40);
  v26 = *(_QWORD *)(a2 + 48);
  LODWORD(v227) = v25;
  v27 = (*(__int64 (__fastcall **)(__int64 *))(v26 + 248))(&v225);
  v28 = v226;
  if ( v27 < 0 )
    v28 = 0LL;
  v18[45].Next = v28;
  if ( !v28 )
  {
    if ( Src )
      InetInspectCleanupEndpoint((__int64)Src);
    v179 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v179 >= *(_DWORD *)TcpEndpointPool )
      v179 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v180 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v179);
    if ( !*(_BYTE *)(v180 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)TcpEndpointPool,
        *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v179));
    ++*(_DWORD *)(v180 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v180) < *(_WORD *)(v180 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v180, v18);
    }
    else
    {
      ++*(_DWORD *)(v180 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v180 + 56))(v18, v180);
    }
    goto LABEL_132;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v247[0] = v18;
    v247[1] = 0LL;
    EtwEx_tidActivityInfo(v28, &ActivityStart, v247);
  }
  KeInitializeSpinLock((PKSPIN_LOCK)v18);
  *((_DWORD *)&v18[6].Next + 2) = 1;
  v29 = *(_QWORD *)(a1 + 32);
  *((_QWORD *)&v18->Next + 1) = v29;
  _InterlockedIncrement((volatile signed __int32 *)(v29 + 16));
  v18[1].Next = (_SLIST_ENTRY *)a2;
  v30 = *(_QWORD *)(a2 + 16);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( *(_DWORD *)(v30 + 20) == 48 )
    v32 = LockArray_high % 0x30;
  else
    v32 = LockArray_high % *(_DWORD *)(v30 + 20);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v30 + *(_DWORD *)(v30 + 16) * v32), 2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 24), 2uLL);
  WORD1(v18[37].Next) = *(_WORD *)(a2 + 24);
  if ( *(_QWORD *)(a1 + 40) == a2 )
    HIDWORD(v18[7].Next) &= ~0x10u;
  else
    HIDWORD(v18[7].Next) |= 0x10u;
  *((_QWORD *)&v18[37].Next + 1) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  *((_WORD *)&v18[36].Next + 5) |= 8u;
  v33 = SpinLock;
  if ( SpinLock )
  {
    v18[40].Next = (_SLIST_ENTRY *)SpinLock[12];
    v181 = *((_BYTE *)v33 + 131);
    v33[12] = 0LL;
    *((_WORD *)&v18[36].Next + 5) = *((_WORD *)&v18[36].Next + 5) & 0xEFFF | (((v181 & 4) != 0) << 12);
  }
  else
  {
    v18[40].Next = (_SLIST_ENTRY *)Src;
  }
  *((_WORD *)&v18[7].Next + 4) |= 1u;
  *((_QWORD *)&v18[25].Next + 1) = v18 + 24;
  v34 = *(_SLIST_ENTRY **)(a1 + 48);
  v18[38].Next = v34;
  ObfReferenceObject(v34);
  *((_QWORD *)&v18[39].Next + 1) = *(_QWORD *)(a1 + 72);
  Next = v18[1].Next;
  v18[39].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000014];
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
  v243[0] = *((_QWORD *)&Next[2].Next + 1);
  v37 = Next[3].Next;
  v243[1] = v36;
  if ( ((int (__fastcall *)(_QWORD *))v37[19].Next)(v243) < 0 )
  {
    *((_QWORD *)&v18[40].Next + 1) = 0LL;
    v38 = 0;
  }
  else
  {
    *((_QWORD *)&v18[40].Next + 1) = v243[2];
    v38 = v244;
  }
  v39 = v18[1].Next;
  *((_DWORD *)&v18[36].Next + 3) ^= (*((_DWORD *)&v18[36].Next + 3) ^ (v38 << 21)) & 0x200000;
  v18[34] = *(PSLIST_ENTRY)(a1 + 216);
  v18[35] = *(PSLIST_ENTRY)(a1 + 232);
  v18[36].Next = *(_SLIST_ENTRY **)(a1 + 248);
  v40 = (char)v18[36].Next;
  BYTE2(v18[36].Next) ^= (BYTE2(v18[36].Next) ^ (4 * (*((_BYTE *)&v39[9].Next + 12) != 0))) & 4;
  if ( (v40 & 8) == 0 )
    LOBYTE(v18[36].Next) = v40 ^ (v40 ^ (16 * (*((_BYTE *)&v39[11].Next + 9) != 0))) & 0x10;
  v41 = (char)v18[36].Next;
  if ( (v41 & 1) == 0 )
  {
    HIDWORD(v18[34].Next) = HIDWORD(v39[10].Next);
    *((_DWORD *)&v18[34].Next + 2) = *((_DWORD *)&v39[10].Next + 2);
  }
  if ( *((char *)&v18[35].Next + 15) >= 0 )
    BYTE1(v18[36].Next) ^= ((*((_BYTE *)&v39[9].Next + 13) != 0) ^ BYTE1(v18[36].Next)) & 1;
  *((_BYTE *)&v18[35].Next + 12) = BYTE3(v39[10].Next);
  if ( *((_BYTE *)&v39[13].Next + 8) )
    WORD2(v18[35].Next) = *((_WORD *)&v39[12].Next + 6);
  if ( BYTE6(v39[12].Next) )
    LOBYTE(v18[36].Next) = v41 & 0xFB;
  if ( !HIBYTE(v39[13].Next) )
    BYTE5(v18[36].Next) &= ~1u;
  *((_DWORD *)&v18[33].Next + 3) ^= (*((_DWORD *)&v18[33].Next + 3) ^ TcpGlobalDefaultTemplate) & 0xFFFFFF;
  v42 = *((_DWORD *)&v18[33].Next + 3);
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)&v18[36].Next + 5) & 0x1000) != 0)
    && (dword_1C01CFF34 & 0x40000) != 0 )
  {
    v248[1] = 0LL;
    v248[0] = v18;
    Template_pqz(
      v42 << 8 >> 8,
      4096,
      (unsigned int)v248,
      (_DWORD)v18,
      v42,
      (__int64)L"Initializing Template Accept TCB");
  }
  v43 = *((_QWORD *)&v18[40].Next + 1);
  *((_DWORD *)&v18[20].Next + 3) = v18[34].Next;
  v220 = v18[40].Next;
  v44 = v18[1].Next;
  Src = **(void ***)(v210 + 8);
  v221 = v44;
  memset(v245, 0, 0x98uLL);
  v245[8] = v219;
  v245[2] = v43;
  LODWORD(v245[3]) = 0;
  v245[4] = 0LL;
  LODWORD(v245[7]) = a10;
  if ( Src )
    v245[0] = Src;
  else
    LODWORD(v245[1]) = 0;
  v45 = v210;
  v245[17] = 0LL;
  v245[16] = v220;
  v245[9] = v210;
  v46 = (*((__int64 (__fastcall **)(_QWORD, _QWORD *))&v221[3].Next[4].Next + 1))(*((_QWORD *)&v221[2].Next + 1), v245);
  v48 = v245[15];
  *((_QWORD *)&v18[1].Next + 1) = v245[15];
  LODWORD(v220) = v46;
  if ( v46 < 0 )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v182 = *(_QWORD *)(a1 + 40);
      LOBYTE(v47) = v182 != a2;
      v183 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v182, v47, v45, *(unsigned __int16 *)(a1 + 114));
      v184 = SpinLock ? *((_WORD *)SpinLock + 63) : *(_WORD *)a4;
      v185 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                 *(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 24LL),
                                 *(_QWORD *)(a1 + 40) != a2,
                                 1,
                                 (_DWORD)v219,
                                 a10,
                                 v184);
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)&v18[36].Next + 5) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v186 = *v185;
        v249[1] = 0LL;
        v249[0] = a1;
        SOCKADDR_SIZE(v186);
        v187 = SOCKADDR_SIZE(*v183);
        Template_qbqbqqqpx(
          v189,
          (unsigned int)&TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE,
          (unsigned int)v249,
          v187,
          (__int64)v183,
          v188,
          v190,
          (char)v220,
          0,
          0,
          (char)v18,
          0);
      }
    }
    TcpDereferenceTcb((__int64)v18);
LABEL_132:
    v58 = SpinLock;
LABEL_133:
    if ( v58 )
    {
      TcpCloseSynTcb(v58);
      v178 = (unsigned __int64)(unsigned int)v12 << 7;
      --*(_DWORD *)(*(_QWORD *)(v58[9] + 128) + v178 + 52);
      ++*(_DWORD *)(*(_QWORD *)(v58[9] + 128) + v178 + 8);
    }
    return 0LL;
  }
  if ( InetWorkstationSku )
  {
    LOBYTE(v47) = 1;
    if ( (int)TcpTcbIssueOrCancelPathBwEstimation(v18, v47) >= 0 )
    {
      *((_WORD *)&v18[36].Next + 5) |= 0x40u;
      TcpTcbStartFineRttEstimation((__int64)v18);
    }
  }
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v250[1] = 0LL;
    v205 = (int)v18[8].Next;
    v250[0] = a1;
    Template_qqqp(v48, v47, (unsigned int)v250, 1, 3, v205, (char)v18);
  }
  v49 = (__int16 *)&v18[7].Next + 1;
  v50 = SpinLock;
  v51 = (__int16 *)&v18[7];
  *((_QWORD *)&v18[3].Next + 1) = a11;
  v18[5].Next = a12;
  *((_DWORD *)&v18[6].Next + 3) = 3;
  if ( v50 )
  {
    v58 = v50;
    *v49 = *((_WORD *)v50 + 63);
    *v51 = *((_WORD *)v50 + 62);
    WORD1(v18[10].Next) = *((_WORD *)v50 + 78);
    v193 = *((_DWORD *)v50 + 35);
    HIDWORD(v18[9].Next) = v193;
    *((_DWORD *)&v18[9].Next + 3) = v193;
    LOBYTE(v18[36].Next) ^= (LOBYTE(v18[36].Next) ^ (*((_BYTE *)v50 + 130) >> 1)) & 0x20;
    *((_BYTE *)&v18[36].Next + 8) = *((_BYTE *)v50 + 159);
    TcpTcbApplyRcvScaleFactor(v18, *((unsigned __int8 *)v50 + 158));
    v195 = LOBYTE(v18[36].Next) ^ (LOBYTE(v18[36].Next) ^ (*((_BYTE *)v58 + 130) >> 1)) & 0x10;
    LOBYTE(v18[36].Next) = v195;
    if ( (v195 & 0x10) != 0 )
    {
      *((_DWORD *)&v18[32].Next + 3) = *((_DWORD *)v58 + 38);
      LODWORD(v18[32].Next) = *((_DWORD *)v58 + 36);
      HIDWORD(v18[32].Next) = *((_DWORD *)v58 + 37);
    }
    LOBYTE(v18[36].Next) = v195 ^ (v195 ^ (*((_BYTE *)v58 + 130) >> 2)) & 4;
    v196 = *((_DWORD *)v58 + 41);
    *((_DWORD *)&v18[33].Next + 3) = v196;
    if ( dword_1C01C9064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v194 = 4096, (*((_WORD *)&v18[36].Next + 5) & 0x1000) != 0) )
      {
        if ( (dword_1C01CFF34 & 0x40000) != 0 )
        {
          v251[1] = 0LL;
          v251[0] = v18;
          Template_pqz(
            v196 << 8 >> 8,
            v194,
            (unsigned int)v251,
            (_DWORD)v18,
            v196,
            (__int64)L"Initializing Template Accept from SYN_TCB");
        }
      }
    }
    WORD2(v18[35].Next) = *((_WORD *)v58 + 80);
    TcpApplySynOptionsToTcb((unsigned __int64)v18, 0LL, (*((unsigned __int8 *)v58 + 131) >> 1) & 1, 0, 0LL, 0, v12);
    v197 = *((_DWORD *)&v18[36].Next + 3) & 0xFFFF7FFF | ((*((_BYTE *)v58 + 130) & 0x80) << 8);
    *((_DWORD *)&v18[36].Next + 3) = v197;
    if ( (v197 & 0x8000) != 0 )
      *((_DWORD *)&v18[36].Next + 3) = v197 & 0xFFFCFFFF | 0x10000;
  }
  else
  {
    *v49 = *(_WORD *)a4;
    v52 = 556;
    *v51 = *(_WORD *)(a4 + 2);
    v53 = v18[1].Next;
    v238 = 0LL;
    v239 = 0LL;
    if ( *((_WORD *)&v53[1].Next + 4) == 23 )
      v52 = 1240;
    v240 = 0LL;
    WORD1(v18[10].Next) = v52 - 20;
    v54 = (_BYTE *)(a4 + 20);
    v55 = (unsigned __int16)__ROR2__(*(_WORD *)(a4 + 14), 8);
    HIDWORD(v18[9].Next) = v55;
    *((_DWORD *)&v18[9].Next + 3) = v55;
    v56 = a4 + 4 * (*(unsigned __int8 *)(a4 + 12) >> 4);
    if ( a4 + 20 < v56 )
    {
      while ( *v54 == 1 )
      {
        ++v54;
LABEL_54:
        if ( (unsigned __int64)v54 >= v56 )
          goto LABEL_55;
      }
      switch ( *v54 )
      {
        case 0:
          break;
        case 2:
          if ( v56 - (unsigned __int64)v54 >= 4 && v54[1] == 4 )
          {
            *(_QWORD *)&v238 = v54;
            v54 += 4;
            goto LABEL_54;
          }
          break;
        case 3:
          if ( v56 - (unsigned __int64)v54 >= 3 && v54[1] == 3 )
          {
            *((_QWORD *)&v238 + 1) = v54;
            v54 += 3;
            goto LABEL_54;
          }
          break;
        case 4:
          if ( v56 - (unsigned __int64)v54 >= 2 && v54[1] == 2 )
          {
            *(_QWORD *)&v239 = v54;
            v54 += 2;
            goto LABEL_54;
          }
          break;
        case 8:
          if ( v56 - (unsigned __int64)v54 >= 0xA && v54[1] == 10 )
          {
            *((_QWORD *)&v239 + 1) = v54;
            v54 += 10;
            goto LABEL_54;
          }
          break;
        case 0x22:
          v191 = (unsigned __int8)v54[1];
          if ( v56 - (unsigned __int64)v54 >= (unsigned int)(v191 + 2) && (unsigned __int8)(v191 - 2) <= 0x10u )
          {
            v240 = v54;
            v54 += (unsigned __int8)v191;
            goto LABEL_54;
          }
          break;
        default:
          if ( v56 - (unsigned __int64)v54 >= 2 )
          {
            v192 = (unsigned __int8)v54[1];
            if ( (__int64)(v56 - (_QWORD)v54) >= v192 && (unsigned __int8)v192 >= 2u )
            {
              v54 += v192;
              goto LABEL_54;
            }
          }
          break;
      }
    }
LABEL_55:
    LOBYTE(v56) = 1;
    TcpApplySynOptionsToTcb(
      (unsigned __int64)v18,
      &v238,
      v56,
      *(_BYTE *)(a4 + 13),
      (__int64)v219,
      *(unsigned __int16 *)(a2 + 72),
      v12);
    *((_DWORD *)&v18[36].Next + 3) ^= (*((_DWORD *)&v18[36].Next + 3) ^ (*(unsigned __int8 *)(a2 + 162) << 15)) & 0x8000;
    v57 = *((_DWORD *)&v18[36].Next + 3) & ((((*(_BYTE *)(a4 + 13) & 0xC0) == 0xC0) << 15) | 0xFFFF7FFF);
    *((_DWORD *)&v18[36].Next + 3) = v57;
    if ( (v57 & 0x8000) != 0 )
      *((_DWORD *)&v18[36].Next + 3) = v57 & 0xFFFCFFFF | 0x10000;
    if ( dword_1C01C9064 )
      *((_WORD *)&v18[36].Next + 5) = *((_WORD *)&v18[36].Next + 5) & 0xEFFF | ((TcpipEvaluateTlFilter(
                                                                                   *((_WORD *)&v18[1].Next[1].Next + 4),
                                                                                   ***(_DWORD ***)(**((_QWORD **)&v18[1].Next + 1)
                                                                                                 + 8LL),
                                                                                   **(_QWORD **)(**((_QWORD **)&v18[1].Next
                                                                                                  + 1)
                                                                                               + 16LL),
                                                                                   *(_QWORD *)(*((_QWORD *)&v18[1].Next
                                                                                               + 1)
                                                                                             + 16LL),
                                                                                   (__int64)&v18[7],
                                                                                   (__int64)&v18[7].Next + 2,
                                                                                   (PEPROCESS)v18[38].Next) & 1) << 12);
    v58 = SpinLock;
  }
  v59 = v18[40].Next;
  if ( *((_DWORD *)&v59[1].Next + 2) == 6 )
  {
    v60 = (int)v59[2].Next;
    if ( (v60 & 0x10) == 0 )
    {
      v59[20].Next = v18;
      if ( *((_QWORD *)&v18[1].Next + 1) )
      {
        if ( (v60 & 0x100000) == 0 && (*(_BYTE *)(&v59[18].Next + 1) & 1) != 0 )
        {
          v61 = (__int64)v59[27].Next;
          if ( *(_DWORD *)(v61 + 24) == 3 )
          {
            IppDereferenceLocalMulticastAddress((__int64)v59[27].Next);
          }
          else
          {
            v62 = *(_QWORD *)(v61 + 32);
            v63 = HIDWORD(KeGetPcr()[1].LockArray);
            if ( *(_DWORD *)(v62 + 20) == 48 )
              v64 = v63 % 0x30;
            else
              v64 = v63 % *(_DWORD *)(v62 + 20);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v62 + *(_DWORD *)(v62 + 16) * v64),
                    0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v62 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              IppCleanupLocalAddress(v61);
            }
          }
        }
        if ( (HIDWORD(v59[2].Next) & 0x10) == 0 )
          v59[27].Next = (_SLIST_ENTRY *)**((_QWORD **)&v18[1].Next + 1);
        *((_WORD *)&v59[2].Next + 5) = *v51;
        v59[1].Next = *(_SLIST_ENTRY **)(*((_QWORD *)&v18[1].Next + 1) + 16LL);
        *((_WORD *)&v59[2].Next + 6) = *v49;
        v65 = *((_WORD *)&v18[1].Next[1].Next + 4);
        if ( *((_WORD *)&v59[2].Next + 4) != v65 )
          *((_WORD *)&v59[2].Next + 4) = v65;
      }
    }
  }
  v66 = WORD2(v18[35].Next) << 10;
  v67 = *((_DWORD *)&v18[6].Next + 3) == 2;
  *((_DWORD *)&v18[31].Next + 2) = 0;
  *((_DWORD *)&v18[31].Next + 3) = v66;
  if ( v67 )
  {
    LOBYTE(v18[36].Next) ^= (LOBYTE(v18[36].Next) ^ (32 * TcpTcbIsAutotuningEnabled(v18[1].Next, v18))) & 0x20;
    v198 = TcpWsdProcessConnectionSetup((__int64)v18);
    v199 = (char)v18[36].Next;
    if ( (v199 & 0x20) != 0 )
    {
      if ( v198 )
      {
        *((_BYTE *)&v18[36].Next + 9) = 2;
        if ( (v199 & 2) != 0 && LODWORD(v18[34].Next) > 0x3FFFC )
          LODWORD(v18[34].Next) = 262140;
      }
      else
      {
        TcpTcbSelectRcvScaleFactor(v18);
      }
    }
    else
    {
      *((_BYTE *)&v18[36].Next + 9) = 0;
      if ( (v199 & 2) != 0 && LODWORD(v18[34].Next) > 0xFFFF )
        LODWORD(v18[34].Next) = 0xFFFF;
    }
  }
  v68 = v18[1].Next;
  v69 = (__int64 *)*((_QWORD *)&v18[1].Next + 1);
  v241[4] = 6LL;
  v241[1] = 0LL;
  v241[0] = *((_QWORD *)&v68[2].Next + 1);
  v70 = *v69;
  v242 = 0;
  v241[2] = **(_QWORD **)(v70 + 16);
  v241[3] = v69[2];
  *((_WORD *)&v18[10].Next + 5) = (*((__int64 (__fastcall **)(_QWORD *))&v68[3].Next->Next + 1))(v241);
  if ( dword_1C01CFF34 < 0 )
    LOWORD(v18[35].Next) |= 7u;
  if ( !TcpIsServerSKU && TraceLoggingProviderEnabled(v72, v71, v73) )
    LOWORD(v18[35].Next) |= 7u;
  if ( (int)TcpUpdateTcbEstats((__int64)v18) < 0 )
  {
    TcpDereferenceTcb((__int64)v18);
    goto LABEL_133;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v18);
  if ( v58 )
  {
    v201 = *((_DWORD *)v58 + 34);
    v202 = *((_QWORD *)&v18[1].Next + 1);
    v203 = v18[1].Next;
    *((_DWORD *)&v18[19].Next + 3) = v201;
    *((_DWORD *)&v18[20].Next + 2) = v201;
    *((_DWORD *)&v18[7].Next + 3) = *((_DWORD *)v58 + 33) - 1;
    v204 = *((_DWORD *)v58 + 33);
    LODWORD(v18[8].Next) = v204;
    HIDWORD(v18[8].Next) = v204;
    LODWORD(v18[9].Next) = v204;
    *((_DWORD *)&v18[8].Next + 3) = *((_DWORD *)v58 + 34);
    LODWORD(v18[33].Next) = *((_DWORD *)v58 + 34);
    TcpInvokeCcb(
      *((unsigned __int16 *)&v203[1].Next + 4),
      4,
      5,
      *(_QWORD *)v202,
      *(_QWORD *)(v202 + 16),
      *v51,
      *v49,
      *(_DWORD *)(v202 + 8));
    TcpReplaceSynTcb(v58, v18);
    HIDWORD(v18[7].Next) |= 4u;
    KeReleaseSpinLockFromDpcLevel(v58);
    TcpDereferenceSynTcb(v58);
    _InterlockedIncrement((volatile signed __int32 *)&v18[6].Next + 2);
LABEL_111:
    result = v18;
    ++HIDWORD(v18[1].Next[8].Next[8 * (unsigned __int64)(unsigned int)v12].Next);
    return result;
  }
  v74 = _byteswap_ulong(*(_DWORD *)(a4 + 4)) + 1;
  *((_DWORD *)&v18[19].Next + 3) = v74;
  *((_DWORD *)&v18[20].Next + 2) = v74;
  inserted = TcpInsertTcb((__int64)v18, v206, v12);
  if ( inserted >= 0 )
  {
    v76 = (__int64 *)*((_QWORD *)&v18[1].Next + 1);
    v77 = v18[1].Next;
    v229 = 1;
    v230 = 4;
    v78 = *v76;
    Argument2[0] = *((_WORD *)&v77[1].Next + 4);
    v79 = *(__int64 **)(v78 + 16);
    v231 = *v79;
    v232 = v76[2];
    v233 = *v51;
    v234 = *v49;
    v235 = *((_DWORD *)v79 + 2);
    v236 = *((_DWORD *)v76 + 2);
    v237 = *(_DWORD *)(*(_QWORD *)(v78 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v80 = MEMORY[0xFFFFF78000000008];
      v81 = &TimerTable[51 * (unsigned int)v12];
      if ( MEMORY[0xFFFFF78000000008] != v81[3] )
      {
        v81[2] = TcpConvertPerformanceCounterToMicroseconds(
                   (__int64)&TimerTable[51 * (unsigned int)v12],
                   MEMORY[0xFFFFF78000000008]);
        v81[3] = v80;
      }
      v82 = v81[2];
    }
    else
    {
      v82 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v83 = v82 / 0x3E8;
    if ( v206[0] )
      goto LABEL_105;
    v84 = *((_QWORD *)&v18[3].Next + 1);
    LOWORD(v209) = *v49;
    LOWORD(v208) = *v51;
    v85 = (__int64 *)*((_QWORD *)&v18[1].Next + 1);
    v86 = (void *)v85[2];
    v87 = *v85;
    v219 = v86;
    Src = **(void ***)(v87 + 16);
    v88 = v18[1].Next[5].Next;
    v89 = &TimerTable[51 * (unsigned int)v12];
    if ( (unsigned int)(v83 - *((_DWORD *)v89 + 88)) >= 0xA )
    {
      v90 = *((int *)v89 + 97) < 0;
      *((_DWORD *)v89 + 88) = v83;
      if ( v90 )
        ++*((_DWORD *)v89 + 98);
      *((_DWORD *)v89 + 97) = 50;
      _InterlockedIncrement(&dword_1C01CF3B8);
      if ( !KeTestSpinLock(&AfIsnLock) )
      {
        _InterlockedDecrement(&dword_1C01CF3B8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
        _InterlockedIncrement(&dword_1C01CF3B8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      v92 = AfIsnListHead;
      for ( i = ActiveProcessorCount; (__int64 *)v92 != &AfIsnListHead; v92 = *(_QWORD *)v92 )
      {
        for ( j = HIDWORD(KeGetPcr()[1].LockArray); j < *(unsigned __int16 *)(v92 + 16); j += i )
        {
          v95 = (volatile signed __int32 *)(*(_QWORD *)(v92 + 32) + 12LL * j);
          v96 = _InterlockedExchange(v95 + 1, v83);
          if ( v96 - (int)v83 < 0 )
          {
            v97 = v83 - v96;
            v98 = 5;
            v99 = (unsigned int)(v97 << 9) >> 1;
            v100 = 5 * v97;
            if ( v100 > 5 )
              v98 = v100;
            _InterlockedExchange(v95 + 2, v98);
            _InterlockedExchangeAdd(v95, v99);
          }
        }
      }
      _InterlockedDecrement(&dword_1C01CF3B8);
    }
    v101 = v84 & 3;
    v210 = *(_QWORD *)(*((_QWORD *)&v88[1].Next + 1) + 8 * v12);
    v102 = (volatile signed __int32 *)v88[2].Next + 3 * v101;
    if ( *((_DWORD *)v102 + 2) && _InterlockedExchangeAdd(v102 + 2, 0xFFFFFFFF) > 1 )
    {
      v12 = v210;
      v103 = *(unsigned __int16 *)(v210 + 80);
      v104 = *(_WORD *)(v210 + 2 * v103 + 82);
      LOWORD(v103) = v103 + 1;
      *(_WORD *)(v210 + 80) = v103;
      if ( (_WORD)v103 == 256 )
      {
        SystemPrng(v12 + 82, 512LL);
        *(_WORD *)(v12 + 80) = 0;
      }
      v105 = v104 & 0x1FFF | 0x2000;
      goto LABEL_104;
    }
    if ( v101 % KeQueryActiveProcessorCountEx(0xFFFFu) == (_DWORD)v12 )
    {
      v12 = v210;
    }
    else
    {
      updated = TcpUpdateIsnPartition(v102, v83);
      v12 = v210;
      if ( updated )
      {
        _InterlockedDecrement(v102 + 2);
        v105 = updated * (InetGetRandomRngNumber(v12 + 80) & 0x1FFF | 0x2000);
LABEL_104:
        v106 = _InterlockedExchangeAdd(v102, v105);
        v107 = WORD2(v88[1].Next);
        LODWORD(SpinLock) = v106;
        memmove((void *)(v12 + 16), Src, v107);
        v108 = (char *)(v12 + 16 + WORD2(v88[1].Next));
        memmove(v108, v219, HIWORD(v88[1].Next));
        v109 = &v108[HIWORD(v88[1].Next)];
        *(_WORD *)v109 = v208;
        *((_WORD *)v109 + 1) = v209;
        v110 = *(_DWORD *)(v12 + 4);
        v111 = *(_DWORD *)(v12 + 8);
        v112 = *(_DWORD *)(v12 + 12);
        v113 = *(_DWORD *)(v12 + 16);
        LODWORD(Src) = *(_DWORD *)v12;
        v209 = v113;
        v214 = *(_DWORD *)(v12 + 20);
        v114 = v110 + __ROL4__((_DWORD)Src - 680876936 + (v110 & v111 | v112 & ~v110) + v113, 7);
        LODWORD(v220) = *(_DWORD *)(v12 + 24);
        v115 = v114 + __ROL4__(v214 - 389564586 + (v114 & v110 | v111 & ~v114) + v112, 12);
        v212 = *(_DWORD *)(v12 + 28);
        v116 = v115 + __ROR4__(v111 + 606105819 + (v114 & v115 | v110 & ~v115) + (_DWORD)v220, 15);
        v117 = v116 + __ROR4__(v110 - 1044525330 + (v116 & v115 | v114 & ~v116) + v212, 10);
        v218 = *(_DWORD *)(v12 + 32);
        v118 = *(_DWORD *)(v12 + 52);
        v119 = v117 + __ROL4__(v114 - 176418897 + (v117 & v116 | v115 & ~v117) + v218, 7);
        v208 = *(_DWORD *)(v12 + 36);
        v216 = *(_DWORD *)(v12 + 40);
        v120 = v119 + __ROL4__(v115 + 1200080426 + (v119 & v117 | v116 & ~v119) + v208, 12);
        LODWORD(v221) = *(_DWORD *)(v12 + 44);
        v121 = v120 + __ROR4__(v116 - 1473231341 + (v119 & v120 | v117 & ~v120) + v216, 15);
        v215 = *(_DWORD *)(v12 + 48);
        v122 = v121 + __ROR4__(v117 - 45705983 + (v121 & v120 | v119 & ~v121) + (_DWORD)v221, 10);
        v123 = v122 + __ROL4__(v119 + 1770035416 + (v122 & v121 | v120 & ~v122) + v215, 7);
        v124 = v123 + __ROL4__(v120 + v118 + (v123 & v122 | v121 & ~v123) - 1958414417, 12);
        v213 = *(_DWORD *)(v12 + 56);
        v125 = *(_DWORD *)(v12 + 60);
        v126 = v124 + __ROR4__(v121 - 42063 + (v123 & v124 | v122 & ~v124) + v213, 15);
        LODWORD(v219) = *(_DWORD *)(v12 + 64);
        v127 = v126 + __ROR4__(v122 + v125 + (v126 & v124 | v123 & ~v126) - 1990404162, 10);
        v128 = *(_DWORD *)(v12 + 68);
        v129 = *(_DWORD *)(v12 + 72);
        LODWORD(v109) = v127 + __ROL4__(v123 + (_DWORD)v219 + (v127 & v126 | v124 & ~v127) + 1804603682, 7);
        v217 = v128;
        v130 = (_DWORD)v109 + __ROL4__(v128 + ((unsigned int)v109 & v127 | v126 & ~(_DWORD)v109) + v124 - 40341101, 12);
        v131 = v130 + __ROR4__(v129 + ((unsigned int)v109 & v130 | ~v130 & v127) - 1502002290 + v126, 15);
        LODWORD(v210) = *(_DWORD *)(v210 + 76);
        v132 = v131 + __ROR4__(v127 + (~v131 & (unsigned int)v109 | v131 & v130) + v210 + 1236535329, 10);
        v133 = v132 + __ROL4__((_DWORD)v109 + v214 + (v132 & v130 | v131 & ~v130) - 165796510, 5);
        v134 = v133 + __ROL4__(v216 + (~v131 & v132 | v133 & v131) - 1069501632 + v130, 9);
        v135 = v134 + __ROL4__(v125 + (v132 & v134 | v133 & ~v132) + v131 + 643717713, 14);
        v136 = v135 + __ROR4__(v132 + (v133 & v135 | v134 & ~v133) + v209 - 373897302, 12);
        v137 = v136 + __ROL4__(v208 + (v136 & v134 | v135 & ~v134) + v133 - 701558691, 5);
        v138 = v137 + __ROL4__(v213 + (v137 & v135 | v136 & ~v135) + v134 + 38016083, 9);
        v139 = v138 + __ROL4__(v135 + (v136 & v138 | v137 & ~v136) + v210 - 660478335, 14);
        v140 = v139 + __ROR4__(v218 + (v137 & v139 | v138 & ~v137) + v136 - 405537848, 12);
        v141 = v140 + __ROL4__(v118 + (v140 & v138 | v139 & ~v138) + v137 + 568446438, 5);
        v142 = v141 + __ROL4__(v138 + v129 + (v141 & v139 | v140 & ~v139) - 1019803690, 9);
        LODWORD(v109) = v142 + __ROL4__(v212 + (v140 & v142 | v141 & ~v140) + v139 - 187363961, 14);
        v143 = (_DWORD)v109 + __ROR4__(v215 + (v141 & (unsigned int)v109 | v142 & ~v141) + 1163531501 + v140, 12);
        v144 = v143 + __ROL4__(v217 + (v143 & v142 | (unsigned int)v109 & ~v142) + v141 - 1444681467, 5);
        v145 = v144 + __ROL4__((_DWORD)v220 + (v144 & (unsigned int)v109 | v143 & ~(_DWORD)v109) + v142 - 51403784, 9);
        v146 = v145 + __ROL4__((_DWORD)v221 + (v143 & v145 | v144 & ~v143) + (_DWORD)v109 + 1735328473, 14);
        v147 = v146 + __ROR4__(v143 + (_DWORD)v219 + (v144 & v146 | v145 & ~v144) - 1926607734, 12);
        v148 = v147 + __ROL4__(v208 + (v147 ^ v146 ^ v145) - 378558 + v144, 4);
        v149 = v148 + __ROL4__(v215 + (v148 ^ v147 ^ v146) - 2022574463 + v145, 11);
        v150 = v149 + __ROL4__(v125 + (v148 ^ v147 ^ v149) + 1839030562 + v146, 16);
        v151 = v150 + __ROR4__(v129 + (v150 ^ v149 ^ v148) - 35309556 + v147, 9);
        v152 = v151 + __ROL4__(v214 + (v150 ^ v149 ^ v151) + v148 - 1530992060, 4);
        v153 = v152 + __ROL4__(v218 + (v152 ^ v151 ^ v150) + v149 + 1272893353, 11);
        v154 = v153 + __ROL4__((_DWORD)v221 + (v152 ^ v151 ^ v153) + v150 - 155497632, 16);
        v155 = v154 + __ROR4__(v213 + (v154 ^ v153 ^ v152) + v151 - 1094730640, 9);
        v156 = v155 + __ROL4__(v217 + (v154 ^ v153 ^ v155) + v152 + 681279174, 4);
        v157 = v156 + __ROL4__(v153 + (v156 ^ v155 ^ v154) + v209 - 358537222, 11);
        v158 = v157 + __ROL4__(v212 + (v156 ^ v155 ^ v157) + v154 - 722521979, 16);
        v159 = v158 + __ROR4__(v216 + (v158 ^ v157 ^ v156) + v155 + 76029189, 9);
        v160 = v159 + __ROL4__(v118 + (v158 ^ v157 ^ v159) + v156 - 640364487, 4);
        v161 = v160 + __ROL4__(v157 + (_DWORD)v219 + (v160 ^ v159 ^ v158) - 421815835, 11);
        v162 = v161 + __ROL4__(v158 + (v160 ^ v159 ^ v161) + v210 + 530742520, 16);
        v163 = v162 + __ROR4__((_DWORD)v220 + (v160 ^ v162 ^ v161) + v159 - 995338651, 9);
        v164 = v163 + __ROL4__(v160 + (v162 ^ (v163 | ~v161)) + v209 - 198630844, 6);
        v165 = v164 + __ROL4__((_DWORD)v221 + (v163 ^ (v164 | ~v162)) + v161 + 1126891415, 10);
        v166 = v165 + __ROL4__(v129 + (v164 ^ (v165 | ~v163)) + v162 - 1416354905, 15);
        v167 = v166 + __ROR4__(v208 + (v165 ^ (v166 | ~v164)) + v163 - 57434055, 11);
        v168 = v167 + __ROL4__(v164 + (_DWORD)v219 + (v166 ^ (v167 | ~v165)) + 1700485571, 6);
        v169 = v168 + __ROL4__(v212 + (v167 ^ (v168 | ~v166)) + v165 - 1894986606, 10);
        v170 = v169 + __ROL4__(v213 + (v168 ^ (v169 | ~v167)) + v166 - 1051523, 15);
        v171 = v170 + __ROR4__(v167 + (v169 ^ (v170 | ~v168)) + v214 - 2054922799, 11);
        v172 = v171 + __ROL4__(v168 + v215 + (v170 ^ (v171 | ~v169)) + 1873313359, 6);
        v173 = v172 + __ROL4__(v169 + (v171 ^ (v172 | ~v170)) + v210 - 30611744, 10);
        v174 = v173 + __ROL4__(v170 + v216 + (v172 ^ (v173 | ~v171)) - 1560198380, 15);
        v175 = v174 + __ROR4__(v217 + (v173 ^ (v174 | ~v172)) + 1309151649 + v171, 11);
        LODWORD(v12) = v222;
        *((_DWORD *)&v18[7].Next + 3) = (_DWORD)SpinLock
                                      + (_DWORD)Src
                                      + v175
                                      + __ROL4__(v218 + (v174 ^ (v175 | ~v173)) + v172 - 145523070, 6);
LABEL_105:
        v176 = *((_DWORD *)&v18[7].Next + 3);
        HIDWORD(v18[37].Next) = v176;
        LODWORD(v18[8].Next) = v176;
        HIDWORD(v18[8].Next) = v176;
        LODWORD(v18[9].Next) = v176;
        *((_QWORD *)&v18[28].Next + 1) = 0LL;
        LODWORD(v18[29].Next) = 0;
        if ( (*((_BYTE *)&v18[7].Next + 10) & 0x1E) == 2 )
          TcpTcbEarlyReceive((PKSPIN_LOCK)v18);
        _InterlockedIncrement((volatile signed __int32 *)&v18[6].Next + 2);
        if ( !HIDWORD(v18[9].Next) )
          HIDWORD(v18[7].Next) |= 0x200000u;
        if ( !TcpTcbSend((__int64)v18, 2u, v12, v83) )
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v18);
        goto LABEL_111;
      }
    }
    v105 = 0;
    goto LABEL_104;
  }
  TcpShutdownTcb((unsigned __int16 *)v18, inserted, 0);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v18);
  TcpCloseTcb((PKSPIN_LOCK)v18);
  return 0LL;
}
