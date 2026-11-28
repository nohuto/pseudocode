/*
 * XREFs of TcpCreateAndAcceptTcb @ 0x1C008D30C
 * Callers:
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C0137058 (TcpSynTcbReceive.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0004EB0 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C008492C (TcpApplySynOptionsToTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C00869F8 (TcpUpdateTcbEstats.c)
 *     TcpInsertTcb @ 0x1C0089F10 (TcpInsertTcb.c)
 *     TcpipEvaluateTlFilter @ 0x1C008AEF4 (TcpipEvaluateTlFilter.c)
 *     MD5ComputeTransform @ 0x1C008E800 (MD5ComputeTransform.c)
 *     InetInspectCleanupEndpoint @ 0x1C0090290 (InetInspectCleanupEndpoint.c)
 *     TcpInvokeCcb @ 0x1C00A9C7C (TcpInvokeCcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     RngGetBufferRngPool @ 0x1C00BB694 (RngGetBufferRngPool.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetGetRandomRngNumber @ 0x1C011DAD4 (InetGetRandomRngNumber.c)
 *     TcpDereferenceSynTcb @ 0x1C011E1E4 (TcpDereferenceSynTcb.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 *     EtwEx_tidActivityInfo @ 0x1C0121E40 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqz @ 0x1C01227E8 (McTemplateK0pqz.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     McTemplateK0qqqp @ 0x1C0122F54 (McTemplateK0qqqp.c)
 *     TcpCloseTcb @ 0x1C0123858 (TcpCloseTcb.c)
 *     TcpTcbApplyRcvScaleFactor @ 0x1C0127124 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpTcbSelectRcvScaleFactor @ 0x1C0127550 (TcpTcbSelectRcvScaleFactor.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C0128894 (TcpSynchronizeTcbDelivery.c)
 *     TcpUpdateIsnPartition @ 0x1C0129E9C (TcpUpdateIsnPartition.c)
 *     TcpCloseSynTcb @ 0x1C012E0B4 (TcpCloseSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C012EE64 (TcpReplaceSynTcb.c)
 *     TcpTcbIsAutotuningEnabled @ 0x1C013818C (TcpTcbIsAutotuningEnabled.c)
 */

PSLIST_ENTRY __fastcall TcpCreateAndAcceptTcb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        void *a11,
        _SLIST_ENTRY *a12)
{
  int v14; // eax
  unsigned int v15; // r8d
  __int64 v16; // rax
  __int64 v17; // rdi
  PSLIST_ENTRY v18; // rsi
  __int64 v19; // rdx
  __int64 (__fastcall *v20)(__int64, __int64, __int64, __int64); // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdi
  int v25; // ecx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rcx
  unsigned int v29; // r8d
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // r8
  bool v34; // al
  void *v35; // rcx
  _SLIST_ENTRY *Next; // rdx
  __int64 v37; // rcx
  _SLIST_ENTRY *v38; // rax
  unsigned __int8 v39; // al
  _SLIST_ENTRY *v40; // rdx
  char v41; // r8
  char v42; // r8
  char v43; // r8
  int Next_high; // ecx
  _SLIST_ENTRY *v45; // rdi
  __int64 v46; // r12
  __int64 v47; // rdi
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // rcx
  char v51; // r12
  __int64 v52; // rcx
  ADDRESS_FAMILY *v53; // rdi
  int v54; // edx
  __int64 v55; // rcx
  ADDRESS_FAMILY *v56; // rax
  ADDRESS_FAMILY v57; // cx
  UCHAR v58; // al
  int v59; // edx
  __int64 v60; // r8
  _SLIST_ENTRY *v61; // rdi
  __int64 v62; // rbx
  _SLIST_ENTRY *v63; // rax
  __int16 v64; // cx
  _WORD *v65; // r14
  __int16 *v66; // r12
  __int16 *v67; // rdi
  _QWORD *v68; // r9
  _BYTE *v69; // rdx
  int v70; // ecx
  _BYTE *v71; // r8
  unsigned __int64 v72; // rax
  __int64 v73; // rcx
  int v74; // r10d
  __int64 v75; // r15
  __int64 v76; // r8
  __int16 v77; // dx
  unsigned int v78; // edx
  int v79; // eax
  int v80; // edx
  char v81; // cl
  int v82; // ecx
  unsigned int v83; // ecx
  __int64 v84; // rbx
  int v85; // eax
  __int64 v86; // rcx
  __int64 v87; // r9
  __int16 v88; // cx
  int v89; // eax
  __int64 v90; // r9
  bool v91; // zf
  char v92; // al
  _SLIST_ENTRY *v93; // r8
  __int64 *v94; // rdx
  __int64 v95; // rax
  char v96; // al
  char v97; // al
  unsigned __int64 v98; // rdx
  PSLIST_ENTRY result; // rax
  unsigned __int32 v100; // eax
  signed int inserted; // eax
  __int64 *v102; // rdx
  _SLIST_ENTRY *v103; // rax
  __int64 v104; // r8
  __int64 *v105; // rcx
  unsigned __int64 v106; // rbx
  KSPIN_LOCK v107; // rbx
  KSPIN_LOCK *v108; // rdi
  unsigned __int64 v109; // rbx
  __int64 v110; // r14
  __int64 *v111; // rax
  void *v112; // rcx
  __int64 v113; // rax
  _SLIST_ENTRY *v114; // r13
  KSPIN_LOCK *v115; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v117; // r8
  ULONG v118; // edi
  unsigned int i; // r9d
  __int64 v120; // r11
  __int32 v121; // ecx
  int v122; // eax
  __int32 v123; // ecx
  unsigned int v124; // edx
  unsigned int v125; // eax
  unsigned __int8 v126; // r14
  volatile signed __int32 *v127; // rdi
  __int64 v128; // rax
  __int16 v129; // r14
  unsigned int v130; // r14d
  int updated; // r12d
  signed __int32 v132; // r14d
  char *v133; // rdi
  __int16 *v134; // rdi
  int v135; // eax
  int v136; // eax
  int v137; // eax
  __int64 v138; // r9
  _SLIST_ENTRY *v139; // rcx
  int v140; // eax
  __int16 v141; // [rsp+28h] [rbp-D8h]
  int v142; // [rsp+28h] [rbp-D8h]
  char v143[3]; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned int LockArray_high; // [rsp+64h] [rbp-9Ch]
  __int16 v145; // [rsp+68h] [rbp-98h]
  __int16 v146; // [rsp+6Ah] [rbp-96h]
  __int64 v147; // [rsp+70h] [rbp-90h]
  _WORD *v148; // [rsp+78h] [rbp-88h]
  __int64 v149; // [rsp+80h] [rbp-80h]
  void *v150; // [rsp+88h] [rbp-78h]
  void *Src; // [rsp+90h] [rbp-70h]
  __int64 v152; // [rsp+98h] [rbp-68h]
  __int64 v153; // [rsp+A0h] [rbp-60h]
  __int64 v154; // [rsp+A8h] [rbp-58h]
  __int64 v155; // [rsp+B0h] [rbp-50h]
  __int64 v156; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v157; // [rsp+C0h] [rbp-40h]
  __int64 v158; // [rsp+C8h] [rbp-38h]
  __int16 Argument2[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v160; // [rsp+D4h] [rbp-2Ch]
  int v161; // [rsp+D8h] [rbp-28h]
  __int64 v162; // [rsp+E0h] [rbp-20h]
  __int64 v163; // [rsp+E8h] [rbp-18h]
  __int16 v164; // [rsp+F0h] [rbp-10h]
  __int16 v165; // [rsp+F2h] [rbp-Eh]
  int v166; // [rsp+F4h] [rbp-Ch]
  int v167; // [rsp+F8h] [rbp-8h]
  int v168; // [rsp+FCh] [rbp-4h]
  _QWORD v169[5]; // [rsp+100h] [rbp+0h] BYREF
  int v170; // [rsp+128h] [rbp+28h]
  _QWORD v171[3]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int8 v172; // [rsp+148h] [rbp+48h]
  _OWORD v173[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v174; // [rsp+170h] [rbp+70h]
  _QWORD v175[20]; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v177[14]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v178[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v179[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD v180[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v181[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _QWORD v182[2]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v154 = a5;
  v155 = a6;
  v149 = a9;
  Src = a11;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v14 = HIDWORD(KeGetPcr()[1].LockArray);
  v147 = a2;
  v148 = a4;
  v15 = v14 + 1;
  v152 = a8;
  v16 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
  if ( v15 < *(_DWORD *)TcpEndpointPool )
    v16 = v15;
  v17 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v16);
  if ( !*(_BYTE *)(v17 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, v17);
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
      if ( a7 )
        InetInspectCleanupEndpoint(a7);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v23,
          L"TCB allocation in TcpCreateAndAcceptTcb (TCP)");
      }
      goto LABEL_165;
    }
  }
  memset(v18, 0, 0x348uLL);
  *((_DWORD *)&v18[47].Next + 2) = -1;
  v24 = v147;
  v25 = **(_DWORD **)(a1 + 88);
  v158 = 0LL;
  v157 = 0LL;
  v156 = *(_QWORD *)(v147 + 40);
  v26 = *(_QWORD *)(v147 + 48);
  LODWORD(v158) = v25;
  v27 = (*(__int64 (__fastcall **)(__int64 *))(v26 + 248))(&v156);
  v28 = v157;
  if ( v27 < 0 )
    v28 = 0LL;
  *((_QWORD *)&v18[46].Next + 1) = v28;
  if ( !v28 )
  {
    if ( a7 )
      InetInspectCleanupEndpoint(a7);
    v29 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v30 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    if ( v29 < *(_DWORD *)TcpEndpointPool )
      v30 = v29;
    v31 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v30);
    if ( !*(_BYTE *)(v31 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, v31);
    ++*(_DWORD *)(v31 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v31) < *(_WORD *)(v31 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v31, v18);
    }
    else
    {
      ++*(_DWORD *)(v31 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v31 + 56))(v18, v31);
    }
    goto LABEL_165;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v178[0] = v18;
    v178[1] = 0LL;
    EtwEx_tidActivityInfo(v28, &ActivityStart, v178);
  }
  KeInitializeSpinLock((PKSPIN_LOCK)v18);
  *((_DWORD *)&v18[6].Next + 2) = 1;
  v32 = *(_QWORD *)(a1 + 32);
  *((_QWORD *)&v18->Next + 1) = v32;
  _InterlockedAdd((volatile signed __int32 *)(v32 + 16), 1u);
  v18[1].Next = (_SLIST_ENTRY *)v24;
  v33 = *(_QWORD *)(v24 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v33
                                    + (unsigned int)(*(_DWORD *)(v33 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v33 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v33 + 24), 2uLL);
  *((_WORD *)&v18[38].Next + 5) = *(_WORD *)(v24 + 24);
  if ( *(_QWORD *)(a1 + 40) == v24 )
    HIDWORD(v18[7].Next) &= ~0x10u;
  else
    HIDWORD(v18[7].Next) |= 0x10u;
  v18[39].Next = (_SLIST_ENTRY *)a1;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 24), 1u);
  WORD1(v18[38].Next) |= 1u;
  if ( a3 )
  {
    *((_QWORD *)&v18[41].Next + 1) = *(_QWORD *)(a3 + 96);
    v34 = (*(_BYTE *)(a3 + 131) & 4) != 0;
    *(_QWORD *)(a3 + 96) = 0LL;
    WORD1(v18[38].Next) = WORD1(v18[38].Next) & 0xFDFF | (v34 << 9);
  }
  else
  {
    *((_QWORD *)&v18[41].Next + 1) = a7;
  }
  *((_WORD *)&v18[7].Next + 4) |= 1u;
  *((_QWORD *)&v18[27].Next + 1) = v18 + 26;
  v35 = *(void **)(a1 + 48);
  *((_QWORD *)&v18[39].Next + 1) = v35;
  ObfReferenceObject(v35);
  v18[41].Next = *(_SLIST_ENTRY **)(a1 + 72);
  Next = v18[1].Next;
  *((_QWORD *)&v18[40].Next + 1) = MEMORY[0xFFFFF78000000014];
  if ( *(_SLIST_ENTRY **)(a1 + 40) == Next )
  {
    v37 = *(_QWORD *)(a1 + 256);
  }
  else if ( Next == *(_SLIST_ENTRY **)(a1 + 280) )
  {
    v37 = *(_QWORD *)(a1 + 272);
  }
  else
  {
    v37 = 0LL;
  }
  v171[0] = *((_QWORD *)&Next[2].Next + 1);
  v38 = Next[3].Next;
  v171[1] = v37;
  if ( ((int (__fastcall *)(_QWORD *))v38[19].Next)(v171) < 0 )
  {
    v18[42].Next = 0LL;
    v39 = 0;
  }
  else
  {
    v18[42].Next = (_SLIST_ENTRY *)v171[2];
    v39 = v172;
  }
  v40 = v18[1].Next;
  HIDWORD(v18[38].Next) ^= (HIDWORD(v18[38].Next) ^ (v39 << 19)) & 0x80000;
  *(PSLIST_ENTRY)((char *)v18 + 568) = *(PSLIST_ENTRY)(a1 + 216);
  *(PSLIST_ENTRY)((char *)v18 + 584) = *(PSLIST_ENTRY)(a1 + 232);
  *((_QWORD *)&v18[37].Next + 1) = *(_QWORD *)(a1 + 248);
  v41 = *((_BYTE *)&v18[37].Next + 11);
  if ( (v41 & 8) == 0 )
    *((_BYTE *)&v18[37].Next + 11) = v41 & 0xFB | (*((_BYTE *)&v40[9].Next + 12) != 0 ? 4 : 0);
  v42 = *((_BYTE *)&v18[37].Next + 9);
  if ( (v42 & 8) == 0 )
    *((_BYTE *)&v18[37].Next + 9) = v42 & 0xEF | (*((_BYTE *)&v40[11].Next + 9) != 0 ? 0x10 : 0);
  v43 = *((_BYTE *)&v18[37].Next + 9);
  if ( (v43 & 1) == 0 )
  {
    *((_DWORD *)&v18[35].Next + 3) = HIDWORD(v40[10].Next);
    LODWORD(v18[36].Next) = *((_DWORD *)&v40[10].Next + 2);
  }
  if ( *((char *)&v18[37].Next + 8) >= 0 )
    *((_BYTE *)&v18[37].Next + 10) = *((_BYTE *)&v18[37].Next + 10) & 0xFE | (*((_BYTE *)&v40[9].Next + 13) != 0);
  BYTE4(v18[37].Next) = BYTE3(v40[10].Next);
  *((_BYTE *)&v18[37].Next + 14) ^= (*((_BYTE *)&v18[37].Next + 14) ^ (2 * *((_BYTE *)&v40[12].Next + 8))) & 6;
  if ( LOBYTE(v40[14].Next) )
    *((_WORD *)&v18[36].Next + 6) = v40[13].Next;
  if ( BYTE6(v40[12].Next) )
    *((_BYTE *)&v18[37].Next + 9) = v43 & 0xFB;
  if ( !*((_BYTE *)&v40[13].Next + 11) )
    *((_BYTE *)&v18[37].Next + 14) &= ~1u;
  HIDWORD(v18[35].Next) ^= (TcpGlobalDefaultTemplate ^ HIDWORD(v18[35].Next)) & 0xFFFFFF;
  Next_high = HIDWORD(v18[35].Next);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (WORD1(v18[38].Next) & 0x200) != 0)
    && (dword_1C01F6F34 & 0x40000) != 0 )
  {
    v179[1] = 0LL;
    v179[0] = v18;
    McTemplateK0pqz(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      512,
      (unsigned int)v179,
      (_DWORD)v18,
      Next_high,
      (__int64)L"Initializing Template Accept TCB");
  }
  v45 = v18[42].Next;
  v153 = *((_QWORD *)&v18[41].Next + 1);
  v46 = **(_QWORD **)(a8 + 8);
  v150 = v18[1].Next;
  memset(v175, 0, 0x98uLL);
  v175[2] = v45;
  LODWORD(v175[3]) = 0;
  v175[4] = 0LL;
  LODWORD(v175[7]) = a10;
  v175[8] = v149;
  if ( v46 )
    v175[0] = v46;
  else
    LODWORD(v175[1]) = 0;
  v47 = v152;
  v175[17] = 0LL;
  v175[16] = v153;
  v175[9] = v152;
  v48 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*((_QWORD *)v150 + 6) + 72LL))(*((_QWORD *)v150 + 5), v175);
  v50 = v175[15];
  v51 = v48;
  *((_QWORD *)&v18[1].Next + 1) = v175[15];
  if ( v48 < 0 )
  {
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v52 = *(_QWORD *)(a1 + 40);
      LOBYTE(v49) = v52 != v147;
      v53 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v52, v49, v47, *(unsigned __int16 *)(a1 + 114));
      v54 = a3 ? *(unsigned __int16 *)(a3 + 126) : (unsigned __int16)*v148;
      v55 = *(_QWORD *)(a1 + 40);
      v141 = v54;
      LOBYTE(v54) = v55 != v147;
      v56 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                *(unsigned __int16 *)(v55 + 24),
                                v54,
                                1,
                                v149,
                                a10,
                                v141);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (WORD1(v18[38].Next) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v57 = *v56;
        v180[1] = 0LL;
        v180[0] = a1;
        SOCKADDR_SIZE(v57);
        v58 = SOCKADDR_SIZE(*v53);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_ROUTE_LOOKUP_FAILURE,
          (unsigned int)v180,
          v58,
          (__int64)v53,
          v59,
          v60,
          v51,
          0,
          0,
          (char)v18);
      }
    }
LABEL_164:
    TcpDereferenceTcb((__int64)v18);
LABEL_165:
    if ( a3 )
    {
      TcpCloseSynTcb((PKSPIN_LOCK)a3);
      v98 = (unsigned __int64)LockArray_high << 7;
      --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v98 + 52);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 72) + 128LL) + v98 + 8);
    }
    return 0LL;
  }
  if ( InetWorkstationSku )
  {
    v61 = v18[1].Next;
    v62 = v50;
    memset(v177, 0, 0x68uLL);
    v63 = v61[3].Next;
    v177[0] = v62;
    v177[9] = 0x100000001LL;
    LODWORD(v177[2]) = 32;
    ((void (__fastcall *)(_QWORD *))v63[6].Next)(v177);
    if ( SLODWORD(v177[10]) >= 0 )
    {
      WORD1(v18[38].Next) |= 8u;
      *((_WORD *)&v18[36].Next + 4) |= 0x40u;
      if ( (int)TcpUpdateTcbEstats((__int64)v18) >= 0 )
        _InterlockedAdd((volatile signed __int32 *)v18[43].Next[3].Next, 1u);
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v181[1] = 0LL;
    v142 = (int)v18[8].Next;
    v181[0] = a1;
    McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, v49, (unsigned int)v181, 1, 3, v142, (char)v18);
  }
  v64 = (__int16)Src;
  *((_QWORD *)&v18[3].Next + 1) = Src;
  v18[5].Next = a12;
  *((_DWORD *)&v18[6].Next + 3) = 3;
  if ( !a3 )
  {
    if ( !TcpipGlobalDisableRandomFlowLabel && *((_WORD *)&v18[1].Next[1].Next + 4) == 23 )
      RngGetBufferRngPool((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v64) + 56, v49, &v18[17]);
    v65 = v148;
    v66 = (__int16 *)&v18[7].Next + 1;
    v67 = (__int16 *)&v18[7];
    v174 = 0LL;
    v68 = v173;
    v69 = v148 + 10;
    WORD1(v18[7].Next) = *v148;
    LOWORD(v18[7].Next) = v65[1];
    v70 = (unsigned __int16)__ROR2__(v65[7], 8);
    HIDWORD(v18[9].Next) = v70;
    *((_DWORD *)&v18[9].Next + 3) = v70;
    v71 = &v65[2 * (*((unsigned __int8 *)v65 + 12) >> 4)];
    memset(v173, 0, sizeof(v173));
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( v69 >= v71 )
            {
LABEL_116:
              v75 = LockArray_high;
              TcpApplySynOptionsToTcb(
                (__int64)v18,
                v173,
                1,
                *((_BYTE *)v65 + 13),
                v149,
                *(unsigned __int16 *)(v147 + 72),
                LockArray_high);
              v76 = 0x4000LL;
              v77 = 0;
              HIDWORD(v18[38].Next) ^= (HIDWORD(v18[38].Next) ^ (*(unsigned __int8 *)(v147 + 162) << 14)) & 0x4000;
              if ( (*((_BYTE *)v65 + 13) & 0xC0) == 0xC0 )
                v77 = 0x4000;
              v78 = HIDWORD(v18[38].Next) & (*(_DWORD *)&v77 | 0xFFFFBFFF);
              HIDWORD(v18[38].Next) = v78;
              if ( (v78 & 0x4000) != 0 )
                HIDWORD(v18[38].Next) = v78 & 0xFFFE7FFF | 0x8000;
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
                WORD1(v18[38].Next) = WORD1(v18[38].Next) & 0xFDFF | ((TcpipEvaluateTlFilter(
                                                                         *((_WORD *)&v18[1].Next[1].Next + 4),
                                                                         ***(_DWORD ***)(**((_QWORD **)&v18[1].Next + 1)
                                                                                       + 8LL),
                                                                         **(_QWORD **)(**((_QWORD **)&v18[1].Next + 1)
                                                                                     + 16LL),
                                                                         *(_QWORD *)(*((_QWORD *)&v18[1].Next + 1) + 16LL),
                                                                         (__int64)&v18[7],
                                                                         (__int64)&v18[7].Next + 2,
                                                                         *((PEPROCESS *)&v18[39].Next + 1)) & 1) << 9);
              goto LABEL_132;
            }
            if ( *v69 )
              break;
LABEL_102:
            v69 = v71;
          }
          if ( *v69 != 1 )
            break;
          ++v69;
        }
        if ( *v69 == 2 )
          break;
        switch ( *v69 )
        {
          case 3:
            if ( (unsigned __int64)(v71 - v69) < 3 || v69[1] != 3 )
              goto LABEL_101;
            v68[1] = v69;
            v69 += 3;
            break;
          case 4:
            if ( (unsigned __int64)(v71 - v69) < 2 || v69[1] != 2 )
              goto LABEL_101;
            v68[2] = v69;
            v69 += 2;
            break;
          case 8:
            if ( (unsigned __int64)(v71 - v69) < 0xA || v69[1] != 10 )
              goto LABEL_101;
            v68[3] = v69;
            v69 += 10;
            break;
          default:
            v72 = v71 - v69;
            if ( *v69 == 34 )
            {
              v74 = (unsigned __int8)v69[1];
              if ( v72 < (unsigned int)(v74 + 2) || (unsigned __int8)(v74 - 2) > 0x10u )
                goto LABEL_101;
              v68[4] = v69;
              v69 += (unsigned __int8)v74;
            }
            else
            {
              if ( v72 < 2 )
                goto LABEL_116;
              v73 = (unsigned __int8)v69[1];
              if ( v71 - v69 < v73 || (unsigned __int8)v73 < 2u )
                goto LABEL_116;
              v69 += v73;
            }
            break;
        }
      }
      if ( (unsigned __int64)(v71 - v69) < 4 || v69[1] != 4 )
      {
LABEL_101:
        v68 = 0LL;
        goto LABEL_102;
      }
      *v68 = v69;
      v69 += 4;
    }
  }
  v66 = (__int16 *)&v18[7].Next + 1;
  WORD1(v18[7].Next) = *(_WORD *)(a3 + 126);
  v67 = (__int16 *)&v18[7];
  LOWORD(v18[7].Next) = *(_WORD *)(a3 + 124);
  WORD1(v18[10].Next) = *(_WORD *)(a3 + 160);
  v79 = *(_DWORD *)(a3 + 140);
  HIDWORD(v18[9].Next) = v79;
  *((_DWORD *)&v18[9].Next + 3) = v79;
  LODWORD(v18[17].Next) = *(_DWORD *)(a3 + 156);
  *((_BYTE *)&v18[37].Next + 9) ^= (*((_BYTE *)&v18[37].Next + 9) ^ (*(_BYTE *)(a3 + 130) >> 1)) & 0x20;
  LOBYTE(v18[38].Next) = *(_BYTE *)(a3 + 163);
  LOBYTE(v49) = *(_BYTE *)(a3 + 162);
  TcpTcbApplyRcvScaleFactor(v18, v49);
  v81 = *((_BYTE *)&v18[37].Next + 9) ^ (*((_BYTE *)&v18[37].Next + 9) ^ (*(_BYTE *)(a3 + 130) >> 1)) & 0x10;
  *((_BYTE *)&v18[37].Next + 9) = v81;
  if ( (v81 & 0x10) != 0 )
  {
    HIDWORD(v18[34].Next) = *(_DWORD *)(a3 + 152);
    *((_DWORD *)&v18[33].Next + 2) = *(_DWORD *)(a3 + 144);
    *((_DWORD *)&v18[33].Next + 3) = *(_DWORD *)(a3 + 148);
  }
  *((_BYTE *)&v18[37].Next + 9) = v81 ^ (v81 ^ (*(_BYTE *)(a3 + 130) >> 2)) & 4;
  v82 = *(_DWORD *)(a3 + 168);
  HIDWORD(v18[35].Next) = v82;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v80 = 512, (WORD1(v18[38].Next) & 0x200) != 0) )
    {
      if ( (dword_1C01F6F34 & 0x40000) != 0 )
      {
        v182[1] = 0LL;
        v182[0] = v18;
        McTemplateK0pqz(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v80,
          (unsigned int)v182,
          (_DWORD)v18,
          v82,
          (__int64)L"Initializing Template Accept from SYN_TCB");
      }
    }
  }
  v75 = LockArray_high;
  *((_WORD *)&v18[36].Next + 6) = *(_WORD *)(a3 + 164);
  TcpApplySynOptionsToTcb((__int64)v18, 0LL, (*(_BYTE *)(a3 + 131) & 2) != 0, 0, 0LL, 0, v75);
  v76 = 0x4000LL;
  v65 = v148;
  v83 = HIDWORD(v18[38].Next) & 0xFFFFBFFF | ((*(_BYTE *)(a3 + 130) & 0x80) << 7);
  HIDWORD(v18[38].Next) = v83;
  if ( (v83 & 0x4000) != 0 )
    HIDWORD(v18[38].Next) = v83 & 0xFFFE7FFF | 0x8000;
LABEL_132:
  v84 = *((_QWORD *)&v18[41].Next + 1);
  *((_DWORD *)&v18[22].Next + 2) = *((_DWORD *)&v18[35].Next + 2);
  if ( *(_DWORD *)(v84 + 24) == 6 )
  {
    v85 = *(_DWORD *)(v84 + 32);
    if ( (v85 & 0x10) == 0 )
    {
      *(_QWORD *)(v84 + 320) = v18;
      if ( *((_QWORD *)&v18[1].Next + 1) )
      {
        if ( (v85 & 0x100000) == 0 && (*(_BYTE *)(v84 + 296) & 1) != 0 )
        {
          v86 = *(_QWORD *)(v84 + 480);
          if ( *(_DWORD *)(v86 + 24) == 3 )
          {
            IppDereferenceLocalMulticastAddress(v86);
          }
          else
          {
            v87 = *(_QWORD *)(v86 + 32);
            v76 = *(_QWORD *)v87
                + (unsigned int)(*(_DWORD *)(v87 + 16) * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v87 + 20)));
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v76, 0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
              && _InterlockedExchangeAdd64((volatile signed __int64 *)(v87 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
            {
              IppCleanupLocalAddress(v86);
            }
          }
        }
        if ( (*(_DWORD *)(v84 + 36) & 0x10) == 0 )
          *(_QWORD *)(v84 + 480) = **((_QWORD **)&v18[1].Next + 1);
        *(_WORD *)(v84 + 42) = *v67;
        *(_QWORD *)(v84 + 16) = *(_QWORD *)(*((_QWORD *)&v18[1].Next + 1) + 16LL);
        *(_WORD *)(v84 + 44) = *v66;
        v88 = *((_WORD *)&v18[1].Next[1].Next + 4);
        if ( *(_WORD *)(v84 + 40) != v88 )
          *(_WORD *)(v84 + 40) = v88;
      }
    }
  }
  v89 = *((unsigned __int16 *)&v18[36].Next + 6) << 10;
  v90 = 0xFFFFLL;
  v91 = *((_DWORD *)&v18[6].Next + 3) == 2;
  LODWORD(v18[33].Next) = 0;
  HIDWORD(v18[33].Next) = v89;
  if ( v91 )
  {
    v92 = *((_BYTE *)&v18[37].Next + 9) ^ (*((_BYTE *)&v18[37].Next + 9) ^ (32
                                                                          * TcpTcbIsAutotuningEnabled(
                                                                              v18[1].Next,
                                                                              v18,
                                                                              v76,
                                                                              0xFFFFLL))) & 0x20;
    *((_BYTE *)&v18[37].Next + 9) = v92;
    if ( (v92 & 0x20) != 0 )
    {
      TcpTcbSelectRcvScaleFactor(v18);
    }
    else
    {
      BYTE1(v18[38].Next) = 0;
      if ( (v92 & 2) != 0 && *((_DWORD *)&v18[35].Next + 2) > (unsigned int)v90 )
        *((_DWORD *)&v18[35].Next + 2) = v90;
    }
  }
  v93 = v18[1].Next;
  v94 = (__int64 *)*((_QWORD *)&v18[1].Next + 1);
  v169[4] = 6LL;
  v169[1] = 0LL;
  v169[0] = *((_QWORD *)&v93[2].Next + 1);
  v95 = *v94;
  v170 = 0;
  v169[2] = **(_QWORD **)(v95 + 16);
  v169[3] = v94[2];
  *((_WORD *)&v18[10].Next + 5) = (*((__int64 (__fastcall **)(_QWORD *, __int64 *, _SLIST_ENTRY *, __int64))&v93[3].Next->Next
                                   + 1))(
                                    v169,
                                    v94,
                                    v93,
                                    v90);
  if ( dword_1C01F6F34 < 0 )
    goto LABEL_162;
  if ( !TcpIsServerSKU )
  {
    if ( hProvider <= 0x10u
      || ((qword_1C01EFB60 & 0x200000000000LL) == 0 || (qword_1C01EFB68 & 0x200000000000LL) != qword_1C01EFB68
        ? (v96 = 0)
        : (v96 = 1),
          v91 = v96 == 0,
          v97 = 1,
          v91) )
    {
      v97 = 0;
    }
    if ( v97 )
LABEL_162:
      *((_WORD *)&v18[36].Next + 4) |= 7u;
  }
  if ( (int)TcpUpdateTcbEstats((__int64)v18) < 0 )
    goto LABEL_164;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v18);
  if ( a3 )
  {
    v137 = *(_DWORD *)(a3 + 136);
    v138 = *((_QWORD *)&v18[1].Next + 1);
    v139 = v18[1].Next;
    *((_DWORD *)&v18[21].Next + 2) = v137;
    HIDWORD(v18[22].Next) = v137;
    *((_DWORD *)&v18[7].Next + 3) = *(_DWORD *)(a3 + 132) - 1;
    v140 = *(_DWORD *)(a3 + 132);
    LODWORD(v18[8].Next) = v140;
    HIDWORD(v18[8].Next) = v140;
    LODWORD(v18[9].Next) = v140;
    *((_DWORD *)&v18[8].Next + 3) = *(_DWORD *)(a3 + 136);
    *((_DWORD *)&v18[34].Next + 2) = *(_DWORD *)(a3 + 136);
    TcpInvokeCcb(
      *((unsigned __int16 *)&v139[1].Next + 4),
      4,
      5,
      *(_QWORD *)v138,
      *(_QWORD *)(v138 + 16),
      *v67,
      *v66,
      *(_DWORD *)(v138 + 8));
    TcpReplaceSynTcb(a3, v18);
    HIDWORD(v18[7].Next) |= 4u;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a3);
    TcpDereferenceSynTcb(a3);
    _InterlockedAdd((volatile signed __int32 *)&v18[6].Next + 2, 1u);
  }
  else
  {
    v100 = _byteswap_ulong(*((_DWORD *)v65 + 1)) + 1;
    *((_DWORD *)&v18[21].Next + 2) = v100;
    HIDWORD(v18[22].Next) = v100;
    inserted = TcpInsertTcb((__int64)v18, v143, v75);
    if ( inserted < 0 )
    {
      TcpShutdownTcb(v18, inserted, 0);
LABEL_171:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v18);
      TcpCloseTcb((PKSPIN_LOCK)v18);
      return 0LL;
    }
    v102 = (__int64 *)*((_QWORD *)&v18[1].Next + 1);
    v103 = v18[1].Next;
    v160 = 1;
    v161 = 4;
    v104 = *v102;
    Argument2[0] = *((_WORD *)&v103[1].Next + 4);
    v105 = *(__int64 **)(v104 + 16);
    v162 = *v105;
    v163 = v102[2];
    v164 = *v67;
    v165 = *v66;
    v166 = *((_DWORD *)v105 + 2);
    v167 = *((_DWORD *)v102 + 2);
    v168 = *(_DWORD *)(*(_QWORD *)(v104 + 8) + 8LL);
    ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v107 = MEMORY[0xFFFFF78000000008];
      v108 = &TimerTable[51 * (unsigned int)v75];
      if ( MEMORY[0xFFFFF78000000008] != v108[3] )
      {
        v108[2] = TcpConvertPerformanceCounterToMicroseconds(
                    (__int64)&TimerTable[51 * (unsigned int)v75],
                    MEMORY[0xFFFFF78000000008]);
        v108[3] = v107;
      }
      v106 = v108[2];
      v67 = (__int16 *)&v18[7];
    }
    else
    {
      v106 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v109 = v106 / 0x3E8;
    if ( !v143[0] )
    {
      v110 = *((_QWORD *)&v18[3].Next + 1);
      v146 = *v66;
      v145 = *v67;
      v111 = (__int64 *)*((_QWORD *)&v18[1].Next + 1);
      v112 = (void *)v111[2];
      v113 = *v111;
      v150 = v112;
      Src = **(void ***)(v113 + 16);
      v114 = v18[1].Next[5].Next;
      v115 = &TimerTable[51 * v75];
      if ( (unsigned int)(v109 - *((_DWORD *)v115 + 88)) >= 0xA )
      {
        *((_DWORD *)v115 + 88) = v109;
        if ( *((int *)v115 + 97) < 0 )
          ++*((_DWORD *)v115 + 98);
        *((_DWORD *)v115 + 97) = 50;
        _InterlockedAdd(&dword_1C01F6538, 1u);
        if ( !KeTestSpinLock(&AfIsnLock) )
        {
          _InterlockedDecrement(&dword_1C01F6538);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
          _InterlockedAdd(&dword_1C01F6538, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v117 = AfIsnListHead;
        v118 = ActiveProcessorCount;
        while ( (__int64 *)v117 != &AfIsnListHead )
        {
          for ( i = HIDWORD(KeGetPcr()[1].LockArray); i < *(unsigned __int16 *)(v117 + 16); i += v118 )
          {
            v120 = *(_QWORD *)(v117 + 32);
            v121 = _InterlockedExchange((volatile __int32 *)(v120 + 12LL * i + 4), v109);
            if ( v121 - (int)v109 < 0 )
            {
              v122 = v109 - v121;
              v123 = 5;
              v124 = (unsigned int)(v122 << 9) >> 1;
              v125 = 5 * v122;
              if ( v125 > 5 )
                v123 = v125;
              _InterlockedExchange((volatile __int32 *)(v120 + 12LL * i + 8), v123);
              _InterlockedExchangeAdd((volatile signed __int32 *)(v120 + 12LL * i), v124);
            }
          }
          v117 = *(_QWORD *)v117;
        }
        _InterlockedDecrement(&dword_1C01F6538);
      }
      v126 = v110 & 3;
      v75 = *(_QWORD *)(*((_QWORD *)&v114[1].Next + 1) + 8 * v75);
      v127 = (volatile signed __int32 *)v114[2].Next + 3 * v126;
      if ( *((_DWORD *)v127 + 2) && _InterlockedExchangeAdd(v127 + 2, 0xFFFFFFFF) > 1 )
      {
        v128 = *(unsigned __int16 *)(v75 + 80);
        v129 = *(_WORD *)(v75 + 2 * v128 + 82);
        LOWORD(v128) = v128 + 1;
        *(_WORD *)(v75 + 80) = v128;
        if ( (_WORD)v128 == 256 )
        {
          SystemPrng(v75 + 82, 512LL);
          *(_WORD *)(v75 + 80) = 0;
        }
        v130 = v129 & 0x1FFF | 0x2000;
      }
      else if ( v126 % KeQueryActiveProcessorCountEx(0xFFFFu) == LockArray_high )
      {
        v130 = 0;
      }
      else
      {
        updated = TcpUpdateIsnPartition(v127, (unsigned int)v109);
        if ( updated )
        {
          _InterlockedDecrement(v127 + 2);
          v130 = updated * (InetGetRandomRngNumber(v75 + 80) & 0x1FFF | 0x2000);
        }
        else
        {
          v130 = 0;
        }
      }
      v132 = _InterlockedExchangeAdd(v127, v130);
      memmove((void *)(v75 + 16), Src, WORD2(v114[1].Next));
      v133 = (char *)(WORD2(v114[1].Next) + v75 + 16);
      memmove(v133, v150, HIWORD(v114[1].Next));
      v134 = (__int16 *)&v133[HIWORD(v114[1].Next)];
      *v134 = v145;
      v134[1] = v146;
      v135 = MD5ComputeTransform(v75);
      LODWORD(v75) = LockArray_high;
      *((_DWORD *)&v18[7].Next + 3) = v132 + v135;
    }
    v136 = *((_DWORD *)&v18[7].Next + 3);
    *((_QWORD *)&v18[30].Next + 1) = 0LL;
    LODWORD(v18[31].Next) = 0;
    *((_DWORD *)&v18[38].Next + 3) = v136;
    LODWORD(v18[8].Next) = v136;
    HIDWORD(v18[8].Next) = v136;
    LODWORD(v18[9].Next) = v136;
    _InterlockedAdd((volatile signed __int32 *)&v18[6].Next + 2, 1u);
    if ( (*((_BYTE *)&v18[7].Next + 10) & 0x3E) == 2 )
    {
      TcpSynchronizeTcbDelivery(v18, v155, v154);
      if ( (*(_BYTE *)(&v18[7].Next + 1) & 2) != 0 )
        goto LABEL_171;
    }
    if ( !HIDWORD(v18[9].Next) )
      HIDWORD(v18[7].Next) |= 0x200000u;
    if ( !TcpTcbSend((PKSPIN_LOCK)v18, 2u, v75, v109) )
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v18);
  }
  result = v18;
  ++HIDWORD(v18[1].Next[8].Next[8 * (unsigned __int64)(unsigned int)v75].Next);
  return result;
}
