/*
 * XREFs of TcpInsertTcb @ 0x1C0046800
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00776B4 (TcpDereferenceTimeWaitTcb.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     Template_qqqqqxxiq @ 0x1C00BE610 (Template_qqqqqxxiq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqbqbqq @ 0x1C0119228 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCountSynRcvdInPartition @ 0x1C011C3E0 (TcpCountSynRcvdInPartition.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x1C0129BC0 (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0129F88 (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpPartitionDelay @ 0x1C0130FF4 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpInsertTcb(__int64 a1, _BYTE *a2, unsigned int a3)
{
  ULONG_PTR v3; // rax
  ULONG_PTR v5; // rcx
  __int16 v6; // si
  __int16 v7; // di
  __int64 v8; // r13
  char *v9; // r15
  PKSPIN_LOCK v10; // rbx
  int v11; // r12d
  int v12; // edx
  _DWORD *v13; // rcx
  __int16 v14; // bx
  unsigned __int64 v15; // rbx
  KSPIN_LOCK *v16; // rdi
  KSPIN_LOCK v17; // rbx
  LARGE_INTEGER v18; // rax
  LARGE_INTEGER v19; // r9
  LARGE_INTEGER v20; // r8
  unsigned __int16 v21; // dx
  unsigned __int64 v22; // rcx
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // ax
  unsigned __int64 v25; // rbx
  __int64 v26; // r9
  char v27; // di
  __int64 v28; // r12
  int v29; // ecx
  __int64 v30; // rbx
  KSPIN_LOCK *v31; // rsi
  int v32; // ecx
  unsigned int LockArray_high; // ecx
  unsigned __int64 v34; // rbx
  KSPIN_LOCK v35; // rbx
  KSPIN_LOCK *v36; // rdi
  unsigned __int64 v37; // rbx
  __int16 v38; // ax
  int v39; // eax
  KSPIN_LOCK v40; // r12
  int v41; // eax
  __int16 v42; // ax
  __int16 v43; // cx
  int v44; // eax
  __int64 v45; // rax
  LONG v46; // r8d
  int v47; // ecx
  PDEVICE_OBJECT v48; // r10
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // r13
  unsigned int v52; // eax
  int v53; // ecx
  unsigned int v54; // edx
  __int16 v55; // r15
  __int16 v56; // si
  PRTL_DYNAMIC_HASH_TABLE *v57; // rdi
  PKSPIN_LOCK v58; // rbx
  _DWORD *v59; // rcx
  __int16 v60; // bx
  __int64 v61; // rdx
  ULONG_PTR v62; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rsi
  __int64 v65; // r8
  _LIST_ENTRY *v66; // r9
  _QWORD *v67; // rdx
  _LIST_ENTRY *Flink; // rcx
  __int64 v69; // rdx
  bool v70; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  __int64 v72; // rdx
  _QWORD *v73; // r8
  _QWORD *v74; // rcx
  bool v75; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY k; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v77; // rbx
  __int64 v78; // rdx
  _QWORD *v79; // r8
  _QWORD *v80; // rcx
  bool v81; // zf
  _BYTE *v82; // rsi
  __int64 v83; // r8
  __int64 v84; // r9
  int v85; // ecx
  ADDRESS_FAMILY v86; // r15
  ADDRESS_FAMILY v87; // bx
  bool v88; // r12
  __int64 v89; // rdi
  int v90; // ebx
  int v91; // edx
  int v92; // ecx
  __int64 v93; // r8
  _QWORD *v94; // r8
  int v96; // ecx
  ADDRESS_FAMILY v97; // r15
  ADDRESS_FAMILY v98; // bx
  bool v99; // r12
  __int64 v100; // rdi
  int v101; // ebx
  __int64 v102; // r8
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v103; // rcx
  int v104; // ecx
  ADDRESS_FAMILY v105; // r15
  ADDRESS_FAMILY v106; // di
  bool v107; // r12
  __int64 v108; // rsi
  int v109; // edi
  UCHAR v110; // al
  int v111; // ecx
  __int64 v112; // r8
  int v113; // ecx
  ADDRESS_FAMILY v114; // r15
  ADDRESS_FAMILY v115; // di
  bool v116; // r12
  __int64 v117; // rsi
  int v118; // edi
  int v119; // edx
  int v120; // ecx
  __int64 v121; // r8
  unsigned int v122; // eax
  int v123; // ecx
  bool v124; // di
  __int16 v125; // r15
  ULONG_PTR v126; // r13
  __int16 v127; // si
  PRTL_DYNAMIC_HASH_TABLE *v128; // rdi
  PKSPIN_LOCK v129; // rbx
  _DWORD *v130; // rcx
  __int16 v131; // bx
  __int64 v132; // [rsp+28h] [rbp-D8h]
  int v133; // [rsp+30h] [rbp-D0h]
  __int64 v134; // [rsp+38h] [rbp-C8h]
  char v135; // [rsp+60h] [rbp-A0h]
  LARGE_INTEGER v136; // [rsp+68h] [rbp-98h]
  __int64 v137; // [rsp+68h] [rbp-98h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v139; // [rsp+88h] [rbp-78h]
  _BYTE *v140; // [rsp+90h] [rbp-70h]
  ULONG_PTR v141; // [rsp+98h] [rbp-68h]
  ULONG_PTR Signature; // [rsp+A0h] [rbp-60h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+A8h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B0h] [rbp-50h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v145; // [rsp+C8h] [rbp-38h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v146; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v147[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v148[2]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v149[2]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v150[2]; // [rsp+128h] [rbp+28h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v5 = *(_QWORD *)(a1 + 80);
  v6 = PartitionMask;
  Signature = v3;
  v7 = v3;
  v8 = a3;
  v140 = a2;
  v9 = (char *)PartitionTable + 152 * (v3 & (unsigned __int16)PartitionMask);
  v141 = v5;
  v139 = a3;
  v10 = *(PKSPIN_LOCK *)v9;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v9, &LockHandle);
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
      v14 = PartitionMask;
      v9 = (char *)PartitionTable + 152 * (unsigned __int16)(v7 & PartitionMask);
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v9, &LockHandle);
    }
    while ( v14 != PartitionMask );
  }
  *(_DWORD *)(a1 + 116) |= 8u;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v16 = &TimerTable[51 * v8];
    v17 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != v16[3] )
    {
      v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v19 = PerformanceFrequency;
      v20 = v18;
      v21 = *((_WORD *)v16 + 16);
      v22 = ((1000000 * HIDWORD(v18.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
          + (((1000000 * HIDWORD(v18.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
           + 1000000LL * v18.LowPart)
          / PerformanceFrequency.QuadPart;
      v23 = 2;
      if ( v21 )
        v23 = v21 - 1;
      if ( (__int64)(v16[v23 + 5] - v20.QuadPart) <= 0 )
        v16[v21 + 5] = v20.QuadPart;
      else
        v16[v21 + 5] = v16[v23 + 5];
      if ( (__int64)(v16[v23 + 11] - v22) <= 0 )
      {
        v16[v21 + 11] = v22;
      }
      else
      {
        v16[v21 + 11] = v16[v23 + 11];
        v22 = v16[v23 + 11];
      }
      v16[v21 + 8] = v19.QuadPart;
      v16[v21 + 14] = v17;
      v24 = *((_WORD *)v16 + 16) + 1;
      v16[2] = v22;
      v16[3] = v17;
      *((_WORD *)v16 + 16) = v24 % 3u;
    }
    v15 = v16[2];
  }
  else
  {
    v15 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v25 = v15 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v9 + 3)) )
    RtlResumeTimerWheel(*((_QWORD *)v9 + 3), (unsigned int)v25);
  LOBYTE(v26) = 1;
  v27 = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(*((_QWORD *)v9 + 3), a1 + 792, (unsigned int)(v25 + 20), v26) )
  {
    v28 = *(int *)(a1 + 808);
    v29 = *((_DWORD *)v9 + 34);
    if ( !(_DWORD)v28 || v29 && (int)v28 - v29 >= 0 )
      goto LABEL_66;
    *((_DWORD *)v9 + 34) = v28;
    v30 = (v9 - (_BYTE *)PartitionTable) / 152;
    v31 = &TimerTable[51 * ((unsigned int)v30 % KeQueryActiveProcessorCountEx(0xFFFFu))];
    KeAcquireSpinLockAtDpcLevel(v31);
    if ( (v31[1] & 8) != 0 )
    {
      v32 = *((_DWORD *)v31 + 87);
      v135 = 0;
      if ( !v32 || (int)v28 - v32 < 0 )
      {
        *((_DWORD *)v31 + 87) = v28;
        v135 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v35 = MEMORY[0xFFFFF78000000008];
        v36 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v36[3] )
        {
          v36[2] = TcpConvertPerformanceCounterToMicroseconds(
                     &TimerTable[51 * LockArray_high],
                     MEMORY[0xFFFFF78000000008]);
          v36[3] = v35;
        }
        v34 = v36[2];
      }
      else
      {
        v34 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v37 = v34 / 0x3E8;
      if ( !v135 )
      {
        if ( 10000 * (v28 - (unsigned int)v37) >= (__int64)(v31[19] - v31[20] - KeQueryUnbiasedInterruptTime()) )
          goto LABEL_65;
        ++*((_DWORD *)v31 + 42);
      }
      v38 = *((_WORD *)v31 + 4);
      if ( (v38 & 2) == 0 )
      {
        if ( (v38 & 4) != 0 )
        {
          v48 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_65;
          }
          v49 = (char *)v31
              - (char *)TimerTable
              + ((unsigned __int128)(((char *)v31 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
          v50 = 11LL;
        }
        else
        {
          *((_WORD *)v31 + 4) = v38 | 4;
          v39 = v37 + 10;
          if ( (_DWORD)v37 == -10 )
            v39 = 1;
          *((_DWORD *)v31 + 87) = v39;
          v40 = v31[18];
          LOBYTE(v136.LowPart) = 0;
          v41 = *((_DWORD *)v31 + 87);
          if ( v41 )
          {
            v43 = *((_WORD *)v31 + 4);
            if ( (v43 & 1) != 0 )
              *((_WORD *)v31 + 4) = v43 & 0xFFFE;
            v44 = v41 - v37;
            if ( v44 <= 0 )
              v137 = 1LL;
            else
              v137 = 10000LL * v44;
            v45 = v137 + MEMORY[0xFFFFF78000000008];
            v136.QuadPart = -v137;
            v31[20] = v136.QuadPart;
            v31[18] = v45;
            v31[19] = KeQueryUnbiasedInterruptTime();
            v46 = 1;
            if ( (v31[1] & 8) == 0 )
              v46 = 100;
            KeSetTimerEx((PKTIMER)(v31 + 31), v136, v46, (PKDPC)(v31 + 23));
          }
          else
          {
            v42 = *((_WORD *)v31 + 4);
            if ( (v42 & 1) == 0 )
            {
              *((_WORD *)v31 + 4) = v42 | 1;
              KeCancelTimer((PKTIMER)(v31 + 31));
            }
          }
          if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x40000) != 0 )
          {
            v47 = HIDWORD(KeGetPcr()[1].LockArray);
            Template_qqqqqxxiq(
              v47,
              ((char *)v31 - (char *)TimerTable) / 408,
              (*((unsigned __int16 *)v31 + 4) >> 3) & 1,
              1,
              v47,
              ((char *)v31 - (char *)TimerTable) / 408,
              v37,
              *((_DWORD *)v31 + 87),
              v40,
              v31[18],
              v136.QuadPart,
              (v31[1] & 8) != 0);
          }
          v48 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_65;
          }
          v49 = (char *)v31
              - (char *)TimerTable
              + ((unsigned __int128)(((char *)v31 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
          v50 = 10LL;
        }
        WPP_SF_Dd(
          *((_QWORD *)v48 + 3),
          v50,
          &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
          ((unsigned __int64)v49 >> 63) + (v49 >> 8),
          v37);
      }
    }
LABEL_65:
    KeReleaseSpinLockFromDpcLevel(v31);
    v27 = 1;
LABEL_66:
    v11 = 0;
  }
  v51 = v139;
  if ( v139 != *((_DWORD *)v9 + 30) )
  {
    v62 = Signature;
LABEL_89:
    *(_OWORD *)&Context.ChainHead = 0LL;
    for ( i = RtlLookupEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1), v62, &Context);
          i;
          i = RtlGetNextEntryHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1), &Context) )
    {
      p_Blink = &i[-2].Linkage.Blink;
      if ( *(_WORD *)(a1 + 114) == WORD1(i[3].Linkage.Flink) && *(_WORD *)(a1 + 112) == *((_WORD *)p_Blink + 56) )
      {
        v65 = *(_QWORD *)(a1 + 16);
        if ( (_LIST_ENTRY *)v65 == p_Blink[2] )
        {
          v66 = p_Blink[3];
          v67 = *(_QWORD **)(a1 + 24);
          if ( *(_LIST_ENTRY **)(*v67 + 16LL) == v66->Flink[1].Flink )
          {
            Flink = v66[1].Flink;
            v69 = v67[2];
            if ( *(_WORD *)(v65 + 24) != 23 )
            {
              v70 = *(_DWORD *)v69 == LODWORD(Flink->Flink);
LABEL_98:
              if ( v70 )
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                if ( dword_1C01DE0A4 == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
                {
                  v85 = *(_DWORD *)(a1 + 116) & 0x10;
                  v86 = 23;
                  if ( v85 )
                    v87 = 23;
                  else
                    v87 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                  v88 = v85 != 0;
                  if ( !v85 )
                    v86 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                  v89 = InetFormatSockAddrAtDispatchLevel(
                          *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                          (*(_DWORD *)(a1 + 116) & 0x10) != 0,
                          1,
                          *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                          *(_WORD *)(a1 + 114));
                  v147[0] = a1;
                  v147[1] = 0LL;
                  v90 = SOCKADDR_SIZE(v87);
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(a1 + 16),
                    v88,
                    **(_QWORD **)(a1 + 24),
                    *(unsigned __int16 *)(a1 + 112));
                  v91 = SOCKADDR_SIZE(v86);
                  v134 = v89;
                  v133 = v90;
                  v132 = v93;
                  v94 = v147;
LABEL_136:
                  Template_pqbqbqq(
                    v92,
                    (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                    (_DWORD)v94,
                    (_DWORD)p_Blink,
                    v91,
                    v132,
                    v133,
                    v134,
                    0,
                    0);
                }
                return 3221225994LL;
              }
              continue;
            }
            if ( *(_LIST_ENTRY **)(v69 + 8) == Flink->Blink )
            {
              v70 = *(_LIST_ENTRY **)v69 == Flink->Flink;
              goto LABEL_98;
            }
          }
        }
      }
    }
    *(_OWORD *)&v145.ChainHead = 0LL;
    for ( j = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 120LL), v62, &v145);
          j;
          j = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 120LL), &v145) )
    {
      p_Blink = &j[-1].Linkage.Blink;
      if ( *(_WORD *)(a1 + 114) != HIWORD(j[4].Linkage.Blink) )
        continue;
      if ( *(_WORD *)(a1 + 112) != *((_WORD *)p_Blink + 62) )
        continue;
      v72 = *(_QWORD *)(a1 + 16);
      if ( (_LIST_ENTRY *)v72 != p_Blink[9] )
        continue;
      v73 = *(_QWORD **)(a1 + 24);
      if ( *(_LIST_ENTRY **)(*v73 + 16LL) != p_Blink[10][1].Flink )
        continue;
      v74 = (_QWORD *)v73[2];
      if ( *(_WORD *)(v72 + 24) == 23 )
      {
        if ( (_LIST_ENTRY *)v74[1] != p_Blink[14] )
          continue;
        v75 = *v74 == (_QWORD)p_Blink[13];
      }
      else
      {
        v75 = *(_DWORD *)v74 == *((_DWORD *)p_Blink + 26);
      }
      if ( v75 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
        {
          v96 = *(_DWORD *)(a1 + 116) & 0x10;
          v97 = 23;
          if ( v96 )
            v98 = 23;
          else
            v98 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v99 = v96 != 0;
          if ( !v96 )
            v97 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v100 = InetFormatSockAddrAtDispatchLevel(
                   *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                   (*(_DWORD *)(a1 + 116) & 0x10) != 0,
                   1,
                   *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                   *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                   *(_WORD *)(a1 + 114));
          v148[0] = a1;
          v148[1] = 0LL;
          v101 = SOCKADDR_SIZE(v98);
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(a1 + 16),
            v99,
            **(_QWORD **)(a1 + 24),
            *(unsigned __int16 *)(a1 + 112));
          v91 = SOCKADDR_SIZE(v97);
          v134 = v100;
          v133 = v101;
          v132 = v102;
          v94 = v148;
          goto LABEL_136;
        }
        return 3221225994LL;
      }
    }
    *(_OWORD *)&v146.ChainHead = 0LL;
    for ( k = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 40LL), v62, &v146);
          ;
          k = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(*((_QWORD *)v9 + 1) + 40LL), &v146) )
    {
      v77 = k;
      if ( !k )
      {
        if ( v140 )
          *v140 = 0;
        RtlInsertEntryHashTable(
          *((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
          v62,
          &Context);
        if ( *(_DWORD *)(a1 + 108) == 3 )
        {
          v122 = *(unsigned __int16 *)(a1 + 122);
          *(_DWORD *)(a1 + 612) |= 0x20u;
          LOWORD(v122) = v122 & 0x3E;
          v124 = 0;
          if ( (unsigned __int16)v122 <= 0x1Au )
          {
            v123 = 83886084;
            if ( _bittest(&v123, v122) )
              v124 = 1;
          }
          TcpCountSynRcvdInPartition(v9, v124);
        }
        *((_DWORD *)v9 + 30) = 640;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v125 = PartitionMask;
        v126 = v141;
        v127 = v141;
        v128 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (v141 & (unsigned __int16)PartitionMask));
        v129 = (PKSPIN_LOCK)*v128;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v128)->Flags, &LockHandle);
        if ( *((int *)v129 + 2) >= 0 )
        {
          v130 = v129 + 8;
          do
          {
            while ( *v130 )
              ;
            ++v11;
            v130 += 16;
          }
          while ( v11 <= *((_DWORD *)v129 + 2) );
        }
        if ( v125 != PartitionMask )
        {
          do
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v131 = PartitionMask;
            v128 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v127 & PartitionMask));
            RtlAcquireScalableWriteLockAtDpcLevel(*v128, &LockHandle);
          }
          while ( v131 != PartitionMask );
        }
        RtlInsertEntryHashTable(v128[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v126, 0LL);
        *((_DWORD *)v128 + 30) = 640;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v61 = HIDWORD(KeGetPcr()[1].LockArray);
        goto LABEL_186;
      }
      if ( *(_WORD *)(a1 + 114) == WORD2(k[3].Linkage.Flink) && *(_WORD *)(a1 + 112) == WORD1(k[3].Linkage.Flink) )
      {
        v78 = *(_QWORD *)(a1 + 16);
        if ( (_LIST_ENTRY *)v78 == k[2].Linkage.Flink )
        {
          v79 = *(_QWORD **)(a1 + 24);
          if ( *(_LIST_ENTRY **)(*v79 + 16LL) == k[3].Linkage.Blink[1].Flink )
          {
            v80 = (_QWORD *)v79[2];
            if ( *(_WORD *)(v78 + 24) == 23 )
            {
              if ( (_LIST_ENTRY *)v80[1] != k[4].Linkage.Flink )
                continue;
              v81 = *v80 == k[3].Signature;
            }
            else
            {
              v81 = *(_DWORD *)v80 == LODWORD(k[3].Signature);
            }
            if ( v81 )
            {
              v82 = v140;
              if ( !v140 )
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                if ( dword_1C01DE0A4 == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
                {
                  v113 = *(_DWORD *)(a1 + 116) & 0x10;
                  v114 = 23;
                  if ( v113 )
                    v115 = 23;
                  else
                    v115 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                  v116 = v113 != 0;
                  if ( !v113 )
                    v114 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                  v117 = InetFormatSockAddrAtDispatchLevel(
                           *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                           (*(_DWORD *)(a1 + 116) & 0x10) != 0,
                           1,
                           *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                           *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                           *(_WORD *)(a1 + 114));
                  v150[0] = a1;
                  v150[1] = 0LL;
                  v118 = SOCKADDR_SIZE(v115);
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(a1 + 16),
                    v116,
                    **(_QWORD **)(a1 + 24),
                    *(unsigned __int16 *)(a1 + 112));
                  v119 = SOCKADDR_SIZE(v114);
                  Template_pqbqbqq(
                    v120,
                    (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                    (unsigned int)v150,
                    (_DWORD)v77,
                    v119,
                    v121,
                    v118,
                    v117,
                    0,
                    0);
                }
                return 3221225994LL;
              }
              _InterlockedIncrement((volatile signed __int32 *)&k[2].Signature);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v77[2].Linkage.Blink);
              if ( !BYTE5(v77[2].Signature) )
              {
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v77[2].Linkage.Blink);
                TcpDereferenceTimeWaitTcb(v77);
                v9 = (char *)TcpGetAndWriteLockPartitionAtDpcLevel(v62, &LockHandle, v83, v84);
                goto LABEL_89;
              }
              if ( (unsigned __int8)TcpCanAssassinateTimeWaitTcb(v77, *(unsigned int *)(a1 + 344), a1 + 124) )
              {
                TcpReplaceTimeWaitTcbWithTcb(v103);
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v77[2].Linkage.Blink);
                TcpDereferenceTimeWaitTcb(v77);
                *v82 = 1;
                goto LABEL_187;
              }
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&v77[2].Linkage.Blink);
              if ( dword_1C01DE0A4 == 1
                && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
                && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
              {
                v104 = *(_DWORD *)(a1 + 116) & 0x10;
                v105 = 23;
                if ( v104 )
                  v106 = 23;
                else
                  v106 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                v107 = v104 != 0;
                if ( !v104 )
                  v105 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
                v108 = InetFormatSockAddrAtDispatchLevel(
                         *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                         (*(_DWORD *)(a1 + 116) & 0x10) != 0,
                         1,
                         *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                         *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                         *(_WORD *)(a1 + 114));
                v149[0] = a1;
                v149[1] = 0LL;
                v109 = SOCKADDR_SIZE(v106);
                InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a1 + 16),
                  v107,
                  **(_QWORD **)(a1 + 24),
                  *(unsigned __int16 *)(a1 + 112));
                v110 = SOCKADDR_SIZE(v105);
                Template_pqbqbqq(
                  v111,
                  (unsigned int)&TCP_ACCEPT_LISTENER_INSERTION_FAILURE,
                  (unsigned int)v149,
                  (_DWORD)v77,
                  v110,
                  v112,
                  v109,
                  v108,
                  0,
                  0);
              }
              TcpDereferenceTimeWaitTcb(v77);
              return 3221225994LL;
            }
          }
        }
      }
    }
  }
  RtlInsertEntryHashTable(
    *((PRTL_DYNAMIC_HASH_TABLE *)v9 + 1),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40),
    Signature,
    0LL);
  if ( *(_DWORD *)(a1 + 108) == 3 )
  {
    v52 = *(unsigned __int16 *)(a1 + 122);
    *(_DWORD *)(a1 + 612) |= 0x20u;
    LOWORD(v52) = v52 & 0x3E;
    if ( (unsigned __int16)v52 > 0x1Au || (v53 = 83886084, !_bittest(&v53, v52)) )
      v27 = 0;
    v54 = ++*((_DWORD *)v9 + 31);
    if ( v27 )
      ++*((_DWORD *)v9 + 33);
    if ( !v9[142]
      && v54 >= SynRcvdLimit
      && (v54 >= 3 * SynRcvdLimit || *((_DWORD *)v9 + 32) >= (unsigned int)SynRcvdLimit >> 1) )
    {
      v9[141] = 1;
      TcpPartitionDelay(v9);
    }
  }
  *((_DWORD *)v9 + 30) = 640;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v55 = PartitionMask;
  v56 = v141;
  v57 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (v141 & (unsigned __int16)PartitionMask));
  v58 = (PKSPIN_LOCK)*v57;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v57)->Flags, &LockHandle);
  if ( *((int *)v58 + 2) >= 0 )
  {
    v59 = v58 + 8;
    do
    {
      while ( *v59 )
        ;
      ++v11;
      v59 += 16;
    }
    while ( v11 <= *((_DWORD *)v58 + 2) );
  }
  if ( v55 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v60 = PartitionMask;
      v57 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(v56 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel(*v57, &LockHandle);
    }
    while ( v60 != PartitionMask );
  }
  RtlInsertEntryHashTable(v57[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), v141, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v140 )
    *v140 = 0;
  v61 = v51;
LABEL_186:
  ++*(_DWORD *)((v61 << 7) + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 52);
LABEL_187:
  *(_DWORD *)(a1 + 116) |= 4u;
  return 0LL;
}
