/*
 * XREFs of TcpInsertTcb @ 0x1C0009390
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00059D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002A0B0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     INET_ADDR_EQUAL @ 0x1C00B42E4 (INET_ADDR_EQUAL.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00B614C (TcpDereferenceTimeWaitTcb.c)
 *     Template_qqqqqxxiq @ 0x1C00BADD8 (Template_qqqqqxxiq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_pqbqbqq @ 0x1C0116048 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCountSynRcvdInPartition @ 0x1C0118AE0 (TcpCountSynRcvdInPartition.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x1C0123D88 (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0123FC8 (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpPartitionDelay @ 0x1C012C6D0 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpInsertTcb(__int64 a1, _BYTE *a2, unsigned int a3)
{
  __int16 v3; // r15
  int v5; // edi
  ULONG_PTR v6; // rax
  ULONG_PTR v7; // rcx
  __int16 v8; // r13
  char *v9; // rsi
  __int64 v10; // r12
  PKSPIN_LOCK v11; // rbx
  int v12; // edx
  _DWORD *v13; // rcx
  KSPIN_LOCK v14; // rbx
  KSPIN_LOCK *v15; // r15
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rbx
  __int64 v18; // r9
  unsigned int v19; // ecx
  __int16 v20; // r15
  __int16 v21; // r13
  PRTL_DYNAMIC_HASH_TABLE *v22; // rsi
  PKSPIN_LOCK v23; // rbx
  _DWORD *v24; // rcx
  __int64 v25; // rdx
  unsigned int v27; // ecx
  int v28; // edx
  __int64 v29; // rbx
  KSPIN_LOCK *v30; // r15
  int v31; // edx
  __int64 v32; // rcx
  __int16 v33; // ax
  KSPIN_LOCK v34; // rbx
  KSPIN_LOCK *v35; // rcx
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // rbx
  KSPIN_LOCK v38; // r9
  int v39; // eax
  __int16 v40; // cx
  int v41; // eax
  LARGE_INTEGER v42; // rdx
  bool v43; // zf
  LONG v44; // r8d
  ULONG_PTR v45; // rbx
  _BYTE *v46; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v48; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v50; // r13
  __int16 v51; // r12
  ULONG_PTR v52; // rsi
  __int16 v53; // r13
  PRTL_DYNAMIC_HASH_TABLE *v54; // r15
  PKSPIN_LOCK v55; // rbx
  _DWORD *v56; // rcx
  LARGE_INTEGER v57; // rax
  LARGE_INTEGER v58; // r9
  LARGE_INTEGER v59; // r8
  unsigned __int16 v60; // dx
  unsigned __int64 v61; // rcx
  unsigned __int16 v62; // ax
  unsigned __int16 v63; // ax
  unsigned __int64 v64; // rax
  __int16 v65; // bx
  __int16 v66; // ax
  int LockArray_high; // ecx
  __int16 v68; // bx
  _LIST_ENTRY **p_Blink; // r13
  __int64 v70; // rcx
  _LIST_ENTRY *v71; // r8
  _QWORD *v72; // rdx
  ADDRESS_FAMILY v73; // r15
  int v74; // ecx
  ADDRESS_FAMILY v75; // bx
  _LIST_ENTRY **v76; // r13
  __int64 v77; // rcx
  _QWORD *v78; // rdx
  ADDRESS_FAMILY v79; // r15
  int v80; // ecx
  ADDRESS_FAMILY v81; // bx
  __int64 v82; // rcx
  _QWORD *v83; // rdx
  bool v84; // r12
  __int64 v85; // rsi
  int v86; // ebx
  UCHAR v87; // al
  int v88; // ecx
  __int64 v89; // r8
  __int64 v90; // rsi
  int v91; // ebx
  UCHAR v92; // al
  int v93; // ecx
  __int64 v94; // r8
  __int64 v95; // rsi
  int v96; // ebx
  UCHAR v97; // al
  int v98; // ecx
  __int64 v99; // r8
  bool v100; // r12
  __int64 v101; // rsi
  int v102; // ebx
  UCHAR v103; // al
  int v104; // ecx
  __int64 v105; // r8
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v106; // rcx
  ADDRESS_FAMILY v107; // r15
  int v108; // ecx
  ADDRESS_FAMILY v109; // bx
  bool v110; // r12
  ADDRESS_FAMILY v111; // r15
  int v112; // ecx
  ADDRESS_FAMILY v113; // bx
  bool v114; // r12
  __int16 v115; // bx
  unsigned int v116; // [rsp+60h] [rbp-A0h]
  KSPIN_LOCK *v117; // [rsp+60h] [rbp-A0h]
  char v118; // [rsp+60h] [rbp-A0h]
  __int64 v119; // [rsp+68h] [rbp-98h]
  __int64 v120; // [rsp+68h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR v122; // [rsp+88h] [rbp-78h]
  _BYTE *v123; // [rsp+90h] [rbp-70h]
  ULONG_PTR Signature; // [rsp+98h] [rbp-68h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v127; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v128; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v129[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v130[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v131[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v132[2]; // [rsp+120h] [rbp+20h] BYREF

  v3 = PartitionMask;
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)(a1 + 80);
  Signature = v6;
  v8 = v6;
  memset(&v127, 0, sizeof(v127));
  memset(&Context, 0, sizeof(Context));
  v9 = (char *)PartitionTable + 120 * (v6 & (unsigned __int16)PartitionMask);
  v123 = a2;
  v122 = v7;
  v10 = a3;
  v11 = *(PKSPIN_LOCK *)v9;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v9, &LockHandle);
  v12 = 0;
  if ( *((int *)v11 + 2) >= 0 )
  {
    v13 = v11 + 8;
    do
    {
      while ( *v13 )
        ;
      ++v12;
      v13 += 16;
    }
    while ( v12 <= *((_DWORD *)v11 + 2) );
  }
  if ( v3 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v65 = PartitionMask;
      v9 = (char *)PartitionTable + 120 * (unsigned __int16)(v8 & PartitionMask);
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v9, &LockHandle);
    }
    while ( v65 != PartitionMask );
  }
  *(_DWORD *)(a1 + 116) |= 8u;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v14 = MEMORY[0xFFFFF78000000008];
    v15 = &TimerTable[48 * v10];
    if ( MEMORY[0xFFFFF78000000008] != v15[3] )
    {
      v57 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v58 = PerformanceFrequency;
      v59 = v57;
      v60 = *((_WORD *)v15 + 16);
      v61 = ((1000000 * HIDWORD(v57.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v57.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v57.LowPart)
          / PerformanceFrequency.QuadPart;
      if ( v60 )
        v62 = v60 - 1;
      else
        v62 = 2;
      if ( (__int64)(v15[v62 + 5] - v59.QuadPart) > 0 )
        v15[v60 + 5] = v15[v62 + 5];
      else
        v15[v60 + 5] = v59.QuadPart;
      if ( (__int64)(v15[v62 + 11] - v61) > 0 )
      {
        v15[v60 + 11] = v15[v62 + 11];
        v61 = v15[v62 + 11];
      }
      else
      {
        v15[v60 + 11] = v61;
      }
      v15[v60 + 8] = v58.QuadPart;
      v15[v60 + 14] = v14;
      v63 = *((_WORD *)v15 + 16) + 1;
      v15[2] = v61;
      v15[3] = v14;
      *((_WORD *)v15 + 16) = v63 % 3;
    }
    v16 = v15[2];
  }
  else
  {
    v16 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v17 = v16 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v9 + 3)) )
    RtlResumeTimerWheel(*((_QWORD *)v9 + 3), (unsigned int)v17);
  LOBYTE(v18) = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(*((_QWORD *)v9 + 3), a1 + 712, (unsigned int)(v17 + 20), v18) )
  {
    v27 = *(_DWORD *)(a1 + 728);
    v28 = *((_DWORD *)v9 + 27);
    v116 = v27;
    if ( v27 )
    {
      if ( !v28 || (int)(v27 - v28) < 0 )
      {
        *((_DWORD *)v9 + 27) = v27;
        v29 = (v9 - (_BYTE *)PartitionTable) / 120;
        v30 = &TimerTable[48 * ((unsigned int)v29 % KeQueryActiveProcessorCountEx(0xFFFFu))];
        KeAcquireSpinLockAtDpcLevel(v30);
        if ( (v30[1] & 8) == 0
          || (v31 = *((_DWORD *)v30 + 81), v32 = v116, v31) && (int)(v116 - v31) >= 0
          || (*((_DWORD *)v30 + 81) = v116, v33 = *((_WORD *)v30 + 4), (v33 & 2) != 0) )
        {
LABEL_54:
          KeReleaseSpinLockFromDpcLevel(v30);
          goto LABEL_12;
        }
        if ( (v33 & 4) != 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              11LL,
              &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
              ((char *)v30 - (char *)TimerTable) / 384,
              0);
          }
          goto LABEL_54;
        }
        *((_WORD *)v30 + 4) = v33 | 4;
        LODWORD(v32) = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v34 = MEMORY[0xFFFFF78000000008];
          v35 = &TimerTable[48 * v32];
          v117 = v35;
          if ( MEMORY[0xFFFFF78000000008] != v35[3] )
          {
            v64 = TcpConvertPerformanceCounterToMicroseconds((__int64)v35, MEMORY[0xFFFFF78000000008]);
            v35 = v117;
            v117[2] = v64;
            v117[3] = v34;
          }
          v36 = v35[2];
        }
        else
        {
          v36 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v37 = v36 / 0x3E8;
        *((_DWORD *)v30 + 81) = v37 + 10;
        if ( (_DWORD)v37 == -10 )
          *((_DWORD *)v30 + 81) = 1;
        v38 = v30[18];
        v39 = *((_DWORD *)v30 + 81);
        v118 = v38;
        LOBYTE(v119) = 0;
        if ( v39 )
        {
          v40 = *((_WORD *)v30 + 4);
          if ( (v40 & 1) != 0 )
            *((_WORD *)v30 + 4) = v40 & 0xFFFE;
          v41 = v39 - v37;
          if ( v41 <= 0 )
            v120 = 1LL;
          else
            v120 = 10000LL * v41;
          v42.QuadPart = -v120;
          v43 = (v30[1] & 8) == 0;
          v30[18] = v120 + MEMORY[0xFFFFF78000000008];
          v119 = -v120;
          if ( v43 )
            v44 = 100;
          else
            v44 = 1;
          KeSetTimerEx((PKTIMER)(v30 + 28), v42, v44, (PKDPC)(v30 + 20));
        }
        else
        {
          v66 = *((_WORD *)v30 + 4);
          if ( (v66 & 1) != 0 )
          {
LABEL_49:
            if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x40000) != 0 )
            {
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              Template_qqqqqxxiq(
                LockArray_high,
                ((char *)v30 - (char *)TimerTable) / 384,
                (*((unsigned __int8 *)v30 + 8) >> 3) & 1,
                1,
                LockArray_high,
                ((char *)v30 - (char *)TimerTable) / 384,
                v37,
                *((_DWORD *)v30 + 81),
                v38,
                v30[18],
                v119,
                (v30[1] & 8) != 0);
            }
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                ((char *)v30 - (char *)TimerTable) / 384,
                v37);
            }
            goto LABEL_54;
          }
          *((_WORD *)v30 + 4) = v66 | 1;
          KeCancelTimer((PKTIMER)(v30 + 28));
        }
        LOBYTE(v38) = v118;
        goto LABEL_49;
      }
    }
  }
LABEL_12:
  if ( (_DWORD)v10 == *((_DWORD *)v9 + 24) )
  {
    RtlInsertEntryHashTable(
      *((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
      Signature,
      0LL);
    if ( *(_DWORD *)(a1 + 108) == 3 )
    {
      *(_DWORD *)(a1 + 580) |= 0x20u;
      v19 = *((_DWORD *)v9 + 25) + 1;
      *((_DWORD *)v9 + 25) = v19;
      if ( !v9[114]
        && v19 >= SynRcvdLimit
        && (v19 >= 3 * SynRcvdLimit || *((_DWORD *)v9 + 26) >= (unsigned int)SynRcvdLimit >> 1) )
      {
        v9[113] = 1;
        TcpPartitionDelay(v9);
      }
    }
    *((_DWORD *)v9 + 24) = 640;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v20 = PartitionMask;
    v21 = v122;
    v22 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (v122 & (unsigned __int16)PartitionMask));
    v23 = (PKSPIN_LOCK)*v22;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v22)->Flags, &LockHandle);
    if ( *((int *)v23 + 2) >= 0 )
    {
      v24 = v23 + 8;
      do
      {
        while ( *v24 )
          ;
        ++v5;
        v24 += 16;
      }
      while ( v5 <= *((_DWORD *)v23 + 2) );
    }
    if ( v20 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v68 = PartitionMask;
        v22 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (unsigned __int16)(v21 & PartitionMask));
        RtlAcquireScalableWriteLockAtDpcLevel(*v22, &LockHandle);
      }
      while ( v68 != PartitionMask );
    }
    RtlInsertEntryHashTable(v22[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v122, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v123 )
      *v123 = 0;
    v25 = v10;
LABEL_24:
    ++*(_DWORD *)((v25 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 52);
LABEL_25:
    *(_DWORD *)(a1 + 116) |= 4u;
    return 0LL;
  }
  else
  {
    v45 = Signature;
    v46 = v123;
    while ( 2 )
    {
      *(_OWORD *)&Context.ChainHead = 0LL;
      NextEntryHashTable = RtlLookupEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1), v45, &Context);
      if ( NextEntryHashTable )
      {
        while ( 1 )
        {
          p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
          if ( *(_WORD *)(a1 + 114) == WORD1(NextEntryHashTable[3].Linkage.Flink)
            && *(_WORD *)(a1 + 112) == *((_WORD *)p_Blink + 56) )
          {
            v70 = *(_QWORD *)(a1 + 16);
            if ( (_LIST_ENTRY *)v70 == p_Blink[2] )
            {
              v71 = p_Blink[3];
              v72 = *(_QWORD **)(a1 + 24);
              if ( *(_LIST_ENTRY **)(*v72 + 16LL) == v71->Flink[1].Flink )
              {
                if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v70 + 24), v72[2], v71[1].Flink) )
                  break;
              }
            }
          }
          NextEntryHashTable = RtlGetNextEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1), &Context);
          if ( !NextEntryHashTable )
            goto LABEL_57;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( dword_1C01B8064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
        {
          v73 = 23;
          v74 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
          if ( v74 )
            v75 = 23;
          else
            v75 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v84 = v74 != 0;
          if ( !v74 )
            v73 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v85 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                  ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                  1,
                  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                  *(_WORD *)(a1 + 114));
          v129[0] = a1;
          v129[1] = 0LL;
          v86 = SOCKADDR_SIZE(v75);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a1 + 16),
            v84,
            **(_QWORD **)(a1 + 24),
            *(unsigned __int16 *)(a1 + 112));
          v87 = SOCKADDR_SIZE(v73);
          Template_pqbqbqq(
            v88,
            (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
            (unsigned int)v129,
            (_DWORD)p_Blink,
            v87,
            v89,
            v86,
            v85,
            0,
            0);
        }
      }
      else
      {
LABEL_57:
        *(_OWORD *)&v127.ChainHead = 0LL;
        v48 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 120LL), v45, &v127);
        if ( v48 )
        {
          while ( 1 )
          {
            v76 = &v48[-1].Linkage.Blink;
            if ( *(_WORD *)(a1 + 114) == HIWORD(v48[4].Linkage.Blink) && *(_WORD *)(a1 + 112) == *((_WORD *)v76 + 62) )
            {
              v77 = *(_QWORD *)(a1 + 16);
              if ( (_LIST_ENTRY *)v77 == v76[9] )
              {
                v78 = *(_QWORD **)(a1 + 24);
                if ( *(_LIST_ENTRY **)(*v78 + 16LL) == v76[10][1].Flink )
                {
                  if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v77 + 24), v78[2], v76 + 13) )
                    break;
                }
              }
            }
            v48 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 120LL), &v127);
            if ( !v48 )
              goto LABEL_58;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( dword_1C01B8064 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
          {
            v79 = 23;
            v80 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
            if ( v80 )
              v81 = 23;
            else
              v81 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v100 = v80 != 0;
            if ( !v80 )
              v79 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v101 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                     ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                     1,
                     *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                     *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                     *(_WORD *)(a1 + 114));
            v132[0] = a1;
            v132[1] = 0LL;
            v102 = SOCKADDR_SIZE(v81);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a1 + 16),
              v100,
              **(_QWORD **)(a1 + 24),
              *(unsigned __int16 *)(a1 + 112));
            v103 = SOCKADDR_SIZE(v79);
            Template_pqbqbqq(
              v104,
              (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
              (unsigned int)v132,
              (_DWORD)v76,
              v103,
              v105,
              v102,
              v101,
              0,
              0);
          }
        }
        else
        {
LABEL_58:
          *(_OWORD *)&v128.ChainHead = 0LL;
          for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 40LL), v45, &v128);
                ;
                i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 40LL), &v128) )
          {
            v50 = i;
            if ( !i )
            {
              if ( v46 )
                *v46 = 0;
              RtlInsertEntryHashTable(
                *((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1),
                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
                v45,
                &Context);
              if ( *(_DWORD *)(a1 + 108) == 3 )
              {
                *(_DWORD *)(a1 + 580) |= 0x20u;
                TcpCountSynRcvdInPartition(v9);
              }
              *((_DWORD *)v9 + 24) = 640;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v51 = PartitionMask;
              v52 = v122;
              v53 = v122;
              v54 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 120 * (v122 & (unsigned __int16)PartitionMask));
              v55 = (PKSPIN_LOCK)*v54;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v54)->Flags, &LockHandle);
              if ( *((int *)v55 + 2) >= 0 )
              {
                v56 = v55 + 8;
                do
                {
                  while ( *v56 )
                    ;
                  ++v5;
                  v56 += 16;
                }
                while ( v5 <= *((_DWORD *)v55 + 2) );
              }
              if ( v51 != PartitionMask )
              {
                do
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  v115 = PartitionMask;
                  v54 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                  + 120 * (unsigned __int16)(v53 & PartitionMask));
                  RtlAcquireScalableWriteLockAtDpcLevel(*v54, &LockHandle);
                }
                while ( v115 != PartitionMask );
              }
              RtlInsertEntryHashTable(v54[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v52, 0LL);
              *((_DWORD *)v54 + 24) = 640;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v25 = HIDWORD(KeGetPcr()[1].LockArray);
              goto LABEL_24;
            }
            if ( *(_WORD *)(a1 + 114) == WORD2(i[3].Linkage.Flink) && *(_WORD *)(a1 + 112) == WORD1(i[3].Linkage.Flink) )
            {
              v82 = *(_QWORD *)(a1 + 16);
              if ( (_LIST_ENTRY *)v82 == i[2].Linkage.Flink )
              {
                v83 = *(_QWORD **)(a1 + 24);
                if ( *(_LIST_ENTRY **)(*v83 + 16LL) == i[3].Linkage.Blink[1].Flink )
                {
                  if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v82 + 24), v83[2], &i[3].Signature) )
                    break;
                }
              }
            }
          }
          if ( v46 )
          {
            _InterlockedIncrement((volatile signed __int32 *)&v50[2].Signature);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v50[2].Linkage.Blink);
            if ( !BYTE5(v50[2].Signature) )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v50[2].Linkage.Blink);
              TcpDereferenceTimeWaitTcb(v50);
              v9 = (char *)TcpGetAndWriteLockPartitionAtDpcLevel(v45, &LockHandle);
              continue;
            }
            if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v50, *(unsigned int *)(a1 + 316), a1 + 124) )
            {
              TcpReplaceTimeWaitTcbWithTcb(v106);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v50[2].Linkage.Blink);
              TcpDereferenceTimeWaitTcb(v50);
              *v46 = 1;
              goto LABEL_25;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v50[2].Linkage.Blink);
            if ( dword_1C01B8064 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
            {
              v107 = 23;
              v108 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
              if ( v108 )
                v109 = 23;
              else
                v109 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              v110 = v108 != 0;
              if ( !v108 )
                v107 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              v95 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                      ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                      1,
                      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                      *(_WORD *)(a1 + 114));
              v131[0] = a1;
              v131[1] = 0LL;
              v96 = SOCKADDR_SIZE(v109);
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(a1 + 16),
                v110,
                **(_QWORD **)(a1 + 24),
                *(unsigned __int16 *)(a1 + 112));
              v97 = SOCKADDR_SIZE(v107);
              Template_pqbqbqq(
                v98,
                (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                (unsigned int)v131,
                (_DWORD)v50,
                v97,
                v99,
                v96,
                v95,
                0,
                0);
            }
            TcpDereferenceTimeWaitTcb(v50);
          }
          else
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( dword_1C01B8064 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
            {
              v111 = 23;
              v112 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
              if ( v112 )
                v113 = 23;
              else
                v113 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              v114 = v112 != 0;
              if ( !v112 )
                v111 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              v90 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                      ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                      1,
                      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                      *(_WORD *)(a1 + 114));
              v130[0] = a1;
              v130[1] = 0LL;
              v91 = SOCKADDR_SIZE(v113);
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(a1 + 16),
                v114,
                **(_QWORD **)(a1 + 24),
                *(unsigned __int16 *)(a1 + 112));
              v92 = SOCKADDR_SIZE(v111);
              Template_pqbqbqq(
                v93,
                (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                (unsigned int)v130,
                (_DWORD)v50,
                v92,
                v94,
                v91,
                v90,
                0,
                0);
            }
          }
        }
      }
      return 3221225994LL;
    }
  }
}
