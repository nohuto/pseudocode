/*
 * XREFs of TcpCreateAndAcceptTcbComplete @ 0x1C0032DD0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     WfpAleAuthorizeAcceptComplete @ 0x1C0033754 (WfpAleAuthorizeAcceptComplete.c)
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C006A310 (TcpCleanupListenerWorkQueueRoutine.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00AE860 (TcpResumeLoopbackTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00AE8F0 (TcpProcessConnectCompleteLoopback.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C0113800 (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C011CC70 (Template_qbqbqqqp.c)
 *     TcpPartitionDelay @ 0x1C012C6D0 (TcpPartitionDelay.c)
 */

__int64 __fastcall TcpCreateAndAcceptTcbComplete(_WORD *SpinLock)
{
  KSPIN_LOCK v1; // rdi
  KSPIN_LOCK v2; // r9
  KSPIN_LOCK v4; // r10
  __int16 v5; // si
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // eax
  int *v9; // r11
  int v10; // ecx
  int *v11; // r8
  int *v12; // rdx
  int v13; // ebx
  int v14; // edx
  __int64 v15; // rcx
  unsigned int v16; // eax
  bool v17; // zf
  __int16 v18; // r10
  __m128i *v19; // r8
  __int32 v20; // ecx
  __int32 *v21; // r9
  __int32 *v22; // rdx
  int v23; // eax
  __int16 v24; // r15
  __int16 v25; // r12
  PKSPIN_LOCK *v26; // rsi
  PKSPIN_LOCK v27; // rbx
  int v28; // edx
  _DWORD *v29; // rax
  unsigned int v30; // ecx
  int v31; // eax
  unsigned __int8 v32; // cl
  __int16 v33; // r13
  KSPIN_LOCK v34; // r12
  _DWORD *v35; // rbx
  int v36; // eax
  __int64 DpcTimeCount; // rax
  _QWORD *v38; // rsi
  int v39; // esi
  int *v40; // rbx
  int v41; // eax
  ULONG v42; // eax
  _DWORD *v43; // rcx
  PVOID *v44; // rsi
  void (__fastcall *v45)(__int64, _DWORD *, __int64, _QWORD); // rbx
  __int64 result; // rax
  __m128i v47; // xmm0
  IN6_ADDR *v48; // rdx
  int v49; // edx
  __m128i v50; // xmm0
  IN6_ADDR *v51; // rdx
  int v52; // r8d
  int v53; // edx
  __int16 v54; // bx
  _DWORD *v55; // rdx
  void *v56; // rbx
  __int16 v57; // ax
  char v58; // cl
  KSPIN_LOCK v59; // r8
  __int64 v60; // rcx
  __int64 v61; // r8
  int v62; // edx
  __int64 v63; // rcx
  _DWORD *v64; // rdx
  _QWORD *v65; // rdx
  __int64 v66; // r13
  __int64 v67; // r12
  __int16 v68; // ax
  char v69; // cl
  __int64 v70; // rdx
  __int16 v71; // ax
  _DWORD *v72; // rcx
  __int64 v73; // r12
  __int64 v74; // r13
  ADDRESS_FAMILY v75; // r13
  int v76; // ecx
  bool v77; // di
  ADDRESS_FAMILY v78; // bx
  bool v79; // r12
  char ProcessId; // si
  __int64 v81; // rdi
  int v82; // ebx
  UCHAR v83; // al
  int v84; // ecx
  __int64 v85; // r8
  ADDRESS_FAMILY v86; // r13
  int v87; // ecx
  ADDRESS_FAMILY v88; // bx
  bool v89; // r12
  __int64 v90; // rdi
  int v91; // ebx
  UCHAR v92; // al
  __int64 v93; // rdx
  int v94; // ecx
  unsigned __int8 v95; // [rsp+60h] [rbp-A0h] BYREF
  __int32 v96; // [rsp+64h] [rbp-9Ch] BYREF
  int v97; // [rsp+68h] [rbp-98h] BYREF
  __int16 v98; // [rsp+6Ch] [rbp-94h]
  __int32 v99; // [rsp+70h] [rbp-90h] BYREF
  int v100; // [rsp+74h] [rbp-8Ch] BYREF
  int v101; // [rsp+78h] [rbp-88h] BYREF
  __int32 v102; // [rsp+7Ch] [rbp-84h] BYREF
  _DWORD v103[4]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v104; // [rsp+90h] [rbp-70h]
  __int16 v105; // [rsp+92h] [rbp-6Eh]
  __int16 v106; // [rsp+94h] [rbp-6Ch]
  __int16 v107; // [rsp+96h] [rbp-6Ah]
  __int16 v108; // [rsp+98h] [rbp-68h]
  __int16 v109; // [rsp+9Ah] [rbp-66h]
  int v110; // [rsp+9Ch] [rbp-64h]
  __int16 v111; // [rsp+A0h] [rbp-60h]
  __int16 v112; // [rsp+A2h] [rbp-5Eh]
  int v113; // [rsp+A4h] [rbp-5Ch]
  __int64 v114; // [rsp+A8h] [rbp-58h]
  PKSPIN_LOCK SpinLocka; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v117; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v118[6]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v119[16]; // [rsp+108h] [rbp+8h] BYREF
  __int16 v120; // [rsp+118h] [rbp+18h]
  __int16 v121; // [rsp+11Ah] [rbp+1Ah]
  __int16 v122; // [rsp+11Ch] [rbp+1Ch]
  __int16 v123; // [rsp+11Eh] [rbp+1Eh]
  __int16 v124; // [rsp+120h] [rbp+20h]
  __int16 v125; // [rsp+122h] [rbp+22h]
  int v126; // [rsp+124h] [rbp+24h]
  __int16 v127; // [rsp+128h] [rbp+28h]
  __int16 v128; // [rsp+12Ah] [rbp+2Ah]
  int v129; // [rsp+12Ch] [rbp+2Ch]
  __int64 v130; // [rsp+130h] [rbp+30h]
  KSPIN_LOCK v131; // [rsp+140h] [rbp+40h] BYREF
  int v132; // [rsp+148h] [rbp+48h]
  __int16 *v133; // [rsp+150h] [rbp+50h]
  __int16 *v134; // [rsp+158h] [rbp+58h]
  _WORD *v135; // [rsp+160h] [rbp+60h]
  __int64 (__fastcall **v136)(); // [rsp+168h] [rbp+68h]
  _WORD *v137; // [rsp+170h] [rbp+70h]
  KSPIN_LOCK v138; // [rsp+178h] [rbp+78h]
  KSPIN_LOCK v139; // [rsp+180h] [rbp+80h]
  int v140; // [rsp+188h] [rbp+88h]
  __int16 v141; // [rsp+190h] [rbp+90h] BYREF
  __int16 v142; // [rsp+192h] [rbp+92h]
  int v143; // [rsp+194h] [rbp+94h]
  IN6_ADDR v144; // [rsp+198h] [rbp+98h] BYREF
  int v145; // [rsp+1A8h] [rbp+A8h]
  __int16 v146; // [rsp+1B0h] [rbp+B0h] BYREF
  __int16 v147; // [rsp+1B2h] [rbp+B2h]
  __int32 v148; // [rsp+1B4h] [rbp+B4h]
  IN6_ADDR v149; // [rsp+1B8h] [rbp+B8h] BYREF
  int v150; // [rsp+1C8h] [rbp+C8h]
  _QWORD v151[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v153[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v154; // [rsp+208h] [rbp+108h] BYREF
  __m128i v155; // [rsp+220h] [rbp+120h] BYREF
  char v156; // [rsp+230h] [rbp+130h] BYREF
  __m128i v157; // [rsp+240h] [rbp+140h] BYREF

  v1 = *((_QWORD *)SpinLock + 74);
  v2 = *((_QWORD *)SpinLock + 3);
  v4 = *((_QWORD *)SpinLock + 2);
  v5 = SpinLock[56];
  *((_QWORD *)SpinLock + 74) = 0LL;
  v6 = *(_QWORD *)(v1 + 40);
  v7 = *(_QWORD *)(*(_QWORD *)v2 + 16LL);
  v8 = *(_DWORD *)(v7 + 8);
  v9 = *(int **)v7;
  if ( *(_WORD *)(v6 + 24) != 23 )
  {
    v13 = 2;
    v143 = *v9;
    v142 = v5;
    v141 = 2;
    *(_QWORD *)v144.u.Byte = 0LL;
    goto LABEL_14;
  }
  v141 = 23;
  v142 = v5;
  v143 = 0;
  if ( v6 != v4 )
  {
    v144 = in6addr_v4mappedprefix;
    *(_DWORD *)&v144.u.Word[6] = *v9;
    v145 = v8;
    v10 = *v9;
    v97 = v10;
    if ( v10 == -1 )
    {
      v13 = 2;
    }
    else
    {
      v11 = &v97;
      v12 = &v97;
      if ( (v10 & 0xF0) == 0xE0 )
      {
        if ( ((unsigned __int8)&v97 & 3) != 0 )
        {
          v100 = v10;
          v12 = &v100;
        }
        v52 = *v12;
        v13 = 2;
        if ( (*v12 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v52 == 0xFFEF )
          {
            v14 = 4;
          }
          else
          {
            v14 = 14;
            if ( (_BYTE)v52 == 0xEF )
              v14 = 5;
          }
          goto LABEL_10;
        }
      }
      else
      {
        if ( ((unsigned __int8)&v97 & 3) != 0 )
        {
          v101 = v10;
          v11 = &v101;
        }
        v13 = 2;
        if ( (unsigned __int16)*v11 != 0xFEA9 && (unsigned __int8)*v11 != 127 )
        {
          v14 = 14;
          goto LABEL_10;
        }
      }
    }
    v14 = 2;
LABEL_10:
    if ( v14 == 14 || *(_BYTE *)v9 == 127 )
    {
      v8 = 0;
      v145 = 0;
    }
    if ( v8 >> 28 == v14 )
      v145 = v8 & 0xFFFFFFF;
    goto LABEL_14;
  }
  v47 = *(__m128i *)v9;
  v145 = v8;
  v13 = 2;
  v144 = (IN6_ADDR)v47;
  if ( (unsigned __int8)_mm_cvtsi128_si32(v47) == 0xFF )
  {
    v49 = v144.u.Byte[1] & 0xF;
  }
  else
  {
    v48 = &v144;
    if ( ((unsigned __int8)&v144 & 1) != 0 )
    {
      v155 = v47;
      v48 = (IN6_ADDR *)&v155;
    }
    if ( (v48->u.Byte[0] != 0xFE || (v48->u.Byte[1] & 0xC0) != 0x80)
      && (v48->u.Word[0]
       || v48->u.Word[1]
       || v48->u.Word[2]
       || v48->u.Word[3]
       || v48->u.Word[4]
       || v48->u.Word[5]
       || v48->u.Word[6]
       || v48->u.Word[7] != 256) )
    {
      if ( v48->u.Byte[0] == 0xFE && (v48->u.Byte[1] & 0xC0) == 0xC0 )
        v49 = 5;
      else
        v49 = 14;
    }
    else
    {
      v49 = 2;
    }
  }
  if ( !v144.u.Word[0]
    && __PAIR32__(v144.u.Word[1], 0) == v144.u.Word[2]
    && __PAIR32__(v144.u.Word[3], 0) == v144.u.Word[4]
    && __PAIR32__(v144.u.Word[5], 0) == v144.u.Word[6]
    && v144.u.Word[7] == 256
    || v49 == 14 )
  {
    v8 = 0;
    v145 = 0;
  }
  if ( v8 >> 28 == v49 )
    v145 = v8 & 0xFFFFFFF;
LABEL_14:
  v15 = *(_QWORD *)(v1 + 40);
  v16 = *(_DWORD *)(v2 + 8);
  v17 = v15 == v4;
  v18 = SpinLock[57];
  v19 = *(__m128i **)(v2 + 16);
  if ( *(_WORD *)(v15 + 24) == 23 )
  {
    v146 = 23;
    v147 = v18;
    v148 = 0;
    if ( v17 )
    {
      v50 = *v19;
      v150 = v16;
      v149 = (IN6_ADDR)v50;
      if ( (unsigned __int8)_mm_cvtsi128_si32(v50) == 0xFF )
      {
        v13 = v149.u.Byte[1] & 0xF;
      }
      else
      {
        v51 = &v149;
        if ( ((unsigned __int8)&v149 & 1) != 0 )
        {
          v157 = v50;
          v51 = (IN6_ADDR *)&v157;
        }
        if ( (v51->u.Byte[0] != 0xFE || (v51->u.Byte[1] & 0xC0) != 0x80)
          && (v51->u.Word[0]
           || v51->u.Word[1]
           || v51->u.Word[2]
           || v51->u.Word[3]
           || v51->u.Word[4]
           || v51->u.Word[5]
           || v51->u.Word[6]
           || v51->u.Word[7] != 256) )
        {
          if ( v51->u.Byte[0] != 0xFE || (v13 = 5, (v51->u.Byte[1] & 0xC0) != 0xC0) )
            v13 = 14;
        }
      }
      if ( !v149.u.Word[0]
        && __PAIR32__(v149.u.Word[1], 0) == v149.u.Word[2]
        && __PAIR32__(v149.u.Word[3], 0) == v149.u.Word[4]
        && __PAIR32__(v149.u.Word[5], 0) == v149.u.Word[6]
        && v149.u.Word[7] == 256
        || v13 == 14 )
      {
        v16 = 0;
        v150 = 0;
      }
      if ( v16 >> 28 == v13 )
        v150 = v16 & 0xFFFFFFF;
    }
    else
    {
      v149 = in6addr_v4mappedprefix;
      *(_DWORD *)&v149.u.Word[6] = v19->m128i_i32[0];
      v150 = v16;
      v20 = v19->m128i_i32[0];
      v96 = v20;
      if ( v20 != -1 )
      {
        v21 = &v96;
        v22 = &v96;
        if ( (v20 & 0xF0) == 0xE0 )
        {
          if ( ((unsigned __int8)&v96 & 3) != 0 )
          {
            v102 = v20;
            v22 = &v102;
          }
          v53 = *v22;
          if ( (v53 & 0xFFFFFF) != 0xE0 )
          {
            if ( (_WORD)v53 == 0xFFEF )
            {
              v13 = 4;
            }
            else
            {
              v13 = 14;
              if ( (_BYTE)v53 == 0xEF )
                v13 = 5;
            }
          }
        }
        else
        {
          if ( ((unsigned __int8)&v96 & 3) != 0 )
          {
            v99 = v20;
            v21 = &v99;
          }
          if ( (unsigned __int16)*v21 != 0xFEA9 && (unsigned __int8)*v21 != 127 )
            v13 = 14;
        }
      }
      if ( v13 == 14 || v19->m128i_i8[0] == 127 )
      {
        v16 = 0;
        v150 = 0;
      }
      if ( v16 >> 28 == v13 )
        v150 = v16 & 0xFFFFFFF;
    }
  }
  else
  {
    v148 = v19->m128i_i32[0];
    *(_QWORD *)v149.u.Byte = 0LL;
    v146 = 2;
    v147 = v18;
  }
  v135 = SpinLock;
  v133 = &v141;
  v134 = &v146;
  v136 = TcpTlProviderConnectDispatch;
  v131 = *((_QWORD *)SpinLock + 57);
  v132 = *((_DWORD *)SpinLock + 116);
  v23 = *((_DWORD *)SpinLock + 145);
  v138 = 0LL;
  v139 = 0LL;
  v140 = 1;
  v137 = SpinLock;
  *((_QWORD *)SpinLock + 57) = 0LL;
  if ( (v23 & 0x20) != 0 )
  {
    v24 = PartitionMask;
    v25 = *((_QWORD *)SpinLock + 7);
    v26 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(v25 & PartitionMask));
    v27 = *v26;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*v26, &LockHandle);
    v28 = 0;
    if ( *((int *)v27 + 2) >= 0 )
    {
      v29 = v27 + 8;
      do
      {
        while ( *v29 )
          ;
        ++v28;
        v29 += 16;
      }
      while ( v28 <= *((_DWORD *)v27 + 2) );
    }
    if ( v24 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v54 = PartitionMask;
        v26 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(v25 & PartitionMask));
        RtlAcquireScalableWriteLockAtDpcLevel(*v26, &LockHandle);
      }
      while ( v54 != PartitionMask );
    }
    if ( (*((_DWORD *)SpinLock + 145) & 0x40) != 0 )
      --*((_DWORD *)v26 + 26);
    v30 = *((_DWORD *)v26 + 25) - 1;
    *((_DWORD *)v26 + 25) = v30;
    if ( *((_BYTE *)v26 + 114)
      && v30 < 2 * SynRcvdLimit
      && (v30 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v26 + 26) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      *((_BYTE *)v26 + 113) = 1;
      TcpPartitionDelay(v26);
    }
    *((_DWORD *)SpinLock + 145) &= 0xFFFFFF9F;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *((_DWORD *)SpinLock + 29) |= 0x800000u;
  *((_QWORD *)SpinLock + 43) = &v156;
  v31 = *((_DWORD *)SpinLock + 145);
  v32 = *((_BYTE *)SpinLock + 571) >> 2;
  v156 = 0;
  if ( (((v31 & 0x80u) != 0) & v32) != 0 )
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  else
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v33 = SpinLock[57];
  v34 = *((_QWORD *)SpinLock + 3);
  v98 = SpinLock[56];
  SpinLocka = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 79);
  v35 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v36 = *v35;
  if ( *v35 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v38 = v35 + 8;
LABEL_41:
    *v38 = DpcTimeCount;
    goto LABEL_42;
  }
  switch ( v36 )
  {
    case 0:
      *v35 = 3;
      v38 = v35 + 14;
      memset(v35 + 14, 0, 0x30uLL);
      memset(v35 + 2, 0, 0x30uLL);
      v35[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_41;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v38 = v35 + 4;
      goto LABEL_41;
    case 3:
      ++v35[26];
      v38 = v35 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_41;
  }
LABEL_42:
  v39 = WfpAleAuthorizeAcceptComplete(SpinLocka, v33, *(_DWORD *)(v34 + 8), (__int64)&v95);
  v40 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v41 = *v40;
  if ( *v40 == 1 )
  {
    memset(&v154, 0, sizeof(v154));
    KeQueryDpcWatchdogInformation(&v154);
    v42 = v154.DpcTimeCount;
    v43 = v40 + 8;
LABEL_44:
    v43[2] += v42 - *v43;
    goto LABEL_45;
  }
  if ( v41 == 2 )
  {
    v43 = v40 + 4;
    v42 = MEMORY[0xFFFFF78000000008];
    goto LABEL_44;
  }
  if ( v41 == 3 )
  {
    --v40[26];
    v43 = v40 + 14;
    v42 = MEMORY[0xFFFFF78000000008];
    if ( !v40[26] )
      *v40 = 0;
    goto LABEL_44;
  }
LABEL_45:
  if ( v39 >= 0 )
  {
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v1) == 1 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 8), &v117);
      while ( *(_DWORD *)(v1 + 16) )
        ;
      v44 = (PVOID *)(v1 + 208);
      if ( *(_QWORD *)(v1 + 208) )
      {
        while ( 1 )
        {
          v55 = *v44;
          if ( *((_QWORD *)*v44 + 1) == *((_QWORD *)SpinLock + 57) && v55[4] == *((_DWORD *)SpinLock + 116) )
            break;
          v44 = (PVOID *)*v44;
          if ( !*(_QWORD *)v55 )
            goto LABEL_50;
        }
        v56 = *(void **)v55;
        ExFreePoolWithTag(*v44, 0);
        *v44 = v56;
      }
LABEL_50:
      KeReleaseInStackQueuedSpinLock(&v117);
      v39 = (*(__int64 (__fastcall **)(_QWORD, KSPIN_LOCK *))(*(_QWORD *)(v1 + 192) + 8LL))(
              *(_QWORD *)(v1 + 200),
              &v131);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)v1);
    }
    else
    {
      v39 = -1073741670;
    }
    v45 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01BEAA0;
    if ( qword_1C01BEAA0 )
    {
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        v103[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
        v104 = SpinLock[57];
        v105 = SpinLock[56];
        v57 = -1;
        v103[1] = 0;
        if ( *((_DWORD *)SpinLock + 42) < 0xFFFFu )
          v57 = SpinLock[84];
        v58 = *((_BYTE *)SpinLock + 568);
        v59 = *((_QWORD *)SpinLock + 3);
        v106 = v57;
        v114 = 0LL;
        v107 = (v58 & 4) != 0;
        v113 = 0;
        v108 = (v58 & 0x10) != 0;
        v109 = (v58 & 0x20) != 0;
        v110 = *((_DWORD *)SpinLock + 134);
        v111 = *((unsigned __int8 *)SpinLock + 577);
        v112 = *((unsigned __int8 *)SpinLock + 576);
        v103[2] = **(_DWORD **)(v59 + 16);
        v60 = *(_QWORD *)v59;
        v61 = 48LL;
        v62 = ***(_DWORD ***)(v60 + 16);
        v63 = 1551LL;
        v103[3] = v62;
        v64 = v103;
      }
      else
      {
        v65 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v66 = v65[2];
        v67 = **(_QWORD **)(*v65 + 16LL);
        v118[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
        v120 = SpinLock[57];
        v121 = SpinLock[56];
        v68 = -1;
        v118[1] = 0;
        if ( *((_DWORD *)SpinLock + 42) < 0xFFFFu )
          v68 = SpinLock[84];
        v69 = *((_BYTE *)SpinLock + 568);
        v70 = 4LL;
        v122 = v68;
        v130 = 0LL;
        v123 = (v69 & 4) != 0;
        v124 = (v69 & 0x10) != 0;
        v71 = (v69 & 0x20) != 0;
        v72 = v119;
        v125 = v71;
        v126 = *((_DWORD *)SpinLock + 134);
        v127 = *((unsigned __int8 *)SpinLock + 577);
        v128 = *((unsigned __int8 *)SpinLock + 576);
        v73 = v67 - (_QWORD)v119;
        v129 = 0;
        v74 = v66 - (_QWORD)v119;
        do
        {
          *v72 = *(_DWORD *)((char *)v72 + v73);
          *(v72 - 4) = *(_DWORD *)((char *)v72 + v74);
          ++v72;
          --v70;
        }
        while ( v70 );
        v61 = 72LL;
        v63 = 1567LL;
        v64 = v118;
      }
      v45(v63, v64, v61, 0LL);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(SpinLock, v1, 3LL);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 24), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v1 + 128);
    }
    else
    {
      *(_QWORD *)(v1 + 128) = 0LL;
      TcpCleanupListenerWorkQueueRoutine();
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  *((_DWORD *)SpinLock + 145) ^= (*((_DWORD *)SpinLock + 145) ^ (v95 << 12)) & 0x1000;
  if ( v39 < 0 )
  {
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v86 = 23;
      v87 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v87 )
        v88 = 23;
      else
        v88 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v89 = v87 != 0;
      if ( !v87 )
        v86 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v90 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v153[0] = SpinLock;
      v153[1] = 0LL;
      v91 = SOCKADDR_SIZE(v88);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v89,
        **((_QWORD **)SpinLock + 3),
        (unsigned __int16)SpinLock[56]);
      v92 = SOCKADDR_SIZE(v86);
      Template_qbqbqqqp(
        v94,
        (unsigned int)&TCP_ACCEPT_LISTENER_REJECTED,
        (unsigned int)v153,
        v92,
        v93,
        v91,
        v90,
        v39,
        0,
        0,
        (char)SpinLock);
    }
    if ( (SpinLock[60] & 2) == 0 )
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
    return TcpDereferenceTcb(SpinLock);
  }
  else
  {
    SpinLock[60] &= ~1u;
    *((_QWORD *)SpinLock + 12) = v138;
    *((_QWORD *)SpinLock + 11) = v139;
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[289] & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v75 = 23;
      v76 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      v77 = v76 != 0;
      if ( v76 )
        v78 = 23;
      else
        v78 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v79 = v76 != 0;
      if ( !v76 )
        v75 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 75));
      v81 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v77,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v151[0] = SpinLock;
      v151[1] = 0LL;
      v82 = SOCKADDR_SIZE(v78);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v79,
        **((_QWORD **)SpinLock + 3),
        (unsigned __int16)SpinLock[56]);
      v83 = SOCKADDR_SIZE(v75);
      Template_qbqbqqqp(
        v84,
        (unsigned int)&TCP_ACCEPT_LISTENER_COMPLETE,
        (unsigned int)v151,
        v83,
        v85,
        v82,
        v81,
        0,
        ProcessId,
        0,
        (char)SpinLock);
    }
    TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
    result = *((unsigned int *)SpinLock + 29);
    if ( (result & 4) != 0 && (SpinLock[289] & 0x10) != 0 )
      return TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
  return result;
}
