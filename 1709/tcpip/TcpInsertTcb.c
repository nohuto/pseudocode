/*
 * XREFs of TcpInsertTcb @ 0x1C0089F10
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00886F8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C009DA84 (TcpDereferenceTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     McTemplateK0pqbqbqq @ 0x1C011DDF0 (McTemplateK0pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCountSynRcvdInPartition @ 0x1C0123BD8 (TcpCountSynRcvdInPartition.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C0129474 (McTemplateK0qqqqqxxiq.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x1C012F1D4 (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C012F7CC (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpPartitionDelay @ 0x1C013786C (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpInsertTcb(__int64 a1, _BYTE *a2, unsigned int a3)
{
  ULONG_PTR v4; // r12
  __int16 v5; // di
  __int64 v6; // r13
  PKSPIN_LOCK *v7; // r14
  PKSPIN_LOCK v8; // rbx
  int v9; // edx
  _DWORD *v10; // rcx
  __int16 v11; // bx
  unsigned __int64 v12; // rbx
  KSPIN_LOCK *v13; // rdi
  KSPIN_LOCK v14; // rbx
  LARGE_INTEGER v15; // rax
  LARGE_INTEGER v16; // r9
  LARGE_INTEGER v17; // r8
  unsigned __int16 v18; // dx
  unsigned __int64 v19; // rcx
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // ax
  unsigned __int64 v22; // rbx
  __int64 v23; // r9
  __int64 v24; // r12
  int v25; // ecx
  __int64 v26; // rbx
  KSPIN_LOCK *v27; // r15
  int v28; // ecx
  unsigned int LockArray_high; // ecx
  unsigned __int64 v30; // rbx
  KSPIN_LOCK v31; // rbx
  KSPIN_LOCK *v32; // rdi
  unsigned __int64 v33; // rbx
  __int16 v34; // ax
  int v35; // eax
  KSPIN_LOCK v36; // r12
  int v37; // eax
  __int16 v38; // ax
  __int16 v39; // cx
  int v40; // eax
  __int64 v41; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v43; // r8d
  PDEVICE_OBJECT v44; // r10
  __int64 v45; // r8
  __int64 v46; // rdx
  unsigned int v47; // r13d
  unsigned __int16 v48; // ax
  __int16 v49; // ax
  bool v50; // cc
  char v51; // al
  unsigned int v52; // edx
  __int16 v53; // r14
  ULONG_PTR v54; // r12
  __int16 v55; // r15
  PRTL_DYNAMIC_HASH_TABLE *v56; // rdi
  PKSPIN_LOCK v57; // rbx
  int v58; // edx
  _DWORD *v59; // rcx
  __int16 v60; // bx
  ULONG_PTR v61; // rdi
  ADDRESS_FAMILY v62; // r12
  _BYTE *v63; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // r15
  __int64 v66; // r8
  _LIST_ENTRY *v67; // r10
  _QWORD *v68; // r9
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY **v70; // rdx
  bool v71; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  _LIST_ENTRY **v73; // r15
  __int64 v74; // rdx
  _QWORD *v75; // r8
  _QWORD *v76; // rcx
  bool v77; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY k; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v79; // r15
  __int64 v80; // rdx
  _QWORD *v81; // r8
  _QWORD *v82; // rcx
  bool v83; // zf
  int v84; // r14d
  ADDRESS_FAMILY v85; // bx
  __int64 v86; // rdi
  UCHAR v87; // al
  __int64 v88; // rdx
  int v89; // ebx
  UCHAR v90; // al
  __int64 v91; // r8
  int v93; // r14d
  ADDRESS_FAMILY v94; // bx
  __int64 v95; // rdi
  UCHAR v96; // al
  __int64 v97; // rdx
  int v98; // ebx
  UCHAR v99; // al
  __int64 v100; // r8
  int v101; // r14d
  ADDRESS_FAMILY v102; // bx
  __int64 v103; // rdi
  UCHAR v104; // al
  __int64 v105; // rdx
  int v106; // ebx
  UCHAR v107; // al
  __int64 v108; // r8
  int v109; // r14d
  ADDRESS_FAMILY v110; // bx
  __int64 v111; // rdi
  UCHAR v112; // al
  __int64 v113; // rdx
  int v114; // ebx
  UCHAR v115; // al
  __int64 v116; // r8
  __int64 v117; // rdx
  unsigned __int16 v118; // ax
  __int16 v119; // ax
  __int16 v120; // r14
  ULONG_PTR v121; // r12
  __int16 v122; // r15
  PRTL_DYNAMIC_HASH_TABLE *v123; // rdi
  PKSPIN_LOCK v124; // rbx
  int v125; // edx
  _DWORD *v126; // rcx
  __int16 v127; // bx
  unsigned __int64 v128; // rdx
  char v129; // [rsp+60h] [rbp-A0h]
  LARGE_INTEGER v131; // [rsp+68h] [rbp-98h]
  __int64 v132; // [rsp+68h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR v134; // [rsp+88h] [rbp-78h]
  _BYTE *v135; // [rsp+90h] [rbp-70h]
  ULONG_PTR Signature; // [rsp+98h] [rbp-68h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+A8h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v139; // [rsp+C0h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v140; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v141[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v142[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v143[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v144[2]; // [rsp+120h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a1 + 56);
  v5 = PartitionMask;
  Signature = *(_QWORD *)(a1 + 80);
  v6 = a3;
  v135 = a2;
  v134 = v4;
  v7 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (v4 & (unsigned __int16)PartitionMask));
  v8 = *v7;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v7, &LockHandle);
  v9 = 0;
  if ( *((int *)v8 + 2) >= 0 )
  {
    v10 = v8 + 8;
    do
    {
      while ( *v10 )
        ;
      ++v9;
      v10 += 16;
    }
    while ( v9 <= *((_DWORD *)v8 + 2) );
  }
  if ( v5 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v11 = PartitionMask;
      v7 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (v4 & (unsigned __int16)PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v7, &LockHandle);
    }
    while ( v11 != PartitionMask );
  }
  *(_DWORD *)(a1 + 116) |= 8u;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v13 = &TimerTable[51 * v6];
    v14 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v13[3] )
    {
      v15 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v16 = PerformanceFrequency;
      v17 = v15;
      v18 = *((_WORD *)v13 + 16);
      v19 = ((1000000 * HIDWORD(v15.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v15.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v15.LowPart)
          / PerformanceFrequency.QuadPart;
      v20 = 2;
      if ( v18 )
        v20 = v18 - 1;
      if ( (__int64)(v13[v20 + 5] - v17.QuadPart) <= 0 )
        v13[v18 + 5] = v17.QuadPart;
      else
        v13[v18 + 5] = v13[v20 + 5];
      if ( (__int64)(v13[v20 + 11] - v19) <= 0 )
      {
        v13[v18 + 11] = v19;
      }
      else
      {
        v13[v18 + 11] = v13[v20 + 11];
        v19 = v13[v20 + 11];
      }
      v13[v18 + 8] = v16.QuadPart;
      v13[v18 + 14] = v14;
      v21 = *((_WORD *)v13 + 16) + 1;
      v13[2] = v19;
      v13[3] = v14;
      *((_WORD *)v13 + 16) = v21 % 3u;
    }
    v12 = v13[2];
  }
  else
  {
    v12 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v22 = v12 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v7[3]) )
    RtlResumeTimerWheel(v7[3], (unsigned int)v22);
  LOBYTE(v23) = 1;
  if ( !(unsigned __int8)RtlInitializeTimerWheelEntry(v7[3], a1 + 792, (unsigned int)(v22 + 20), v23) )
    goto LABEL_67;
  v24 = *(int *)(a1 + 808);
  if ( (_DWORD)v24 )
  {
    v25 = *((_DWORD *)v7 + 34);
    if ( !v25 || (int)v24 - v25 < 0 )
    {
      *((_DWORD *)v7 + 34) = v24;
      v26 = ((char *)v7 - (_BYTE *)PartitionTable) / 152;
      v27 = &TimerTable[51 * ((unsigned int)v26 % KeQueryActiveProcessorCountEx(0xFFFFu))];
      KeAcquireSpinLockAtDpcLevel(v27);
      if ( (v27[1] & 8) != 0 )
      {
        v28 = *((_DWORD *)v27 + 87);
        v129 = 0;
        if ( !v28 || (int)v24 - v28 < 0 )
        {
          *((_DWORD *)v27 + 87) = v24;
          v129 = 1;
        }
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v31 = MEMORY[0xFFFFF78000000008];
          v32 = &TimerTable[51 * LockArray_high];
          if ( MEMORY[0xFFFFF78000000008] != v32[3] )
          {
            v32[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * LockArray_high],
                       MEMORY[0xFFFFF78000000008]);
            v32[3] = v31;
          }
          v30 = v32[2];
        }
        else
        {
          v30 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v33 = v30 / 0x3E8;
        if ( !v129 )
        {
          if ( 10000 * (v24 - (unsigned int)v33) >= (__int64)(v27[19] - v27[20] - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_65;
          ++*((_DWORD *)v27 + 42);
        }
        v34 = *((_WORD *)v27 + 4);
        if ( (v34 & 2) == 0 )
        {
          if ( (v34 & 4) != 0 )
          {
            v44 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_65;
            }
            v45 = (char *)v27
                - (char *)TimerTable
                + ((unsigned __int128)(((char *)v27 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v46 = 11LL;
          }
          else
          {
            *((_WORD *)v27 + 4) = v34 | 4;
            v35 = v33 + 10;
            if ( (_DWORD)v33 == -10 )
              v35 = 1;
            *((_DWORD *)v27 + 87) = v35;
            v36 = v27[18];
            LOBYTE(v131.LowPart) = 0;
            v37 = *((_DWORD *)v27 + 87);
            if ( v37 )
            {
              v39 = *((_WORD *)v27 + 4);
              if ( (v39 & 1) != 0 )
                *((_WORD *)v27 + 4) = v39 & 0xFFFE;
              v40 = v37 - v33;
              if ( v40 <= 0 )
                v132 = 1LL;
              else
                v132 = 10000LL * v40;
              v41 = v132 + MEMORY[0xFFFFF78000000008];
              v131.QuadPart = -v132;
              v27[20] = v131.QuadPart;
              v27[18] = v41;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v71 = (v27[1] & 8) == 0;
              v27[19] = UnbiasedInterruptTime;
              v43 = 1;
              if ( v71 )
                v43 = 100;
              KeSetTimerEx((PKTIMER)(v27 + 31), v131, v43, (PKDPC)(v27 + 23));
            }
            else
            {
              v38 = *((_WORD *)v27 + 4);
              if ( (v38 & 1) == 0 )
              {
                *((_WORD *)v27 + 4) = v38 | 1;
                KeCancelTimer((PKTIMER)(v27 + 31));
              }
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x40000) != 0 )
              McTemplateK0qqqqqxxiq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                ((char *)v27 - (char *)TimerTable) / 408,
                (*((unsigned __int16 *)v27 + 4) >> 3) & 1,
                1,
                HIDWORD(KeGetPcr()[1].LockArray),
                ((char *)v27 - (char *)TimerTable) / 408,
                v33,
                *((_DWORD *)v27 + 87),
                v36,
                v27[18],
                v131.QuadPart,
                (v27[1] & 8) != 0);
            v44 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_65;
            }
            v45 = (char *)v27
                - (char *)TimerTable
                + ((unsigned __int128)(((char *)v27 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v46 = 10LL;
          }
          WPP_SF_Dd(
            *((_QWORD *)v44 + 3),
            v46,
            &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
            ((unsigned __int64)v45 >> 63) + (v45 >> 8),
            v33);
        }
      }
LABEL_65:
      KeReleaseSpinLockFromDpcLevel(v27);
    }
  }
  v4 = v134;
LABEL_67:
  v47 = a3;
  if ( a3 == *((_DWORD *)v7 + 30) )
  {
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v4, 0LL);
    if ( *(_DWORD *)(a1 + 108) == 3 )
    {
      v48 = *(_WORD *)(a1 + 122);
      *(_DWORD *)(a1 + 612) |= 0x20u;
      v49 = (v48 >> 1) & 0x1F;
      if ( v49 == 1 || (v50 = (unsigned __int16)(v49 - 12) <= 1u, v51 = 0, v50) )
        v51 = 1;
      v52 = ++*((_DWORD *)v7 + 31);
      if ( v51 )
        ++*((_DWORD *)v7 + 33);
      if ( !*((_BYTE *)v7 + 142)
        && v52 >= SynRcvdLimit
        && (v52 >= 3 * SynRcvdLimit || *((_DWORD *)v7 + 32) >= (unsigned int)SynRcvdLimit >> 1) )
      {
        *((_BYTE *)v7 + 141) = 1;
        TcpPartitionDelay(v7);
      }
    }
    *((_DWORD *)v7 + 30) = 1280;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v53 = PartitionMask;
    v54 = Signature;
    v55 = Signature;
    v56 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (Signature & (unsigned __int16)PartitionMask));
    v57 = (PKSPIN_LOCK)*v56;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v56)->Flags, &LockHandle);
    v58 = 0;
    if ( *((int *)v57 + 2) >= 0 )
    {
      v59 = v57 + 8;
      do
      {
        while ( *v59 )
          ;
        ++v58;
        v59 += 16;
      }
      while ( v58 <= *((_DWORD *)v57 + 2) );
      v47 = a3;
    }
    if ( v53 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v60 = PartitionMask;
        v56 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v55 & PartitionMask));
        RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v56, &LockHandle);
      }
      while ( v60 != PartitionMask );
    }
    RtlInsertEntryHashTable(v56[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v54, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v135 )
      *v135 = 0;
    ++*(_DWORD *)(((unsigned __int64)v47 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 52);
LABEL_187:
    *(_DWORD *)(a1 + 116) |= 4u;
    return 0LL;
  }
  v61 = v134;
  v62 = 23;
  v63 = v135;
  while ( 2 )
  {
    *(_OWORD *)&Context.ChainHead = 0LL;
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1], v61, &Context);
          i;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1], &Context) )
    {
      p_Blink = &i[-2].Linkage.Blink;
      if ( *(_WORD *)(a1 + 114) == WORD1(i[3].Linkage.Flink) && *(_WORD *)(a1 + 112) == *((_WORD *)p_Blink + 56) )
      {
        v66 = *(_QWORD *)(a1 + 16);
        if ( (_LIST_ENTRY *)v66 == p_Blink[2] )
        {
          v67 = p_Blink[3];
          v68 = *(_QWORD **)(a1 + 24);
          if ( *(_LIST_ENTRY **)(*v68 + 16LL) == v67->Flink[1].Flink )
          {
            Flink = v67[1].Flink;
            v70 = (_LIST_ENTRY **)v68[2];
            if ( *(_WORD *)(v66 + 24) == 23 )
            {
              if ( v70[1] != Flink->Blink )
                continue;
              v71 = *v70 == Flink->Flink;
            }
            else
            {
              v71 = *(_DWORD *)v70 == LODWORD(Flink->Flink);
            }
            if ( v71 )
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
              {
                v84 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
                if ( v84 )
                  v85 = 23;
                else
                  v85 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                if ( !v84 )
                  v62 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                v86 = InetFormatSockAddrAtDispatchLevel(
                        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                        ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                        1,
                        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                        *(_WORD *)(a1 + 114));
                v141[0] = a1;
                v141[1] = 0LL;
                v87 = SOCKADDR_SIZE(v85);
                LOBYTE(v88) = v84;
                v89 = v87;
                InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a1 + 16),
                  v88,
                  **(_QWORD **)(a1 + 24),
                  *(unsigned __int16 *)(a1 + 112));
                v90 = SOCKADDR_SIZE(v62);
                McTemplateK0pqbqbqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                  (unsigned int)v141,
                  (_DWORD)p_Blink,
                  v90,
                  v91,
                  v89,
                  v86,
                  0,
                  0);
              }
              return 3221225994LL;
            }
          }
        }
      }
    }
    *(_OWORD *)&v139.ChainHead = 0LL;
    for ( j = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1] + 3, v61, &v139);
          j;
          j = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1] + 3, &v139) )
    {
      v73 = &j[-1].Linkage.Blink;
      if ( *(_WORD *)(a1 + 114) == HIWORD(j[4].Linkage.Blink) && *(_WORD *)(a1 + 112) == *((_WORD *)v73 + 62) )
      {
        v74 = *(_QWORD *)(a1 + 16);
        if ( (_LIST_ENTRY *)v74 == v73[9] )
        {
          v75 = *(_QWORD **)(a1 + 24);
          if ( *(_LIST_ENTRY **)(*v75 + 16LL) == v73[10][1].Flink )
          {
            v76 = (_QWORD *)v75[2];
            if ( *(_WORD *)(v74 + 24) == 23 )
            {
              if ( (_LIST_ENTRY *)v76[1] != v73[14] )
                continue;
              v77 = *v76 == (_QWORD)v73[13];
            }
            else
            {
              v77 = *(_DWORD *)v76 == *((_DWORD *)v73 + 26);
            }
            if ( v77 )
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
              {
                v93 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
                if ( v93 )
                  v94 = 23;
                else
                  v94 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                if ( !v93 )
                  v62 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                v95 = InetFormatSockAddrAtDispatchLevel(
                        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                        ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                        1,
                        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                        *(_WORD *)(a1 + 114));
                v142[0] = a1;
                v142[1] = 0LL;
                v96 = SOCKADDR_SIZE(v94);
                LOBYTE(v97) = v93;
                v98 = v96;
                InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a1 + 16),
                  v97,
                  **(_QWORD **)(a1 + 24),
                  *(unsigned __int16 *)(a1 + 112));
                v99 = SOCKADDR_SIZE(v62);
                McTemplateK0pqbqbqq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                  (unsigned int)v142,
                  (_DWORD)v73,
                  v99,
                  v100,
                  v98,
                  v95,
                  0,
                  0);
              }
              return 3221225994LL;
            }
          }
        }
      }
    }
    *(_OWORD *)&v140.ChainHead = 0LL;
    for ( k = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1] + 1, v61, &v140);
          ;
          k = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1] + 1, &v140) )
    {
      v79 = k;
      if ( !k )
      {
        if ( v63 )
          *v63 = 0;
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v61, &Context);
        if ( *(_DWORD *)(a1 + 108) == 3 )
        {
          v118 = *(_WORD *)(a1 + 122);
          *(_DWORD *)(a1 + 612) |= 0x20u;
          v119 = (v118 >> 1) & 0x1F;
          if ( v119 == 1 || (LOBYTE(v117) = 0, (unsigned __int16)(v119 - 12) <= 1u) )
            LOBYTE(v117) = 1;
          TcpCountSynRcvdInPartition(v7, v117);
        }
        *((_DWORD *)v7 + 30) = 1280;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v120 = PartitionMask;
        v121 = Signature;
        v122 = Signature;
        v123 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (Signature & (unsigned __int16)PartitionMask));
        v124 = (PKSPIN_LOCK)*v123;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v123)->Flags, &LockHandle);
        v125 = 0;
        if ( *((int *)v124 + 2) >= 0 )
        {
          v126 = v124 + 8;
          do
          {
            while ( *v126 )
              ;
            ++v125;
            v126 += 16;
          }
          while ( v125 <= *((_DWORD *)v124 + 2) );
        }
        if ( v120 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v127 = PartitionMask;
            v123 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v122 & PartitionMask));
            RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v123, &LockHandle);
          }
          while ( v127 != PartitionMask );
        }
        RtlInsertEntryHashTable(v123[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v121, 0LL);
        *((_DWORD *)v123 + 30) = 1280;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v128 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
        ++*(_DWORD *)(v128 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 52);
        goto LABEL_187;
      }
      if ( *(_WORD *)(a1 + 114) == WORD2(k[3].Linkage.Flink) && *(_WORD *)(a1 + 112) == WORD1(k[3].Linkage.Flink) )
      {
        v80 = *(_QWORD *)(a1 + 16);
        if ( (_LIST_ENTRY *)v80 == k[2].Linkage.Flink )
        {
          v81 = *(_QWORD **)(a1 + 24);
          if ( *(_LIST_ENTRY **)(*v81 + 16LL) == k[3].Linkage.Blink[1].Flink )
          {
            v82 = (_QWORD *)v81[2];
            if ( *(_WORD *)(v80 + 24) == 23 )
            {
              if ( (_LIST_ENTRY *)v82[1] != k[4].Linkage.Flink )
                continue;
              v83 = *v82 == k[3].Signature;
            }
            else
            {
              v83 = *(_DWORD *)v82 == LODWORD(k[3].Signature);
            }
            if ( v83 )
              break;
          }
        }
      }
    }
    if ( v63 )
    {
      _InterlockedAdd((volatile signed __int32 *)&k[2].Signature, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v79[2].Linkage.Blink);
      if ( !BYTE5(v79[2].Signature) )
      {
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v79[2].Linkage.Blink);
        TcpDereferenceTimeWaitTcb(v79);
        v7 = TcpGetAndWriteLockPartitionAtDpcLevel(v61, &LockHandle);
        continue;
      }
      if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v79, *(unsigned int *)(a1 + 344), a1 + 124) )
      {
        TcpReplaceTimeWaitTcbWithTcb(v79);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v79[2].Linkage.Blink);
        TcpDereferenceTimeWaitTcb(v79);
        *v63 = 1;
        goto LABEL_187;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v79[2].Linkage.Blink);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v101 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
        if ( v101 )
          v102 = 23;
        else
          v102 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        if ( !v101 )
          v62 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v103 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                 ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                 1,
                 *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                 *(_WORD *)(a1 + 114));
        v143[0] = a1;
        v143[1] = 0LL;
        v104 = SOCKADDR_SIZE(v102);
        LOBYTE(v105) = v101;
        v106 = v104;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v105,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v107 = SOCKADDR_SIZE(v62);
        McTemplateK0pqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
          (unsigned int)v143,
          (_DWORD)v79,
          v107,
          v108,
          v106,
          v103,
          0,
          0);
      }
      TcpDereferenceTimeWaitTcb(v79);
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        v109 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
        if ( v109 )
          v110 = 23;
        else
          v110 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        if ( !v109 )
          v62 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v111 = InetFormatSockAddrAtDispatchLevel(
                 *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                 ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                 1,
                 *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                 *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                 *(_WORD *)(a1 + 114));
        v144[0] = a1;
        v144[1] = 0LL;
        v112 = SOCKADDR_SIZE(v110);
        LOBYTE(v113) = v109;
        v114 = v112;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v113,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v115 = SOCKADDR_SIZE(v62);
        McTemplateK0pqbqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
          (unsigned int)v144,
          (_DWORD)v79,
          v115,
          v116,
          v114,
          v111,
          0,
          0);
      }
    }
    return 3221225994LL;
  }
}
