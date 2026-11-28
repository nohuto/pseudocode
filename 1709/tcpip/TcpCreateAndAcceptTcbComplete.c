/*
 * XREFs of TcpCreateAndAcceptTcbComplete @ 0x1C0029308
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpSynchronizeTcbDelivery @ 0x1C0128894 (TcpSynchronizeTcbDelivery.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0015720 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C002A4EC (WfpAleAuthorizeAcceptComplete.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090540 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00A785C (TcpProcessConnectCompleteLoopback.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00AB144 (TcpResumeLoopbackTcbSend.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C011C2D4 (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     TcpListenerRemovePendingConnection @ 0x1C0128E64 (TcpListenerRemovePendingConnection.c)
 *     TcpTcbEarlyReceive @ 0x1C013746C (TcpTcbEarlyReceive.c)
 *     TcpPartitionDelay @ 0x1C013786C (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCreateAndAcceptTcbComplete(unsigned __int8 *SpinLock, __int64 a2, __int64 a3)
{
  KSPIN_LOCK v3; // r13
  KSPIN_LOCK v4; // rax
  __int64 v6; // rdx
  bool v7; // zf
  __int16 v8; // r8
  __int64 v9; // rax
  unsigned int v10; // ecx
  int *v11; // r9
  __int64 v12; // rdx
  KSPIN_LOCK v13; // rcx
  __int16 v14; // r8
  bool v15; // r10
  unsigned int v16; // eax
  int *v17; // r9
  __int64 v18; // rsi
  int v19; // eax
  __int16 v20; // r15
  __int16 v21; // r12
  char *v22; // rdi
  PKSPIN_LOCK v23; // rbx
  int v24; // edx
  _DWORD *v25; // rcx
  __int16 v26; // ax
  bool v27; // cl
  unsigned int v28; // ecx
  unsigned __int8 v29; // cl
  KSPIN_LOCK *v30; // rdi
  __int16 v31; // r12
  KSPIN_LOCK v32; // r15
  _DWORD *v33; // rbx
  int v34; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v36; // rdi
  int v37; // r15d
  int *v38; // rbx
  int v39; // eax
  ULONG v40; // eax
  void (__fastcall *v41)(__int64, _DWORD *, __int64, _QWORD); // rsi
  __int64 result; // rax
  int v43; // edx
  int v44; // eax
  int *v45; // r10
  int v46; // edx
  int v47; // edx
  int v48; // ecx
  int *v49; // r10
  int v50; // edx
  IN6_ADDR v51; // xmm0
  IN6_ADDR v52; // xmm0
  __int16 v53; // ax
  unsigned __int8 v54; // cl
  _DWORD **v55; // r9
  __int64 v56; // r8
  __int64 v57; // rcx
  _DWORD *v58; // rdx
  int v59; // eax
  int v60; // ecx
  __int16 v61; // bx
  _QWORD *v62; // rdx
  __int64 v63; // rdi
  __int64 v64; // rbx
  __int16 v65; // ax
  unsigned __int8 v66; // cl
  __int64 v67; // rdx
  __int16 v68; // ax
  _DWORD *v69; // rcx
  __int64 v70; // rbx
  __int64 v71; // rdi
  ADDRESS_FAMILY v72; // r12
  int v73; // r15d
  ADDRESS_FAMILY v74; // bx
  unsigned __int8 ProcessId; // al
  int v76; // edx
  char v77; // si
  __int64 v78; // rdi
  UCHAR v79; // al
  __int64 v80; // rdx
  int v81; // ebx
  UCHAR v82; // al
  __int64 v83; // r8
  int v84; // esi
  ADDRESS_FAMILY v85; // r12
  ADDRESS_FAMILY v86; // bx
  __int64 v87; // rdi
  UCHAR v88; // al
  __int64 v89; // rdx
  int v90; // ebx
  UCHAR v91; // al
  __int64 v92; // rdx
  char v93; // [rsp+60h] [rbp-A0h]
  _BYTE v94[11]; // [rsp+61h] [rbp-9Fh] BYREF
  __int16 v95; // [rsp+6Ch] [rbp-94h]
  int v96; // [rsp+70h] [rbp-90h] BYREF
  int v97; // [rsp+74h] [rbp-8Ch] BYREF
  int v98; // [rsp+78h] [rbp-88h]
  int v99; // [rsp+7Ch] [rbp-84h]
  _DWORD v100[4]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v101; // [rsp+90h] [rbp-70h]
  __int16 v102; // [rsp+92h] [rbp-6Eh]
  __int16 v103; // [rsp+94h] [rbp-6Ch]
  __int16 v104; // [rsp+96h] [rbp-6Ah]
  __int16 v105; // [rsp+98h] [rbp-68h]
  __int16 v106; // [rsp+9Ah] [rbp-66h]
  int v107; // [rsp+9Ch] [rbp-64h]
  __int16 v108; // [rsp+A0h] [rbp-60h]
  __int16 v109; // [rsp+A2h] [rbp-5Eh]
  int v110; // [rsp+A4h] [rbp-5Ch]
  __int64 v111; // [rsp+A8h] [rbp-58h]
  PKSPIN_LOCK SpinLocka; // [rsp+B0h] [rbp-50h]
  __int64 v113; // [rsp+B8h] [rbp-48h]
  __int64 v114; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v116; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v117[6]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v118[16]; // [rsp+118h] [rbp+18h] BYREF
  __int16 v119; // [rsp+128h] [rbp+28h]
  __int16 v120; // [rsp+12Ah] [rbp+2Ah]
  __int16 v121; // [rsp+12Ch] [rbp+2Ch]
  __int16 v122; // [rsp+12Eh] [rbp+2Eh]
  __int16 v123; // [rsp+130h] [rbp+30h]
  __int16 v124; // [rsp+132h] [rbp+32h]
  int v125; // [rsp+134h] [rbp+34h]
  __int16 v126; // [rsp+138h] [rbp+38h]
  __int16 v127; // [rsp+13Ah] [rbp+3Ah]
  int v128; // [rsp+13Ch] [rbp+3Ch]
  __int64 v129; // [rsp+140h] [rbp+40h]
  KSPIN_LOCK v130; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v131; // [rsp+158h] [rbp+58h]
  __int16 *v132; // [rsp+160h] [rbp+60h]
  __int16 *v133; // [rsp+168h] [rbp+68h]
  unsigned __int8 *v134; // [rsp+170h] [rbp+70h]
  __int64 (__fastcall **v135)(); // [rsp+178h] [rbp+78h]
  unsigned __int8 *v136; // [rsp+180h] [rbp+80h]
  KSPIN_LOCK v137; // [rsp+188h] [rbp+88h]
  KSPIN_LOCK v138; // [rsp+190h] [rbp+90h]
  int v139; // [rsp+198h] [rbp+98h]
  __int16 v140; // [rsp+1A0h] [rbp+A0h] BYREF
  __int16 v141; // [rsp+1A2h] [rbp+A2h]
  int v142; // [rsp+1A4h] [rbp+A4h]
  IN6_ADDR v143; // [rsp+1A8h] [rbp+A8h] BYREF
  int v144; // [rsp+1B8h] [rbp+B8h] BYREF
  __int16 v145; // [rsp+1C0h] [rbp+C0h] BYREF
  __int16 v146; // [rsp+1C2h] [rbp+C2h]
  int v147; // [rsp+1C4h] [rbp+C4h]
  IN6_ADDR v148; // [rsp+1C8h] [rbp+C8h] BYREF
  int v149; // [rsp+1D8h] [rbp+D8h] BYREF
  _QWORD v150[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v151[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v152[2]; // [rsp+200h] [rbp+100h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+210h] [rbp+110h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v154; // [rsp+228h] [rbp+128h] BYREF
  char v155; // [rsp+240h] [rbp+140h] BYREF

  v3 = *((_QWORD *)SpinLock + 78);
  v4 = *((_QWORD *)SpinLock + 3);
  *((_QWORD *)SpinLock + 78) = 0LL;
  v114 = a2;
  v6 = *(_QWORD *)(v3 + 40);
  v7 = v6 == *((_QWORD *)SpinLock + 2);
  v113 = a3;
  v8 = *((_WORD *)SpinLock + 56);
  v93 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)v4 + 16LL);
  v10 = *(_DWORD *)(v9 + 8);
  v11 = *(int **)v9;
  if ( *(_WORD *)(v6 + 24) != 23 )
  {
    v142 = *v11;
    *(_QWORD *)v143.u.Byte = 0LL;
    v140 = 2;
    v141 = v8;
    goto LABEL_3;
  }
  v140 = 23;
  v141 = v8;
  v142 = 0;
  if ( v7 )
  {
    v51 = *(IN6_ADDR *)v11;
    v144 = v10;
    v143 = v51;
    IN6_UNCANONICALIZE_SCOPE_ID((__int64)&v143, &v144);
    goto LABEL_3;
  }
  v143 = in6addr_v4mappedprefix;
  *(_DWORD *)&v143.u.Word[6] = *v11;
  v144 = v10;
  v43 = *v11;
  *(_DWORD *)&v94[3] = v43;
  if ( v43 != -1 )
  {
    if ( (v43 & 0xF0) == 0xE0 )
    {
      v59 = v98;
      if ( ((unsigned __int64)&v94[3] & 3) != 0 )
        v59 = v43;
      v98 = v59;
      if ( ((unsigned __int64)&v94[3] & 3) == 0 )
        v59 = v43;
      if ( (v59 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v59 == 0xFFEF )
        {
          v46 = 4;
        }
        else
        {
          v46 = 14;
          if ( (_BYTE)v59 == 0xEF )
            v46 = 5;
        }
        goto LABEL_61;
      }
    }
    else
    {
      v44 = v96;
      v45 = (int *)&v94[3];
      if ( ((unsigned __int64)&v94[3] & 3) != 0 )
        v44 = v43;
      v96 = v44;
      if ( ((unsigned __int64)&v94[3] & 3) != 0 )
        v45 = &v96;
      if ( (unsigned __int16)*v45 != 0xFEA9 )
      {
        v46 = 14;
        if ( (unsigned __int8)*v45 != 127 )
          goto LABEL_61;
      }
    }
  }
  v46 = 2;
LABEL_61:
  if ( v46 == 14 || *(_BYTE *)v11 == 127 )
  {
    v10 = 0;
    v144 = 0;
  }
  if ( v10 >> 28 == v46 )
    v144 = v10 & 0xFFFFFFF;
LABEL_3:
  v12 = *(_QWORD *)(v3 + 40);
  v13 = *((_QWORD *)SpinLock + 3);
  v14 = *((_WORD *)SpinLock + 57);
  v15 = v12 != *((_QWORD *)SpinLock + 2);
  v16 = *(_DWORD *)(v13 + 8);
  v17 = *(int **)(v13 + 16);
  if ( *(_WORD *)(v12 + 24) != 23 )
  {
    v147 = *v17;
    *(_QWORD *)v148.u.Byte = 0LL;
    v145 = 2;
    v146 = v14;
    goto LABEL_5;
  }
  v145 = 23;
  v146 = v14;
  v147 = 0;
  if ( !v15 )
  {
    v52 = *(IN6_ADDR *)v17;
    v149 = v16;
    v148 = v52;
    IN6_UNCANONICALIZE_SCOPE_ID((__int64)&v148, &v149);
    goto LABEL_5;
  }
  v148 = in6addr_v4mappedprefix;
  *(_DWORD *)&v148.u.Word[6] = *v17;
  v149 = v16;
  v47 = *v17;
  *(_DWORD *)&v94[7] = v47;
  if ( v47 != -1 )
  {
    if ( (v47 & 0xF0) == 0xE0 )
    {
      v60 = v99;
      if ( ((unsigned __int64)&v94[7] & 3) != 0 )
        v60 = v47;
      v99 = v60;
      if ( ((unsigned __int64)&v94[7] & 3) == 0 )
        v60 = v47;
      if ( (v60 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v60 == 0xFFEF )
        {
          v50 = 4;
        }
        else
        {
          v50 = 14;
          if ( (_BYTE)v60 == 0xEF )
            v50 = 5;
        }
        goto LABEL_74;
      }
    }
    else
    {
      v48 = v97;
      v49 = (int *)&v94[7];
      if ( ((unsigned __int64)&v94[7] & 3) != 0 )
        v48 = v47;
      v97 = v48;
      if ( ((unsigned __int64)&v94[7] & 3) != 0 )
        v49 = &v97;
      if ( (unsigned __int16)*v49 != 0xFEA9 )
      {
        v50 = 14;
        if ( (unsigned __int8)*v49 != 127 )
          goto LABEL_74;
      }
    }
  }
  v50 = 2;
LABEL_74:
  if ( v50 == 14 || *(_BYTE *)v17 == 127 )
  {
    v16 = 0;
    v149 = 0;
  }
  if ( v16 >> 28 == v50 )
    v149 = v16 & 0xFFFFFFF;
LABEL_5:
  v134 = SpinLock;
  v132 = &v140;
  v137 = 0LL;
  v133 = &v145;
  v135 = TcpTlProviderConnectDispatch;
  v18 = 8LL;
  v130 = *((_QWORD *)SpinLock + 61);
  v131 = *((_DWORD *)SpinLock + 124);
  v19 = *((_DWORD *)SpinLock + 153);
  v138 = 0LL;
  v139 = 1;
  v136 = SpinLock;
  *((_QWORD *)SpinLock + 61) = 0LL;
  if ( (v19 & 0x20) != 0 )
  {
    v20 = PartitionMask;
    v21 = *((_QWORD *)SpinLock + 7);
    v22 = (char *)PartitionTable + 152 * (unsigned __int16)(v21 & PartitionMask);
    v23 = *(PKSPIN_LOCK *)v22;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v22, &LockHandle);
    v24 = 0;
    if ( *((int *)v23 + 2) >= 0 )
    {
      v25 = v23 + 8;
      do
      {
        while ( *v25 )
          ;
        ++v24;
        v25 += 16;
      }
      while ( v24 <= *((_DWORD *)v23 + 2) );
    }
    if ( v20 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v61 = PartitionMask;
        v22 = (char *)PartitionTable + 152 * (unsigned __int16)(v21 & PartitionMask);
        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v22, &LockHandle);
      }
      while ( v61 != PartitionMask );
    }
    v26 = (*((_WORD *)SpinLock + 61) >> 1) & 0x1F;
    v27 = v26 == 1 || (unsigned __int16)(v26 - 12) <= 1u;
    if ( (*((_DWORD *)SpinLock + 153) & 0x40) != 0 )
      --*((_DWORD *)v22 + 32);
    if ( v27 )
      --*((_DWORD *)v22 + 33);
    v28 = *((_DWORD *)v22 + 31) - 1;
    *((_DWORD *)v22 + 31) = v28;
    if ( v22[142]
      && v28 < 2 * SynRcvdLimit
      && (v28 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v22 + 32) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      v22[141] = 1;
      TcpPartitionDelay(v22);
    }
    *((_DWORD *)SpinLock + 153) &= 0xFFFFFF9F;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *((_DWORD *)SpinLock + 29) |= 0x800000u;
  *((_QWORD *)SpinLock + 47) = &v155;
  v29 = SpinLock[604] >> 3;
  v7 = (SpinLock[612] & 0x80u) == 0;
  v155 = 0;
  if ( (!v7 & v29) != 0 )
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  else
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v30 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 83);
  v31 = *((_WORD *)SpinLock + 57);
  v32 = *((_QWORD *)SpinLock + 3);
  v95 = *((_WORD *)SpinLock + 56);
  SpinLocka = v30;
  v33 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v34 = *v33;
  if ( !*v33 )
  {
    *v33 = 3;
    v36 = v33 + 14;
    memset(v33 + 14, 0, 0x30uLL);
    memset(v33 + 2, 0, 0x30uLL);
    v33[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_25;
  }
  switch ( v34 )
  {
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v36 = v33 + 8;
LABEL_25:
      *v36 = DpcTimeCount;
      v30 = SpinLocka;
      break;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v36 = v33 + 4;
      goto LABEL_25;
    case 3:
      ++v33[26];
      v36 = v33 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_25;
  }
  v37 = WfpAleAuthorizeAcceptComplete(v30, v31, *(_DWORD *)(v32 + 8), (__int64)v94);
  v38 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v39 = *v38;
  if ( *v38 == 1 )
  {
    memset(&v154, 0, sizeof(v154));
    KeQueryDpcWatchdogInformation(&v154);
    v40 = v154.DpcTimeCount;
  }
  else if ( v39 == 2 )
  {
    v18 = 4LL;
    v40 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v39 != 3 )
      goto LABEL_29;
    --v38[26];
    v40 = MEMORY[0xFFFFF78000000008];
    if ( !v38[26] )
      *v38 = 0;
    v18 = 14LL;
  }
  v38[v18 + 2] += v40 - v38[v18];
LABEL_29:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
  {
    v150[0] = SpinLock;
    v150[1] = 0LL;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v150,
      (_DWORD)SpinLock,
      (char)v30,
      11,
      v37 >= 0,
      v37);
  }
  if ( v37 >= 0 )
  {
    if ( v113 )
    {
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v93 = 1;
      *((_DWORD *)SpinLock + 153) ^= (*((_DWORD *)SpinLock + 153) ^ (v94[0] << 12)) & 0x1000;
      TcpTcbEarlyReceive((PKSPIN_LOCK)SpinLock);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v3) == 1 )
    {
      if ( (*((_WORD *)SpinLock + 305) & 0x400) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 8), &v116);
        while ( *(_DWORD *)(v3 + 16) )
          ;
        TcpListenerRemovePendingConnection(v3, v130, v131);
        KeReleaseInStackQueuedSpinLock(&v116);
        *((_WORD *)SpinLock + 305) &= ~0x400u;
      }
      v37 = (*(__int64 (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v3 + 192) + 8LL))(
              *(_QWORD *)(v3 + 200),
              &v130);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)v3);
    }
    else
    {
      v37 = -1073741670;
    }
    v41 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01F6D20;
    if ( qword_1C01F6D20 )
    {
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        v100[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        v101 = *((_WORD *)SpinLock + 57);
        v102 = *((_WORD *)SpinLock + 56);
        v53 = -1;
        v100[1] = 0;
        if ( *((_DWORD *)SpinLock + 41) < 0xFFFFu )
          v53 = *((_WORD *)SpinLock + 82);
        v54 = SpinLock[601];
        v55 = (_DWORD **)*((_QWORD *)SpinLock + 3);
        v56 = 48LL;
        v103 = v53;
        v111 = 0LL;
        v104 = (v54 & 4) != 0;
        v110 = 0;
        v105 = (v54 & 0x10) != 0;
        v106 = (v54 & 0x20) != 0;
        v107 = *((_DWORD *)SpinLock + 142);
        v108 = SpinLock[609];
        v109 = SpinLock[608];
        v100[2] = *v55[2];
        v57 = 1551LL;
        v100[3] = ***((_DWORD ***)*v55 + 2);
        v58 = v100;
      }
      else
      {
        v62 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v63 = v62[2];
        v64 = **(_QWORD **)(*v62 + 16LL);
        v117[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
        v119 = *((_WORD *)SpinLock + 57);
        v120 = *((_WORD *)SpinLock + 56);
        v65 = -1;
        v117[1] = 0;
        if ( *((_DWORD *)SpinLock + 41) < 0xFFFFu )
          v65 = *((_WORD *)SpinLock + 82);
        v66 = SpinLock[601];
        v121 = v65;
        v129 = 0LL;
        v67 = 4LL;
        v122 = (v66 & 4) != 0;
        v123 = (v66 & 0x10) != 0;
        v68 = (v66 & 0x20) != 0;
        v69 = v118;
        v124 = v68;
        v125 = *((_DWORD *)SpinLock + 142);
        v126 = SpinLock[609];
        v127 = SpinLock[608];
        v70 = v64 - (_QWORD)v118;
        v128 = 0;
        v71 = v63 - (_QWORD)v118;
        do
        {
          *v69 = *(_DWORD *)((char *)v69 + v70);
          *(v69 - 4) = *(_DWORD *)((char *)v69 + v71);
          ++v69;
          --v67;
        }
        while ( v67 );
        v56 = 72LL;
        v57 = 1567LL;
        v58 = v117;
      }
      v41(v57, v58, v56, 0LL);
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
      TcpCleanupListenerWorkQueueRoutine();
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  if ( !v93 )
    *((_DWORD *)SpinLock + 153) ^= (*((_DWORD *)SpinLock + 153) ^ (v94[0] << 12)) & 0x1000;
  if ( v37 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v84 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      v85 = 23;
      if ( v84 )
        v86 = 23;
      else
        v86 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      if ( !v84 )
        v85 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v87 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v152[0] = SpinLock;
      v152[1] = 0LL;
      v88 = SOCKADDR_SIZE(v86);
      LOBYTE(v89) = v84;
      v90 = v88;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v89,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v91 = SOCKADDR_SIZE(v85);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_REJECTED,
        (unsigned int)v152,
        v91,
        v92,
        v90,
        v87,
        v37,
        0,
        0,
        (char)SpinLock);
    }
    if ( (SpinLock[120] & 2) == 0 )
    {
      if ( (SpinLock[122] & 0x3E) == 2 )
        _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    }
    TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
    return TcpDereferenceTcb(SpinLock);
  }
  else
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    *((_QWORD *)SpinLock + 12) = v137;
    *((_QWORD *)SpinLock + 11) = v138;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v72 = 23;
      v73 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v73 )
        v74 = 23;
      else
        v74 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      if ( !v73 )
        v72 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 79));
      LOBYTE(v76) = v73 != 0;
      v77 = ProcessId;
      v78 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v76,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v151[0] = SpinLock;
      v151[1] = 0LL;
      v79 = SOCKADDR_SIZE(v74);
      LOBYTE(v80) = v73;
      v81 = v79;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v80,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v82 = SOCKADDR_SIZE(v72);
      McTemplateK0qbqbqqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACCEPT_LISTENER_COMPLETE,
        (unsigned int)v151,
        v82,
        v83,
        v81,
        v78,
        0,
        v77,
        0,
        (char)SpinLock);
    }
    TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
    result = *((unsigned int *)SpinLock + 29);
    if ( (result & 4) != 0 && (SpinLock[610] & 2) != 0 )
      return TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
  return result;
}
