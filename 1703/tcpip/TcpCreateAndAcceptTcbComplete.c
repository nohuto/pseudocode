/*
 * XREFs of TcpCreateAndAcceptTcbComplete @ 0x1C00AF340
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C0123678 (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     TcpLeaveTcbDelivery @ 0x1C0028A60 (TcpLeaveTcbDelivery.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C007E9D0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00AFA00 (WfpAleAuthorizeAcceptComplete.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00B5668 (TcpProcessConnectCompleteLoopback.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00BE09C (TcpResumeLoopbackTcbSend.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C011679C (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 *     TcpListenerRemovePendingConnection @ 0x1C0123B60 (TcpListenerRemovePendingConnection.c)
 *     TcpTcbEarlyReceive @ 0x1C0130C68 (TcpTcbEarlyReceive.c)
 *     TcpPartitionDelay @ 0x1C0130FF4 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCreateAndAcceptTcbComplete(unsigned __int16 *SpinLock, __int64 a2, __int64 a3)
{
  KSPIN_LOCK v3; // r15
  __int64 *v4; // rax
  __int16 v6; // r11
  int v7; // ebx
  __int64 v8; // rdx
  bool v9; // zf
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // r9d
  __int128 *v13; // r8
  int v14; // eax
  int *v15; // rdx
  int *v16; // rcx
  int v17; // ecx
  __int64 v18; // rcx
  KSPIN_LOCK v19; // rax
  unsigned __int16 v20; // r10
  unsigned int v21; // r9d
  _DWORD *v22; // rdx
  int v23; // eax
  int *v24; // r8
  int *v25; // rcx
  int v26; // eax
  __int16 v27; // si
  __int16 v28; // r12
  char *v29; // rdi
  PKSPIN_LOCK v30; // rbx
  int v31; // edx
  _DWORD *v32; // rax
  unsigned int v33; // eax
  int v34; // ecx
  bool v35; // cl
  unsigned int v36; // ecx
  unsigned __int8 v37; // cl
  __int16 v38; // r13
  KSPIN_LOCK v39; // rsi
  _DWORD *v40; // rbx
  int v41; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v43; // rdi
  int v44; // esi
  int *v45; // rbx
  int v46; // eax
  ULONG v47; // eax
  __int64 v48; // rcx
  void (__fastcall *v49)(__int64, _DWORD *, __int64, _QWORD); // rbx
  __int64 result; // rax
  int v51; // edx
  int v52; // ecx
  __int16 v53; // bx
  __int16 v54; // ax
  char v55; // cl
  __int64 v56; // r8
  _DWORD **v57; // r9
  __int64 v58; // rcx
  _DWORD *v59; // rdx
  _QWORD *v60; // rdx
  __int64 v61; // r13
  __int64 v62; // rdi
  __int16 v63; // ax
  char v64; // cl
  __int64 v65; // rdx
  __int16 v66; // ax
  _DWORD *v67; // rcx
  __int64 v68; // rdi
  __int64 v69; // r13
  int v70; // ecx
  ADDRESS_FAMILY v71; // r13
  bool v72; // di
  ADDRESS_FAMILY v73; // bx
  bool v74; // r15
  char ProcessId; // si
  __int64 v76; // rdi
  int v77; // ebx
  UCHAR v78; // al
  int v79; // ecx
  __int64 v80; // r8
  int v81; // ecx
  ADDRESS_FAMILY v82; // r13
  ADDRESS_FAMILY v83; // bx
  bool v84; // r15
  __int64 v85; // rdi
  int v86; // ebx
  UCHAR v87; // al
  __int64 v88; // rdx
  int v89; // ecx
  char v90; // [rsp+60h] [rbp-A0h]
  _BYTE v91[11]; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned __int16 v92; // [rsp+6Ch] [rbp-94h]
  int v93; // [rsp+70h] [rbp-90h] BYREF
  int v94; // [rsp+74h] [rbp-8Ch] BYREF
  int v95; // [rsp+78h] [rbp-88h] BYREF
  int v96; // [rsp+7Ch] [rbp-84h] BYREF
  _DWORD v97[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v98; // [rsp+90h] [rbp-70h]
  unsigned __int16 v99; // [rsp+92h] [rbp-6Eh]
  __int16 v100; // [rsp+94h] [rbp-6Ch]
  __int16 v101; // [rsp+96h] [rbp-6Ah]
  __int16 v102; // [rsp+98h] [rbp-68h]
  __int16 v103; // [rsp+9Ah] [rbp-66h]
  int v104; // [rsp+9Ch] [rbp-64h]
  __int16 v105; // [rsp+A0h] [rbp-60h]
  __int16 v106; // [rsp+A2h] [rbp-5Eh]
  int v107; // [rsp+A4h] [rbp-5Ch]
  __int64 v108; // [rsp+A8h] [rbp-58h]
  PKSPIN_LOCK SpinLocka; // [rsp+B0h] [rbp-50h]
  __int64 v110; // [rsp+B8h] [rbp-48h]
  __int64 v111; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v113; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v114[6]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v115[16]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 v116; // [rsp+128h] [rbp+28h]
  unsigned __int16 v117; // [rsp+12Ah] [rbp+2Ah]
  __int16 v118; // [rsp+12Ch] [rbp+2Ch]
  __int16 v119; // [rsp+12Eh] [rbp+2Eh]
  __int16 v120; // [rsp+130h] [rbp+30h]
  __int16 v121; // [rsp+132h] [rbp+32h]
  int v122; // [rsp+134h] [rbp+34h]
  __int16 v123; // [rsp+138h] [rbp+38h]
  __int16 v124; // [rsp+13Ah] [rbp+3Ah]
  int v125; // [rsp+13Ch] [rbp+3Ch]
  __int64 v126; // [rsp+140h] [rbp+40h]
  KSPIN_LOCK v127; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v128; // [rsp+158h] [rbp+58h]
  __int16 *v129; // [rsp+160h] [rbp+60h]
  __int16 *v130; // [rsp+168h] [rbp+68h]
  unsigned __int16 *v131; // [rsp+170h] [rbp+70h]
  __int64 (__fastcall **v132)(); // [rsp+178h] [rbp+78h]
  unsigned __int16 *v133; // [rsp+180h] [rbp+80h]
  KSPIN_LOCK v134; // [rsp+188h] [rbp+88h]
  KSPIN_LOCK v135; // [rsp+190h] [rbp+90h]
  int v136; // [rsp+198h] [rbp+98h]
  __int16 v137; // [rsp+1A0h] [rbp+A0h] BYREF
  __int16 v138; // [rsp+1A2h] [rbp+A2h]
  int v139; // [rsp+1A4h] [rbp+A4h]
  IN6_ADDR v140; // [rsp+1A8h] [rbp+A8h]
  int v141; // [rsp+1B8h] [rbp+B8h]
  __int16 v142; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int16 v143; // [rsp+1C2h] [rbp+C2h]
  int v144; // [rsp+1C4h] [rbp+C4h]
  IN6_ADDR v145; // [rsp+1C8h] [rbp+C8h]
  int v146; // [rsp+1D8h] [rbp+D8h]
  _QWORD v147[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v148[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+200h] [rbp+100h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v150; // [rsp+218h] [rbp+118h] BYREF
  char v151; // [rsp+230h] [rbp+130h] BYREF

  v3 = *((_QWORD *)SpinLock + 78);
  v4 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v6 = SpinLock[56];
  *((_QWORD *)SpinLock + 78) = 0LL;
  v111 = a2;
  v7 = 2;
  v8 = *(_QWORD *)(v3 + 40);
  v9 = v8 == *((_QWORD *)SpinLock + 2);
  v10 = *v4;
  v110 = a3;
  v90 = 0;
  v11 = *(_QWORD *)(v10 + 16);
  v12 = *(_DWORD *)(v11 + 8);
  v13 = *(__int128 **)v11;
  if ( *(_WORD *)(v8 + 24) != 23 )
  {
    v139 = *(_DWORD *)v13;
    *(_QWORD *)v140.u.Byte = 0LL;
    v137 = 2;
    v138 = v6;
    goto LABEL_14;
  }
  if ( v9 )
  {
    INETADDR_SETSOCKADDR(23, (__int64)&v137, v13, v12, v6);
    goto LABEL_14;
  }
  v137 = 23;
  v138 = v6;
  v140 = in6addr_v4mappedprefix;
  v139 = 0;
  *(_DWORD *)&v140.u.Word[6] = *(_DWORD *)v13;
  v141 = v12;
  v14 = *(_DWORD *)v13;
  *(_DWORD *)&v91[3] = v14;
  if ( v14 != -1 )
  {
    v15 = (int *)&v91[3];
    v16 = (int *)&v91[3];
    if ( (v14 & 0xF0) == 0xE0 )
    {
      if ( ((unsigned __int8)&v91[3] & 3) != 0 )
      {
        v93 = v14;
        v16 = &v93;
      }
      v51 = *v16;
      if ( (*v16 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v51 == 0xFFEF )
        {
          v17 = 4;
        }
        else
        {
          v17 = 14;
          if ( (_BYTE)v51 == 0xEF )
            v17 = 5;
        }
        goto LABEL_10;
      }
    }
    else
    {
      if ( ((unsigned __int8)&v91[3] & 3) != 0 )
      {
        v94 = v14;
        v15 = &v94;
      }
      if ( (unsigned __int16)*v15 != 0xFEA9 && (unsigned __int8)*v15 != 127 )
      {
        v17 = 14;
        goto LABEL_10;
      }
    }
  }
  v17 = 2;
LABEL_10:
  if ( v17 == 14 || *(_BYTE *)v13 == 127 )
  {
    v12 = 0;
    v141 = 0;
  }
  if ( v12 >> 28 == v17 )
    v141 = v12 & 0xFFFFFFF;
LABEL_14:
  v18 = *(_QWORD *)(v3 + 40);
  v19 = *((_QWORD *)SpinLock + 3);
  v20 = SpinLock[57];
  v21 = *(_DWORD *)(v19 + 8);
  v22 = *(_DWORD **)(v19 + 16);
  if ( *(_WORD *)(v18 + 24) == 23 )
  {
    if ( v18 == *((_QWORD *)SpinLock + 2) )
    {
      INETADDR_SETSOCKADDR(23, (__int64)&v142, *(__int128 **)(v19 + 16), v21, SpinLock[57]);
    }
    else
    {
      v142 = 23;
      v143 = v20;
      v145 = in6addr_v4mappedprefix;
      v144 = 0;
      *(_DWORD *)&v145.u.Word[6] = *v22;
      v146 = v21;
      v23 = *v22;
      *(_DWORD *)&v91[7] = v23;
      if ( v23 != -1 )
      {
        v24 = (int *)&v91[7];
        v25 = (int *)&v91[7];
        if ( (v23 & 0xF0) == 0xE0 )
        {
          if ( ((unsigned __int8)&v91[7] & 3) != 0 )
          {
            v95 = v23;
            v25 = &v95;
          }
          v52 = *v25;
          if ( (v52 & 0xFFFFFF) != 0xE0 )
          {
            if ( (_WORD)v52 == 0xFFEF )
            {
              v7 = 4;
            }
            else
            {
              v7 = 14;
              if ( (_BYTE)v52 == 0xEF )
                v7 = 5;
            }
          }
        }
        else
        {
          if ( ((unsigned __int8)&v91[7] & 3) != 0 )
          {
            v96 = v23;
            v24 = &v96;
          }
          if ( (unsigned __int16)*v24 != 0xFEA9 && (unsigned __int8)*v24 != 127 )
            v7 = 14;
        }
      }
      if ( v7 == 14 || *(_BYTE *)v22 == 127 )
      {
        v21 = 0;
        v146 = 0;
      }
      if ( v21 >> 28 == v7 )
        v146 = v21 & 0xFFFFFFF;
    }
  }
  else
  {
    v144 = *v22;
    *(_QWORD *)v145.u.Byte = 0LL;
    v142 = 2;
    v143 = v20;
  }
  v131 = SpinLock;
  v129 = &v137;
  v130 = &v142;
  v132 = TcpTlProviderConnectDispatch;
  v127 = *((_QWORD *)SpinLock + 61);
  v128 = *((_DWORD *)SpinLock + 124);
  v26 = *((_DWORD *)SpinLock + 153);
  v134 = 0LL;
  v135 = 0LL;
  v136 = 1;
  v133 = SpinLock;
  *((_QWORD *)SpinLock + 61) = 0LL;
  if ( (v26 & 0x20) != 0 )
  {
    v27 = PartitionMask;
    v28 = *((_QWORD *)SpinLock + 7);
    v29 = (char *)PartitionTable + 152 * (unsigned __int16)(v28 & PartitionMask);
    v30 = *(PKSPIN_LOCK *)v29;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v29, &LockHandle);
    v31 = 0;
    if ( *((int *)v30 + 2) >= 0 )
    {
      v32 = v30 + 8;
      do
      {
        while ( *v32 )
          ;
        ++v31;
        v32 += 16;
      }
      while ( v31 <= *((_DWORD *)v30 + 2) );
    }
    if ( v27 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v53 = PartitionMask;
        v29 = (char *)PartitionTable + 152 * (unsigned __int16)(v28 & PartitionMask);
        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v29, &LockHandle);
      }
      while ( v53 != PartitionMask );
    }
    v33 = SpinLock[61];
    LOWORD(v33) = SpinLock[61] & 0x3E;
    v35 = 0;
    if ( (unsigned __int16)v33 <= 0x1Au )
    {
      v34 = 83886084;
      if ( _bittest(&v34, v33) )
        v35 = 1;
    }
    if ( (*((_DWORD *)SpinLock + 153) & 0x40) != 0 )
      --*((_DWORD *)v29 + 32);
    if ( v35 )
      --*((_DWORD *)v29 + 33);
    v36 = *((_DWORD *)v29 + 31) - 1;
    *((_DWORD *)v29 + 31) = v36;
    if ( v29[142]
      && v36 < 2 * SynRcvdLimit
      && (v36 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v29 + 32) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      v29[141] = 1;
      TcpPartitionDelay(v29);
    }
    *((_DWORD *)SpinLock + 153) &= 0xFFFFFF9F;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *((_DWORD *)SpinLock + 29) |= 0x800000u;
  *((_QWORD *)SpinLock + 47) = &v151;
  v37 = *((_BYTE *)SpinLock + 604) >> 2;
  v9 = *((_BYTE *)SpinLock + 612) >= 0;
  v151 = 0;
  if ( (!v9 & v37) != 0 )
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  else
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v38 = SpinLock[57];
  v39 = *((_QWORD *)SpinLock + 3);
  v92 = SpinLock[56];
  SpinLocka = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 83);
  v40 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v41 = *v40;
  if ( *v40 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v43 = v40 + 8;
LABEL_46:
    *v43 = DpcTimeCount;
    goto LABEL_47;
  }
  switch ( v41 )
  {
    case 0:
      *v40 = 3;
      v43 = v40 + 14;
      memset(v40 + 14, 0, 0x30uLL);
      memset(v40 + 2, 0, 0x30uLL);
      v40[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_46;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v43 = v40 + 4;
      goto LABEL_46;
    case 3:
      ++v40[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v43 = v40 + 14;
      goto LABEL_46;
  }
LABEL_47:
  v44 = WfpAleAuthorizeAcceptComplete(SpinLocka, v38, *(_DWORD *)(v39 + 8), (__int64)v91);
  v45 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v46 = *v45;
  if ( *v45 == 1 )
  {
    memset(&v150, 0, sizeof(v150));
    KeQueryDpcWatchdogInformation(&v150);
    v47 = v150.DpcTimeCount;
    v48 = 8LL;
LABEL_49:
    v45[v48 + 2] += v47 - v45[v48];
    goto LABEL_50;
  }
  if ( v46 == 2 )
  {
    v47 = MEMORY[0xFFFFF78000000008];
    v48 = 4LL;
    goto LABEL_49;
  }
  if ( v46 == 3 )
  {
    --v45[26];
    v47 = MEMORY[0xFFFFF78000000008];
    if ( !v45[26] )
      *v45 = 0;
    v48 = 14LL;
    goto LABEL_49;
  }
LABEL_50:
  if ( v44 >= 0 )
  {
    if ( v110 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v90 = 1;
      *((_DWORD *)SpinLock + 153) ^= (*((_DWORD *)SpinLock + 153) ^ (v91[0] << 12)) & 0x1000;
      TcpTcbEarlyReceive((PKSPIN_LOCK)SpinLock);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v3) == 1 )
    {
      if ( (SpinLock[305] & 0x400) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 8), &v113);
        while ( *(_DWORD *)(v3 + 16) )
          ;
        TcpListenerRemovePendingConnection(v3, v127, v128);
        KeReleaseInStackQueuedSpinLock(&v113);
        SpinLock[305] &= ~0x400u;
      }
      v44 = (*(__int64 (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v3 + 192) + 8LL))(
              *(_QWORD *)(v3 + 200),
              &v127);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)v3);
    }
    else
    {
      v44 = -1073741670;
    }
    v49 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01E4DC0;
    if ( qword_1C01E4DC0 )
    {
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        v97[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        v98 = SpinLock[57];
        v99 = SpinLock[56];
        v54 = -1;
        v97[1] = 0;
        if ( *((_DWORD *)SpinLock + 41) < 0xFFFFu )
          v54 = SpinLock[82];
        v55 = *((_BYTE *)SpinLock + 601);
        v56 = 48LL;
        v57 = (_DWORD **)*((_QWORD *)SpinLock + 3);
        v100 = v54;
        v108 = 0LL;
        v101 = (v55 & 4) != 0;
        v107 = 0;
        v102 = (v55 & 0x10) != 0;
        v103 = (v55 & 0x20) != 0;
        v104 = *((_DWORD *)SpinLock + 142);
        v105 = *((unsigned __int8 *)SpinLock + 609);
        v106 = *((unsigned __int8 *)SpinLock + 608);
        v97[2] = *v57[2];
        v58 = 1551LL;
        v97[3] = ***((_DWORD ***)*v57 + 2);
        v59 = v97;
      }
      else
      {
        v60 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v61 = v60[2];
        v62 = **(_QWORD **)(*v60 + 16LL);
        v114[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        v116 = SpinLock[57];
        v117 = SpinLock[56];
        v63 = -1;
        v114[1] = 0;
        if ( *((_DWORD *)SpinLock + 41) < 0xFFFFu )
          v63 = SpinLock[82];
        v64 = *((_BYTE *)SpinLock + 601);
        v65 = 4LL;
        v118 = v63;
        v126 = 0LL;
        v119 = (v64 & 4) != 0;
        v120 = (v64 & 0x10) != 0;
        v66 = (v64 & 0x20) != 0;
        v67 = v115;
        v121 = v66;
        v122 = *((_DWORD *)SpinLock + 142);
        v123 = *((unsigned __int8 *)SpinLock + 609);
        v124 = *((unsigned __int8 *)SpinLock + 608);
        v68 = v62 - (_QWORD)v115;
        v125 = 0;
        v69 = v61 - (_QWORD)v115;
        do
        {
          *v67 = *(_DWORD *)((char *)v67 + v68);
          *(v67 - 4) = *(_DWORD *)((char *)v67 + v69);
          ++v67;
          --v65;
        }
        while ( v65 );
        v56 = 72LL;
        v58 = 1567LL;
        v59 = v114;
      }
      v49(v58, v59, v56, 0LL);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(SpinLock, v3, 3LL);
  }
  if ( !*(_DWORD *)(v3 + 24) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v3 + 128);
    }
    else
    {
      *(_QWORD *)(v3 + 128) = 0LL;
      TcpCleanupListenerWorkQueueRoutine((_QWORD *)(v3 + 128));
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !v90 )
    *((_DWORD *)SpinLock + 153) ^= (*((_DWORD *)SpinLock + 153) ^ (v91[0] << 12)) & 0x1000;
  if ( v44 < 0 )
  {
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v81 = *((_DWORD *)SpinLock + 29) & 0x10;
      v82 = 23;
      if ( v81 )
        v83 = 23;
      else
        v83 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v84 = v81 != 0;
      if ( !v81 )
        v82 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v85 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              (*((_DWORD *)SpinLock + 29) & 0x10) != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v148[0] = SpinLock;
      v148[1] = 0LL;
      v86 = SOCKADDR_SIZE(v83);
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v84, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v87 = SOCKADDR_SIZE(v82);
      Template_qbqbqqqp(
        v89,
        (unsigned int)&TCP_ACCEPT_LISTENER_REJECTED,
        (unsigned int)v148,
        v87,
        v88,
        v86,
        v85,
        v44,
        0,
        0,
        (char)SpinLock);
    }
    if ( (SpinLock[60] & 2) == 0 )
    {
      if ( (SpinLock[61] & 0x3E) == 2 )
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      TcpShutdownTcb(SpinLock, -1073741258, 0LL);
    }
    TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, (KSPIN_LOCK *)SpinLock + 47);
    return TcpDereferenceTcb((__int64)SpinLock);
  }
  else
  {
    SpinLock[60] &= ~1u;
    *((_QWORD *)SpinLock + 12) = v134;
    *((_QWORD *)SpinLock + 11) = v135;
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v70 = *((_DWORD *)SpinLock + 29) & 0x10;
      v71 = 23;
      v72 = v70 != 0;
      if ( v70 )
        v73 = 23;
      else
        v73 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v74 = v70 != 0;
      if ( !v70 )
        v71 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
      v76 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v72,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v147[0] = SpinLock;
      v147[1] = 0LL;
      v77 = SOCKADDR_SIZE(v73);
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v74, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v78 = SOCKADDR_SIZE(v71);
      Template_qbqbqqqp(
        v79,
        (unsigned int)&TCP_ACCEPT_LISTENER_COMPLETE,
        (unsigned int)v147,
        v78,
        v80,
        v77,
        v76,
        0,
        ProcessId,
        0,
        (char)SpinLock);
    }
    TcpLeaveTcbDelivery((unsigned __int8 *)SpinLock, (KSPIN_LOCK *)SpinLock + 47);
    result = *((unsigned int *)SpinLock + 29);
    if ( (result & 4) != 0 && (SpinLock[305] & 2) != 0 )
      return TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
  return result;
}
