/*
 * XREFs of TcpInsertTcb @ 0x1C0073010
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0071EF8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpDereferenceTimeWaitTcb @ 0x1C0001B38 (TcpDereferenceTimeWaitTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C001C07C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     INET_ADDR_EQUAL @ 0x1C00B7B24 (INET_ADDR_EQUAL.c)
 *     TcpCountSynRcvdInPartition @ 0x1C00C2B10 (TcpCountSynRcvdInPartition.c)
 *     Template_qqqqqxxiq @ 0x1C00C3548 (Template_qqqqqxxiq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqbqbqq @ 0x1C011C528 (Template_pqbqbqq.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x1C012A184 (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C012A348 (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpPartitionDelay @ 0x1C0132EE4 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpInsertTcb(__int64 a1, _BYTE *a2, unsigned int a3)
{
  ULONG_PTR v3; // rax
  ULONG_PTR v5; // rcx
  __int16 v6; // di
  __int16 v7; // r13
  PKSPIN_LOCK *v8; // r15
  __int64 v9; // r12
  PKSPIN_LOCK v10; // rbx
  int v11; // r14d
  int v12; // edx
  _DWORD *v13; // rcx
  KSPIN_LOCK v14; // rbx
  KSPIN_LOCK *v15; // rdi
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rbx
  __int64 v18; // r9
  unsigned __int8 v19; // di
  bool v20; // cl
  unsigned int v21; // edx
  __int16 v22; // r15
  __int16 v23; // r13
  PRTL_DYNAMIC_HASH_TABLE *v24; // rdi
  PKSPIN_LOCK v25; // rbx
  _DWORD *v26; // rax
  __int64 v27; // rdx
  int v29; // ecx
  int v30; // edx
  __int64 v31; // rbx
  KSPIN_LOCK *v32; // rbx
  int v33; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v35; // rbx
  KSPIN_LOCK *v36; // rcx
  unsigned __int64 v37; // rbx
  unsigned __int64 v38; // rbx
  PKSPIN_LOCK v39; // r13
  __int16 v40; // ax
  KSPIN_LOCK v41; // r9
  int v42; // eax
  __int16 v43; // cx
  int v44; // eax
  __int64 v45; // rax
  ULONGLONG v46; // rax
  bool v47; // zf
  LONG v48; // r8d
  LARGE_INTEGER v49; // rax
  LARGE_INTEGER v50; // r9
  LARGE_INTEGER v51; // r8
  unsigned __int16 v52; // dx
  unsigned __int64 v53; // rcx
  unsigned __int16 v54; // ax
  unsigned __int16 v55; // ax
  ULONGLONG UnbiasedInterruptTime; // rax
  ULONG_PTR v57; // rbx
  _BYTE *v58; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v60; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v62; // r13
  __int16 v63; // r12
  ULONG_PTR v64; // rdi
  __int16 v65; // r13
  PRTL_DYNAMIC_HASH_TABLE *v66; // r15
  PKSPIN_LOCK v67; // rbx
  _DWORD *v68; // rcx
  unsigned __int64 v69; // rax
  char v70; // al
  __int16 v71; // bx
  __int16 v72; // ax
  int v73; // ecx
  __int16 v74; // bx
  _LIST_ENTRY **p_Blink; // r13
  __int64 v76; // rcx
  _LIST_ENTRY *v77; // r8
  _QWORD *v78; // rdx
  ADDRESS_FAMILY v79; // r15
  int v80; // ecx
  ADDRESS_FAMILY v81; // bx
  _LIST_ENTRY **v82; // r13
  __int64 v83; // rcx
  _QWORD *v84; // rdx
  ADDRESS_FAMILY v85; // r15
  int v86; // ecx
  ADDRESS_FAMILY v87; // bx
  __int64 v88; // rcx
  _QWORD *v89; // rdx
  bool v90; // r12
  __int64 v91; // rdi
  int v92; // ebx
  UCHAR v93; // al
  int v94; // ecx
  __int64 v95; // r8
  __int64 v96; // rdi
  int v97; // ebx
  UCHAR v98; // al
  int v99; // ecx
  __int64 v100; // r8
  __int64 v101; // rdi
  int v102; // ebx
  UCHAR v103; // al
  int v104; // ecx
  __int64 v105; // r8
  bool v106; // r12
  __int64 v107; // rdi
  int v108; // ebx
  UCHAR v109; // al
  int v110; // ecx
  __int64 v111; // r8
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v112; // rcx
  ADDRESS_FAMILY v113; // r15
  int v114; // ecx
  ADDRESS_FAMILY v115; // bx
  bool v116; // r12
  ADDRESS_FAMILY v117; // r15
  int v118; // ecx
  ADDRESS_FAMILY v119; // bx
  bool v120; // r12
  __int16 v121; // bx
  char v122; // [rsp+60h] [rbp-A0h]
  int v123; // [rsp+68h] [rbp-98h]
  char v124; // [rsp+68h] [rbp-98h]
  LARGE_INTEGER v125; // [rsp+70h] [rbp-90h]
  __int64 v126; // [rsp+70h] [rbp-90h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-70h]
  ULONG_PTR v129; // [rsp+98h] [rbp-68h]
  ULONG_PTR Signature; // [rsp+A0h] [rbp-60h]
  _BYTE *v131; // [rsp+A8h] [rbp-58h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+B0h] [rbp-50h] BYREF
  KSPIN_LOCK *v133; // [rsp+B8h] [rbp-48h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v135; // [rsp+D8h] [rbp-28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v136; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v137[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v138[2]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v139[2]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v140[2]; // [rsp+138h] [rbp+38h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v5 = *(_QWORD *)(a1 + 80);
  v6 = PartitionMask;
  v7 = v3;
  v131 = a2;
  v129 = v5;
  v8 = (PKSPIN_LOCK *)((char *)PartitionTable + 128 * (v3 & (unsigned __int16)PartitionMask));
  v9 = a3;
  Signature = v3;
  v10 = *v8;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v8, &LockHandle);
  v11 = 0;
  v12 = 0;
  if ( *((int *)v10 + 2) >= 0 )
  {
    v13 = v10 + 8;
    do
    {
      while ( *v13 )
        ;
      ++v12;
      v13 += 16;
    }
    while ( v12 <= *((_DWORD *)v10 + 2) );
  }
  if ( v6 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v71 = PartitionMask;
      v8 = (PKSPIN_LOCK *)((char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v7 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v8, &LockHandle);
    }
    while ( v71 != PartitionMask );
  }
  *(_DWORD *)(a1 + 116) |= 8u;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v14 = MEMORY[0xFFFFF78000000008];
    v15 = &TimerTable[51 * v9];
    if ( MEMORY[0xFFFFF78000000008] != v15[3] )
    {
      v49 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v50 = PerformanceFrequency;
      v51 = v49;
      v52 = *((_WORD *)v15 + 16);
      v53 = ((1000000 * HIDWORD(v49.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v49.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v49.LowPart)
          / PerformanceFrequency.QuadPart;
      if ( v52 )
        v54 = v52 - 1;
      else
        v54 = 2;
      if ( (__int64)(v15[v54 + 5] - v51.QuadPart) > 0 )
        v15[v52 + 5] = v15[v54 + 5];
      else
        v15[v52 + 5] = v51.QuadPart;
      if ( (__int64)(v15[v54 + 11] - v53) > 0 )
      {
        v15[v52 + 11] = v15[v54 + 11];
        v53 = v15[v54 + 11];
      }
      else
      {
        v15[v52 + 11] = v53;
      }
      v15[v52 + 8] = v50.QuadPart;
      v15[v52 + 14] = v14;
      v55 = *((_WORD *)v15 + 16) + 1;
      v15[2] = v53;
      v15[3] = v14;
      *((_WORD *)v15 + 16) = v55 % 3;
    }
    v16 = v15[2];
  }
  else
  {
    v16 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v17 = v16 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v8[3]) )
    RtlResumeTimerWheel(v8[3], (unsigned int)v17);
  LOBYTE(v18) = 1;
  v19 = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(v8[3], a1 + 728, (unsigned int)(v17 + 20), v18) )
  {
    v29 = *(_DWORD *)(a1 + 744);
    v30 = *((_DWORD *)v8 + 28);
    v123 = v29;
    if ( v29 )
    {
      if ( !v30 || v29 - v30 < 0 )
      {
        *((_DWORD *)v8 + 28) = v29;
        v31 = ((char *)v8 - (_BYTE *)PartitionTable) >> 7;
        v32 = &TimerTable[51 * ((unsigned int)v31 % KeQueryActiveProcessorCountEx(0xFFFFu))];
        SpinLock = v32;
        KeAcquireSpinLockAtDpcLevel(v32);
        if ( (v32[1] & 8) == 0 )
        {
          v39 = v32;
          goto LABEL_59;
        }
        v33 = *((_DWORD *)v32 + 87);
        v122 = 0;
        if ( !v33 || v123 - v33 < 0 )
        {
          *((_DWORD *)v32 + 87) = v123;
          v122 = 1;
        }
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v35 = MEMORY[0xFFFFF78000000008];
          v36 = &TimerTable[51 * LockArray_high];
          v133 = v36;
          if ( MEMORY[0xFFFFF78000000008] != v36[3] )
          {
            v69 = TcpConvertPerformanceCounterToMicroseconds((__int64)v36, MEMORY[0xFFFFF78000000008]);
            v36 = v133;
            v133[2] = v69;
            v36[3] = v35;
          }
          v37 = v36[2];
        }
        else
        {
          v37 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v38 = v37 / 0x3E8;
        if ( v122 )
        {
          v39 = SpinLock;
        }
        else
        {
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          v39 = SpinLock;
          if ( (__int64)(10000 * (v123 - (unsigned __int64)(unsigned int)v38)) >= (__int64)(SpinLock[19]
                                                                                          - SpinLock[20]
                                                                                          - UnbiasedInterruptTime) )
            goto LABEL_59;
          ++*((_DWORD *)SpinLock + 42);
        }
        v40 = *((_WORD *)v39 + 4);
        if ( (v40 & 2) == 0 )
        {
          if ( (v40 & 4) != 0 )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11LL,
                &WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids,
                ((char *)v39 - (char *)TimerTable) / 408,
                v38);
            }
            goto LABEL_59;
          }
          *((_WORD *)v39 + 4) = v40 | 4;
          *((_DWORD *)v39 + 87) = v38 + 10;
          if ( (_DWORD)v38 == -10 )
            *((_DWORD *)v39 + 87) = 1;
          v41 = v39[18];
          v42 = *((_DWORD *)v39 + 87);
          v124 = v41;
          LOBYTE(v125.LowPart) = 0;
          if ( v42 )
          {
            v43 = *((_WORD *)v39 + 4);
            if ( (v43 & 1) != 0 )
              *((_WORD *)v39 + 4) = v43 & 0xFFFE;
            v44 = v42 - v38;
            if ( v44 <= 0 )
              v126 = 1LL;
            else
              v126 = 10000LL * v44;
            v45 = v126 + MEMORY[0xFFFFF78000000008];
            v125.QuadPart = -v126;
            v39[20] = v125.QuadPart;
            v39[18] = v45;
            v46 = KeQueryUnbiasedInterruptTime();
            v47 = (v39[1] & 8) == 0;
            v39[19] = v46;
            if ( v47 )
              v48 = 100;
            else
              v48 = 1;
            KeSetTimerEx((PKTIMER)(v39 + 31), v125, v48, (PKDPC)(v39 + 23));
            v19 = 1;
          }
          else
          {
            v72 = *((_WORD *)v39 + 4);
            if ( (v72 & 1) != 0 )
            {
LABEL_54:
              if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x40000) != 0 )
              {
                v73 = HIDWORD(KeGetPcr()[1].LockArray);
                Template_qqqqqxxiq(
                  v73,
                  ((char *)v39 - (char *)TimerTable) / 408,
                  (*((unsigned __int8 *)v39 + 8) >> 3) & 1,
                  1,
                  v73,
                  ((char *)v39 - (char *)TimerTable) / 408,
                  v38,
                  *((_DWORD *)v39 + 87),
                  v41,
                  v39[18],
                  v125.QuadPart,
                  (v39[1] & 8) != 0);
              }
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  10LL,
                  &WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids,
                  ((char *)v39 - (char *)TimerTable) / 408,
                  v38);
              }
              goto LABEL_59;
            }
            *((_WORD *)v39 + 4) = v72 | 1;
            KeCancelTimer((PKTIMER)(v39 + 31));
          }
          LOBYTE(v41) = v124;
          goto LABEL_54;
        }
LABEL_59:
        KeReleaseSpinLockFromDpcLevel(v39);
      }
    }
  }
  if ( (_DWORD)v9 == *((_DWORD *)v8 + 24) )
  {
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), Signature, 0LL);
    if ( *(_DWORD *)(a1 + 108) == 3 )
    {
      *(_DWORD *)(a1 + 588) |= 0x20u;
      v20 = (*(_BYTE *)(a1 + 122) & 0x1E) == 2;
      v21 = ++*((_DWORD *)v8 + 25);
      if ( v20 )
        ++*((_DWORD *)v8 + 27);
      if ( !*((_BYTE *)v8 + 118)
        && v21 >= SynRcvdLimit
        && (v21 >= 3 * SynRcvdLimit || *((_DWORD *)v8 + 26) >= (unsigned int)SynRcvdLimit >> 1) )
      {
        *((_BYTE *)v8 + 117) = 1;
        TcpPartitionDelay(v8);
      }
    }
    *((_DWORD *)v8 + 24) = 640;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v22 = PartitionMask;
    v23 = v129;
    v24 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 128 * (v129 & (unsigned __int16)PartitionMask));
    v25 = (PKSPIN_LOCK)*v24;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v24)->Flags, &LockHandle);
    if ( *((int *)v25 + 2) >= 0 )
    {
      v26 = v25 + 8;
      do
      {
        while ( *v26 )
          ;
        ++v11;
        v26 += 16;
      }
      while ( v11 <= *((_DWORD *)v25 + 2) );
    }
    if ( v22 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v74 = PartitionMask;
        v24 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                        + 128 * (unsigned __int64)(unsigned __int16)(v23 & PartitionMask));
        RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v24, &LockHandle);
      }
      while ( v74 != PartitionMask );
    }
    RtlInsertEntryHashTable(v24[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v129, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v131 )
      *v131 = 0;
    v27 = v9;
LABEL_26:
    ++*(_DWORD *)((v27 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 52);
LABEL_27:
    *(_DWORD *)(a1 + 116) |= 4u;
    return 0LL;
  }
  else
  {
    v57 = Signature;
    v58 = v131;
    while ( 2 )
    {
      *(_OWORD *)&Context.ChainHead = 0LL;
      NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], v57, &Context);
      if ( NextEntryHashTable )
      {
        while ( 1 )
        {
          p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
          if ( *(_WORD *)(a1 + 114) == WORD1(NextEntryHashTable[3].Linkage.Flink)
            && *(_WORD *)(a1 + 112) == *((_WORD *)p_Blink + 56) )
          {
            v76 = *(_QWORD *)(a1 + 16);
            if ( (_LIST_ENTRY *)v76 == p_Blink[2] )
            {
              v77 = p_Blink[3];
              v78 = *(_QWORD **)(a1 + 24);
              if ( *(_LIST_ENTRY **)(*v78 + 16LL) == v77->Flink[1].Flink )
              {
                if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v76 + 24), v78[2], v77[1].Flink) )
                  break;
              }
            }
          }
          NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], &Context);
          if ( !NextEntryHashTable )
            goto LABEL_72;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
        {
          v79 = 23;
          v80 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
          if ( v80 )
            v81 = 23;
          else
            v81 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v90 = v80 != 0;
          if ( !v80 )
            v79 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v91 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                  ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                  1,
                  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                  *(_WORD *)(a1 + 114));
          v137[0] = a1;
          v137[1] = 0LL;
          v92 = SOCKADDR_SIZE(v81);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a1 + 16),
            v90,
            **(_QWORD **)(a1 + 24),
            *(unsigned __int16 *)(a1 + 112));
          v93 = SOCKADDR_SIZE(v79);
          Template_pqbqbqq(
            v94,
            (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
            (unsigned int)v137,
            (_DWORD)p_Blink,
            v93,
            v95,
            v92,
            v91,
            0,
            0);
        }
      }
      else
      {
LABEL_72:
        *(_OWORD *)&v135.ChainHead = 0LL;
        v60 = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 3, v57, &v135);
        if ( v60 )
        {
          while ( 1 )
          {
            v82 = &v60[-1].Linkage.Blink;
            if ( *(_WORD *)(a1 + 114) == HIWORD(v60[4].Linkage.Blink) && *(_WORD *)(a1 + 112) == *((_WORD *)v82 + 62) )
            {
              v83 = *(_QWORD *)(a1 + 16);
              if ( (_LIST_ENTRY *)v83 == v82[9] )
              {
                v84 = *(_QWORD **)(a1 + 24);
                if ( *(_LIST_ENTRY **)(*v84 + 16LL) == v82[10][1].Flink )
                {
                  if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v83 + 24), v84[2], v82 + 13) )
                    break;
                }
              }
            }
            v60 = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 3, &v135);
            if ( !v60 )
              goto LABEL_73;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( dword_1C01C9064 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
          {
            v85 = 23;
            v86 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
            if ( v86 )
              v87 = 23;
            else
              v87 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v106 = v86 != 0;
            if ( !v86 )
              v85 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v107 = InetFormatSockAddrAtDispatchLevel(
                     *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                     ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                     1,
                     *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                     *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                     *(_WORD *)(a1 + 114));
            v138[0] = a1;
            v138[1] = 0LL;
            v108 = SOCKADDR_SIZE(v87);
            InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a1 + 16),
              v106,
              **(_QWORD **)(a1 + 24),
              *(unsigned __int16 *)(a1 + 112));
            v109 = SOCKADDR_SIZE(v85);
            Template_pqbqbqq(
              v110,
              (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
              (unsigned int)v138,
              (_DWORD)v82,
              v109,
              v111,
              v108,
              v107,
              0,
              0);
          }
        }
        else
        {
LABEL_73:
          *(_OWORD *)&v136.ChainHead = 0LL;
          for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 1, v57, &v136);
                ;
                i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 1, &v136) )
          {
            v62 = (__int64)i;
            if ( !i )
            {
              if ( v58 )
                *v58 = 0;
              RtlInsertEntryHashTable(
                (PRTL_DYNAMIC_HASH_TABLE)v8[1],
                (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
                v57,
                &Context);
              if ( *(_DWORD *)(a1 + 108) == 3 )
              {
                v70 = *(_BYTE *)(a1 + 122);
                *(_DWORD *)(a1 + 588) |= 0x20u;
                if ( (v70 & 0x1E) != 2 )
                  v19 = 0;
                TcpCountSynRcvdInPartition(v8, v19);
              }
              *((_DWORD *)v8 + 24) = 640;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v63 = PartitionMask;
              v64 = v129;
              v65 = v129;
              v66 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 128 * (v129 & (unsigned __int16)PartitionMask));
              v67 = (PKSPIN_LOCK)*v66;
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v66)->Flags, &LockHandle);
              if ( *((int *)v67 + 2) >= 0 )
              {
                v68 = v67 + 8;
                do
                {
                  while ( *v68 )
                    ;
                  ++v11;
                  v68 += 16;
                }
                while ( v11 <= *((_DWORD *)v67 + 2) );
              }
              if ( v63 != PartitionMask )
              {
                do
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  v121 = PartitionMask;
                  v66 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                  + 128 * (unsigned __int64)(unsigned __int16)(v65 & PartitionMask));
                  RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v66, &LockHandle);
                }
                while ( v121 != PartitionMask );
              }
              RtlInsertEntryHashTable(v66[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v64, 0LL);
              *((_DWORD *)v66 + 24) = 640;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v27 = HIDWORD(KeGetPcr()[1].LockArray);
              goto LABEL_26;
            }
            if ( *(_WORD *)(a1 + 114) == WORD2(i[3].Linkage.Flink) && *(_WORD *)(a1 + 112) == WORD1(i[3].Linkage.Flink) )
            {
              v88 = *(_QWORD *)(a1 + 16);
              if ( (_LIST_ENTRY *)v88 == i[2].Linkage.Flink )
              {
                v89 = *(_QWORD **)(a1 + 24);
                if ( *(_LIST_ENTRY **)(*v89 + 16LL) == i[3].Linkage.Blink[1].Flink )
                {
                  if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(v88 + 24), v89[2], &i[3].Signature) )
                    break;
                }
              }
            }
          }
          if ( v58 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v62 + 64));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v62 + 56));
            if ( !*(_BYTE *)(v62 + 69) )
            {
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v62 + 56));
              TcpDereferenceTimeWaitTcb(v62);
              v8 = TcpGetAndWriteLockPartitionAtDpcLevel(v57, &LockHandle);
              continue;
            }
            if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v62, *(unsigned int *)(a1 + 316), a1 + 124) )
            {
              TcpReplaceTimeWaitTcbWithTcb(v112);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v62 + 56));
              TcpDereferenceTimeWaitTcb(v62);
              *v58 = 1;
              goto LABEL_27;
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v62 + 56));
            if ( dword_1C01C9064 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
            {
              v113 = 23;
              v114 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
              if ( v114 )
                v115 = 23;
              else
                v115 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              v116 = v114 != 0;
              if ( !v114 )
                v113 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              v101 = InetFormatSockAddrAtDispatchLevel(
                       *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                       ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                       1,
                       *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                       *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                       *(_WORD *)(a1 + 114));
              v139[0] = a1;
              v139[1] = 0LL;
              v102 = SOCKADDR_SIZE(v115);
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(a1 + 16),
                v116,
                **(_QWORD **)(a1 + 24),
                *(unsigned __int16 *)(a1 + 112));
              v103 = SOCKADDR_SIZE(v113);
              Template_pqbqbqq(
                v104,
                (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                (unsigned int)v139,
                v62,
                v103,
                v105,
                v102,
                v101,
                0,
                0);
            }
            TcpDereferenceTimeWaitTcb(v62);
          }
          else
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( dword_1C01C9064 == 1
              && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
              && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
            {
              v117 = 23;
              v118 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
              if ( v118 )
                v119 = 23;
              else
                v119 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              v120 = v118 != 0;
              if ( !v118 )
                v117 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
              v96 = InetFormatSockAddrAtDispatchLevel(
                      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                      ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                      1,
                      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                      *(_WORD *)(a1 + 114));
              v140[0] = a1;
              v140[1] = 0LL;
              v97 = SOCKADDR_SIZE(v119);
              InetFormatLocalSockAddrAtDispatchLevel(
                *(_QWORD *)(a1 + 16),
                v120,
                **(_QWORD **)(a1 + 24),
                *(unsigned __int16 *)(a1 + 112));
              v98 = SOCKADDR_SIZE(v117);
              Template_pqbqbqq(
                v99,
                (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                (unsigned int)v140,
                v62,
                v98,
                v100,
                v97,
                v96,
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
