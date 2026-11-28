/*
 * XREFs of TcpCreateAndAcceptTcbComplete @ 0x1C00B5250
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0084F30 (TcpCleanupListenerWorkQueueRoutine.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1C00B6168 (WfpAleAuthorizeAcceptComplete.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00B6348 (TcpResumeLoopbackTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00B6E20 (TcpProcessConnectCompleteLoopback.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C0118020 (TcpipEtwTransferActivity.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x1C011D914 (TcpCloseTcb.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 *     TcpListenerRemovePendingConnection @ 0x1C01246A4 (TcpListenerRemovePendingConnection.c)
 *     TcpPartitionDelay @ 0x1C0132EE4 (TcpPartitionDelay.c)
 */

void __fastcall TcpCreateAndAcceptTcbComplete(unsigned __int8 *SpinLock)
{
  struct _EX_RUNDOWN_REF *v1; // r11
  KSPIN_LOCK v2; // rbx
  KSPIN_LOCK v3; // rdi
  __int16 v5; // r10
  __int64 v6; // rax
  ULONG_PTR Count; // rdx
  __int64 v8; // rcx
  unsigned int v9; // eax
  int *v10; // r9
  int v11; // ecx
  int v12; // r8d
  int *v13; // rdx
  int v14; // r10d
  int v15; // edx
  int *v16; // r10
  __m128i v17; // xmm0
  int v18; // edx
  IN6_ADDR *v19; // rdx
  UCHAR v20; // cl
  ULONG_PTR v21; // rcx
  __int16 v22; // dx
  unsigned int v23; // eax
  int *v24; // r9
  int v25; // ecx
  int *v26; // r10
  int *v27; // rdx
  int v28; // edx
  bool v29; // zf
  __m128i v30; // xmm0
  IN6_ADDR *v31; // rdx
  int v32; // eax
  __int16 v33; // r14
  __int16 v34; // si
  char *v35; // rdi
  PKSPIN_LOCK v36; // rbx
  int v37; // edx
  _DWORD *v38; // rcx
  __int16 v39; // bx
  bool v40; // cl
  unsigned int v41; // ecx
  __int16 v42; // si
  unsigned __int16 v43; // r14
  KSPIN_LOCK v44; // rdi
  KSPIN_LOCK v45; // r12
  int *v46; // rbx
  int v47; // eax
  _QWORD *v48; // rax
  __int64 DpcTimeCount; // rcx
  int v50; // esi
  int *v51; // rbx
  int v52; // eax
  _DWORD *v53; // rcx
  ULONG v54; // eax
  PEX_RUNDOWN_REF v55; // r12
  void (__fastcall *v56)(__int64, _DWORD *, __int64, _QWORD); // rbx
  __int16 v57; // ax
  unsigned __int8 v58; // cl
  KSPIN_LOCK v59; // r8
  __int64 v60; // rcx
  __int64 v61; // r8
  int v62; // edx
  __int64 v63; // rcx
  _DWORD *v64; // rdx
  _QWORD *v65; // rdx
  _DWORD *v66; // r14
  _DWORD *v67; // rdi
  __int16 v68; // ax
  unsigned __int8 v69; // cl
  __int16 v70; // ax
  int v71; // ecx
  bool v72; // bl
  ADDRESS_FAMILY v73; // di
  bool v74; // r12
  char ProcessId; // r14
  __int64 v76; // rax
  KSPIN_LOCK v77; // rcx
  __int64 v78; // rsi
  char ProcessStartKey; // bl
  int v80; // edi
  UCHAR v81; // al
  int v82; // ecx
  __int64 v83; // r8
  ADDRESS_FAMILY v84; // r12
  int v85; // ecx
  ADDRESS_FAMILY v86; // bx
  bool v87; // r14
  __int64 v88; // rdi
  int v89; // ebx
  UCHAR v90; // al
  __int64 v91; // rdx
  int v92; // ecx
  _BYTE v93[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v94; // [rsp+64h] [rbp-9Ch] BYREF
  int v95; // [rsp+68h] [rbp-98h] BYREF
  int v96; // [rsp+6Ch] [rbp-94h]
  int v97; // [rsp+70h] [rbp-90h] BYREF
  int v98; // [rsp+74h] [rbp-8Ch] BYREF
  int v99; // [rsp+78h] [rbp-88h] BYREF
  int v100; // [rsp+7Ch] [rbp-84h] BYREF
  PEX_RUNDOWN_REF RunRef; // [rsp+80h] [rbp-80h]
  _DWORD v102[4]; // [rsp+88h] [rbp-78h] BYREF
  __int16 v103; // [rsp+98h] [rbp-68h]
  __int16 v104; // [rsp+9Ah] [rbp-66h]
  __int16 v105; // [rsp+9Ch] [rbp-64h]
  __int16 v106; // [rsp+9Eh] [rbp-62h]
  __int16 v107; // [rsp+A0h] [rbp-60h]
  __int16 v108; // [rsp+A2h] [rbp-5Eh]
  int v109; // [rsp+A4h] [rbp-5Ch]
  __int16 v110; // [rsp+A8h] [rbp-58h]
  __int16 v111; // [rsp+AAh] [rbp-56h]
  int v112; // [rsp+ACh] [rbp-54h]
  __int64 v113; // [rsp+B0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v115; // [rsp+D0h] [rbp-30h] BYREF
  _DWORD v116[10]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v117; // [rsp+118h] [rbp+18h]
  __int16 v118; // [rsp+11Ah] [rbp+1Ah]
  __int16 v119; // [rsp+11Ch] [rbp+1Ch]
  __int16 v120; // [rsp+11Eh] [rbp+1Eh]
  __int16 v121; // [rsp+120h] [rbp+20h]
  __int16 v122; // [rsp+122h] [rbp+22h]
  int v123; // [rsp+124h] [rbp+24h]
  __int16 v124; // [rsp+128h] [rbp+28h]
  __int16 v125; // [rsp+12Ah] [rbp+2Ah]
  int v126; // [rsp+12Ch] [rbp+2Ch]
  __int64 v127; // [rsp+130h] [rbp+30h]
  KSPIN_LOCK v128; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v129; // [rsp+148h] [rbp+48h]
  __int16 *v130; // [rsp+150h] [rbp+50h]
  __int16 *v131; // [rsp+158h] [rbp+58h]
  unsigned __int8 *v132; // [rsp+160h] [rbp+60h]
  __int64 (__fastcall **v133)(); // [rsp+168h] [rbp+68h]
  unsigned __int8 *v134; // [rsp+170h] [rbp+70h]
  KSPIN_LOCK v135; // [rsp+178h] [rbp+78h]
  KSPIN_LOCK v136; // [rsp+180h] [rbp+80h]
  int v137; // [rsp+188h] [rbp+88h]
  __int16 v138; // [rsp+190h] [rbp+90h] BYREF
  __int16 v139; // [rsp+192h] [rbp+92h]
  int v140; // [rsp+194h] [rbp+94h]
  IN6_ADDR v141; // [rsp+198h] [rbp+98h] BYREF
  int v142; // [rsp+1A8h] [rbp+A8h]
  __int16 v143; // [rsp+1B0h] [rbp+B0h] BYREF
  __int16 v144; // [rsp+1B2h] [rbp+B2h]
  int v145; // [rsp+1B4h] [rbp+B4h]
  IN6_ADDR v146; // [rsp+1B8h] [rbp+B8h] BYREF
  int v147; // [rsp+1C8h] [rbp+C8h]
  _QWORD v148[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v149[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+1F0h] [rbp+F0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v151; // [rsp+208h] [rbp+108h] BYREF
  __m128i v152; // [rsp+220h] [rbp+120h] BYREF
  __m128i v153; // [rsp+230h] [rbp+130h] BYREF
  char v154; // [rsp+240h] [rbp+140h] BYREF

  v1 = (struct _EX_RUNDOWN_REF *)*((_QWORD *)SpinLock + 75);
  v2 = *((_QWORD *)SpinLock + 3);
  v3 = *((_QWORD *)SpinLock + 2);
  v5 = *((_WORD *)SpinLock + 56);
  *((_QWORD *)SpinLock + 75) = 0LL;
  v6 = *(_QWORD *)v2;
  Count = v1[5].Count;
  RunRef = v1;
  v96 = 23;
  v8 = *(_QWORD *)(v6 + 16);
  v9 = *(_DWORD *)(v8 + 8);
  v10 = *(int **)v8;
  if ( *(_WORD *)(Count + 24) != 23 )
  {
    v12 = 2;
    v140 = *v10;
    *(_QWORD *)v141.u.Byte = 0LL;
    v138 = 2;
    v139 = v5;
    goto LABEL_52;
  }
  v138 = 23;
  v139 = v5;
  v140 = 0;
  if ( Count != v3 )
  {
    v141 = in6addr_v4mappedprefix;
    *(_DWORD *)&v141.u.Word[6] = *v10;
    v142 = v9;
    v11 = *v10;
    v94 = v11;
    if ( v11 == -1 )
    {
      v12 = 2;
    }
    else
    {
      v13 = &v94;
      if ( (v11 & 0xF0) == 0xE0 )
      {
        if ( ((unsigned __int8)&v94 & 3) != 0 )
        {
          v98 = v11;
          v13 = &v98;
        }
        v14 = *v13;
        v12 = 2;
        if ( (*v13 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v14 == 0xFFEF )
          {
            v15 = 4;
          }
          else
          {
            v15 = 14;
            if ( (_BYTE)v14 == 0xEF )
              v15 = 5;
          }
          goto LABEL_19;
        }
      }
      else
      {
        v16 = &v94;
        if ( ((unsigned __int8)&v94 & 3) != 0 )
        {
          v99 = v11;
          v16 = &v99;
        }
        v12 = 2;
        if ( (unsigned __int16)*v16 != 0xFEA9 )
        {
          v15 = 14;
          if ( (unsigned __int8)*v16 != 127 )
            goto LABEL_19;
        }
      }
    }
    v15 = 2;
LABEL_19:
    if ( *(_BYTE *)v10 == 127 || v15 == 14 )
    {
      v9 = 0;
      v142 = 0;
    }
    if ( v9 >> 28 == v15 )
      v142 = v9 & 0xFFFFFFF;
    goto LABEL_52;
  }
  v17 = *(__m128i *)v10;
  v142 = v9;
  v12 = 2;
  v141 = (IN6_ADDR)v17;
  if ( (unsigned __int8)_mm_cvtsi128_si32(v17) == 0xFF )
  {
    v18 = v141.u.Byte[1] & 0xF;
  }
  else
  {
    v19 = &v141;
    if ( ((unsigned __int8)&v141 & 1) != 0 )
    {
      v152 = v17;
      v19 = (IN6_ADDR *)&v152;
    }
    if ( (v19->u.Byte[0] != 0xFE || (v19->u.Byte[1] & 0xC0) != 0x80)
      && (v19->u.Word[0]
       || v19->u.Word[1]
       || v19->u.Word[2]
       || v19->u.Word[3]
       || v19->u.Word[4]
       || v19->u.Word[5]
       || v19->u.Word[6]
       || v19->u.Word[7] != 256) )
    {
      if ( v19->u.Byte[0] != 0xFE || (v20 = v19->u.Byte[1], v18 = 5, (v20 & 0xC0) != 0xC0) )
        v18 = 14;
    }
    else
    {
      v18 = 2;
    }
  }
  if ( !v141.u.Word[0]
    && __PAIR32__(v141.u.Word[1], 0) == v141.u.Word[2]
    && __PAIR32__(v141.u.Word[3], 0) == v141.u.Word[4]
    && __PAIR32__(v141.u.Word[5], 0) == v141.u.Word[6]
    && v141.u.Word[7] == 256
    || v18 == 14 )
  {
    v9 = 0;
    v142 = 0;
  }
  if ( v9 >> 28 == v18 )
    v142 = v9 & 0xFFFFFFF;
LABEL_52:
  v21 = v1[5].Count;
  v22 = *((_WORD *)SpinLock + 57);
  v23 = *(_DWORD *)(v2 + 8);
  v24 = *(int **)(v2 + 16);
  if ( *(_WORD *)(v21 + 24) != 23 )
  {
    v145 = *v24;
    *(_QWORD *)v146.u.Byte = 0LL;
    v143 = 2;
    v144 = v22;
    goto LABEL_98;
  }
  v143 = 23;
  v144 = v22;
  v145 = 0;
  if ( v21 != v3 )
  {
    v146 = in6addr_v4mappedprefix;
    *(_DWORD *)&v146.u.Word[6] = *v24;
    v147 = v23;
    v25 = *v24;
    v95 = v25;
    if ( v25 != -1 )
    {
      v26 = &v95;
      v27 = &v95;
      if ( (v25 & 0xF0) == 0xE0 )
      {
        if ( ((unsigned __int8)&v95 & 3) != 0 )
        {
          v100 = v25;
          v27 = &v100;
        }
        v28 = *v27;
        if ( (v28 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v28 == 0xFFEF )
          {
            v29 = *(_BYTE *)v24 == 127;
            v12 = 4;
          }
          else
          {
            v12 = 14;
            if ( (_BYTE)v28 == 0xEF )
              v12 = 5;
            v29 = *(_BYTE *)v24 == 127;
          }
          goto LABEL_92;
        }
      }
      else
      {
        if ( ((unsigned __int8)&v95 & 3) != 0 )
        {
          v97 = v25;
          v26 = &v97;
        }
        if ( (unsigned __int16)*v26 != 0xFEA9 && (unsigned __int8)*v26 != 127 )
          v12 = 14;
      }
    }
    v29 = *(_BYTE *)v24 == 127;
    goto LABEL_92;
  }
  v30 = *(__m128i *)v24;
  v147 = v23;
  v146 = (IN6_ADDR)v30;
  if ( (unsigned __int8)_mm_cvtsi128_si32(v30) == 0xFF )
  {
    v12 = v146.u.Byte[1] & 0xF;
  }
  else
  {
    v31 = &v146;
    if ( ((unsigned __int8)&v146 & 1) != 0 )
    {
      v153 = v30;
      v31 = (IN6_ADDR *)&v153;
    }
    if ( (v31->u.Byte[0] != 0xFE || (v31->u.Byte[1] & 0xC0) != 0x80)
      && (v31->u.Word[0]
       || v31->u.Word[1]
       || v31->u.Word[2]
       || v31->u.Word[3]
       || v31->u.Word[4]
       || v31->u.Word[5]
       || v31->u.Word[6]
       || v31->u.Word[7] != 256) )
    {
      if ( v31->u.Byte[0] != 0xFE || (v12 = 5, (v31->u.Byte[1] & 0xC0) != 0xC0) )
        v12 = 14;
    }
  }
  if ( v146.u.Word[0]
    || __PAIR32__(v146.u.Word[1], 0) != v146.u.Word[2]
    || __PAIR32__(v146.u.Word[3], 0) != v146.u.Word[4]
    || __PAIR32__(v146.u.Word[5], 0) != v146.u.Word[6] )
  {
LABEL_93:
    if ( v12 != 14 )
      goto LABEL_95;
    goto LABEL_94;
  }
  v29 = v146.u.Word[7] == 256;
LABEL_92:
  if ( !v29 )
    goto LABEL_93;
LABEL_94:
  v23 = 0;
  v147 = 0;
LABEL_95:
  if ( v23 >> 28 == v12 )
    v147 = v23 & 0xFFFFFFF;
LABEL_98:
  v132 = SpinLock;
  v130 = &v138;
  v131 = &v143;
  v133 = TcpTlProviderConnectDispatch;
  v128 = *((_QWORD *)SpinLock + 57);
  v129 = *((_DWORD *)SpinLock + 116);
  v32 = *((_DWORD *)SpinLock + 147);
  v135 = 0LL;
  v136 = 0LL;
  v137 = 1;
  v134 = SpinLock;
  *((_QWORD *)SpinLock + 57) = 0LL;
  if ( (v32 & 0x20) != 0 )
  {
    v33 = PartitionMask;
    v34 = *((_QWORD *)SpinLock + 7);
    v35 = (char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v34 & PartitionMask);
    v36 = *(PKSPIN_LOCK *)v35;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v35, &LockHandle);
    v37 = 0;
    if ( *((int *)v36 + 2) >= 0 )
    {
      v38 = v36 + 8;
      do
      {
        while ( *v38 )
          ;
        ++v37;
        v38 += 16;
      }
      while ( v37 <= *((_DWORD *)v36 + 2) );
    }
    if ( v33 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v39 = PartitionMask;
        v35 = (char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v34 & PartitionMask);
        RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v35, &LockHandle);
      }
      while ( v39 != PartitionMask );
    }
    v40 = (SpinLock[122] & 0x1E) == 2;
    if ( (*((_DWORD *)SpinLock + 147) & 0x40) != 0 )
      --*((_DWORD *)v35 + 26);
    if ( v40 )
      --*((_DWORD *)v35 + 27);
    v41 = *((_DWORD *)v35 + 25) - 1;
    *((_DWORD *)v35 + 25) = v41;
    if ( v35[118]
      && v41 < 2 * SynRcvdLimit
      && (v41 < (unsigned int)SynRcvdLimit >> 1 || *((_DWORD *)v35 + 26) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      v35[117] = 1;
      TcpPartitionDelay(v35);
    }
    *((_DWORD *)SpinLock + 147) &= 0xFFFFFF9F;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  *((_DWORD *)SpinLock + 29) |= 0x800000u;
  *((_QWORD *)SpinLock + 43) = &v154;
  v29 = (SpinLock[579] & 4) == 0;
  v154 = 0;
  if ( v29 || (*((_DWORD *)SpinLock + 147) & 0x80u) == 0 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  else
    TcpProcessConnectCompleteLoopback((PKSPIN_LOCK)SpinLock);
  v42 = *((_WORD *)SpinLock + 57);
  v43 = *((_WORD *)SpinLock + 56);
  v44 = *((_QWORD *)SpinLock + 3);
  v45 = *((_QWORD *)SpinLock + 80);
  v46 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v47 = *v46;
  if ( !*v46 )
  {
    *v46 = 3;
    *((_QWORD *)v46 + 7) = 0LL;
    v48 = v46 + 14;
    *((_QWORD *)v46 + 8) = 0LL;
    *((_QWORD *)v46 + 9) = 0LL;
    *((_QWORD *)v46 + 10) = 0LL;
    *((_QWORD *)v46 + 11) = 0LL;
    *((_QWORD *)v46 + 12) = 0LL;
    *((_QWORD *)v46 + 1) = 0LL;
    *((_QWORD *)v46 + 2) = 0LL;
    *((_QWORD *)v46 + 3) = 0LL;
    *((_QWORD *)v46 + 4) = 0LL;
    *((_QWORD *)v46 + 5) = 0LL;
    *((_QWORD *)v46 + 6) = 0LL;
    v46[26] = 1;
LABEL_127:
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_128;
  }
  if ( v47 != 1 )
  {
    if ( v47 == 2 )
    {
      v48 = v46 + 4;
    }
    else
    {
      if ( v47 != 3 )
        goto LABEL_129;
      ++v46[26];
      v48 = v46 + 14;
    }
    goto LABEL_127;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  DpcTimeCount = WatchdogInformation.DpcTimeCount;
  v48 = v46 + 8;
LABEL_128:
  *v48 = DpcTimeCount;
LABEL_129:
  v50 = WfpAleAuthorizeAcceptComplete(
          v45,
          *(_QWORD *)v44,
          v43,
          *(_QWORD *)(v44 + 16),
          v42,
          *(_DWORD *)(v44 + 8),
          (__int64)v93);
  v51 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v52 = *v51;
  if ( *v51 == 1 )
  {
    memset(&v151, 0, sizeof(v151));
    KeQueryDpcWatchdogInformation(&v151);
    v54 = v151.DpcTimeCount;
    v53 = v51 + 8;
  }
  else if ( v52 == 2 )
  {
    v53 = v51 + 4;
    v54 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v52 != 3 )
      goto LABEL_137;
    --v51[26];
    v53 = v51 + 14;
    v54 = MEMORY[0xFFFFF78000000008];
    if ( !v51[26] )
      *v51 = 0;
  }
  v53[2] += v54 - *v53;
LABEL_137:
  v55 = RunRef;
  if ( v50 >= 0 )
  {
    if ( ExAcquireRundownProtection(RunRef) == 1 )
    {
      if ( (*((_WORD *)SpinLock + 293) & 0x2000) != 0 )
      {
        RtlAcquireWriteLock((__int64)&v55[1], &v115);
        TcpListenerRemovePendingConnection(v55, v128, v129);
        KeReleaseInStackQueuedSpinLock(&v115);
        *((_WORD *)SpinLock + 293) &= ~0x2000u;
      }
      v50 = (*(__int64 (__fastcall **)(ULONG_PTR, KSPIN_LOCK *))(v55[24].Count + 8))(v55[25].Count, &v128);
      ExReleaseRundownProtection(v55);
    }
    else
    {
      v50 = -1073741670;
    }
    v56 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01CFD80;
    if ( qword_1C01CFD80 )
    {
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 2 )
      {
        v102[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 76));
        v103 = *((_WORD *)SpinLock + 57);
        v104 = *((_WORD *)SpinLock + 56);
        v57 = -1;
        v102[1] = 0;
        if ( *((_DWORD *)SpinLock + 41) < 0xFFFFu )
          v57 = *((_WORD *)SpinLock + 82);
        v58 = SpinLock[576];
        v59 = *((_QWORD *)SpinLock + 3);
        v105 = v57;
        v113 = 0LL;
        v106 = (v58 & 4) != 0;
        v112 = 0;
        v107 = (v58 & 0x10) != 0;
        v108 = (v58 & 0x20) != 0;
        v109 = *((_DWORD *)SpinLock + 136);
        v110 = SpinLock[585];
        v111 = SpinLock[584];
        v102[2] = **(_DWORD **)(v59 + 16);
        v60 = *(_QWORD *)v59;
        v61 = 48LL;
        v62 = ***(_DWORD ***)(v60 + 16);
        v63 = 1551LL;
        v102[3] = v62;
        v64 = v102;
      }
      else
      {
        v65 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v66 = (_DWORD *)v65[2];
        v67 = **(_DWORD ***)(*v65 + 16LL);
        v116[0] = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 76));
        v117 = *((_WORD *)SpinLock + 57);
        v118 = *((_WORD *)SpinLock + 56);
        v68 = -1;
        v116[1] = 0;
        if ( *((_DWORD *)SpinLock + 41) < 0xFFFFu )
          v68 = *((_WORD *)SpinLock + 82);
        v69 = SpinLock[576];
        v61 = 72LL;
        v119 = v68;
        v127 = 0LL;
        v120 = (v69 & 4) != 0;
        v126 = 0;
        v64 = v116;
        v121 = (v69 & 0x10) != 0;
        v70 = (v69 & 0x20) != 0;
        v63 = 1567LL;
        v122 = v70;
        v123 = *((_DWORD *)SpinLock + 136);
        v124 = SpinLock[585];
        v125 = SpinLock[584];
        v116[6] = *v67;
        v116[2] = *v66;
        v116[7] = v67[1];
        v116[3] = v66[1];
        v116[8] = v67[2];
        v116[4] = v66[2];
        v116[9] = v67[3];
        v116[5] = v66[3];
      }
      v56(v63, v64, v61, 0LL);
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
      TcpipEtwTransferActivity(SpinLock, v55, 3LL);
  }
  if ( !LODWORD(v55[3].Count) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v55[3], 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, &v55[16]);
    }
    else
    {
      v55[16].Count = 0LL;
      TcpCleanupListenerWorkQueueRoutine(&v55[16].Count);
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  *((_DWORD *)SpinLock + 147) ^= (*((_DWORD *)SpinLock + 147) ^ (v93[0] << 12)) & 0x1000;
  if ( v50 < 0 )
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v84 = 23;
      v85 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v85 )
        v86 = 23;
      else
        v86 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v87 = v85 != 0;
      if ( !v85 )
        v84 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v88 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v149[0] = SpinLock;
      v149[1] = 0LL;
      v89 = SOCKADDR_SIZE(v86);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v87,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v90 = SOCKADDR_SIZE(v84);
      Template_qbqbqqqpx(
        v92,
        (unsigned int)&TCP_ACCEPT_LISTENER_REJECTED,
        (unsigned int)v149,
        v90,
        v91,
        v89,
        v88,
        v50,
        0,
        0,
        (char)SpinLock,
        0);
    }
    if ( (SpinLock[120] & 2) == 0 )
      TcpShutdownTcb((unsigned __int16 *)SpinLock, 0xC0000236, 0);
    TcpLeaveTcbDelivery((__int64)SpinLock, (KSPIN_LOCK *)SpinLock + 43, 0);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  else
  {
    *((_WORD *)SpinLock + 60) &= ~1u;
    *((_QWORD *)SpinLock + 12) = v135;
    *((_QWORD *)SpinLock + 11) = v136;
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
    {
      v71 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      v72 = v71 != 0;
      if ( v71 )
        v73 = 23;
      else
        v73 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v74 = v71 != 0;
      if ( !v71 )
        v96 = *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL);
      ProcessId = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)SpinLock + 76));
      v76 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              v72,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v77 = *((_QWORD *)SpinLock + 76);
      v78 = v76;
      v148[0] = SpinLock;
      v148[1] = 0LL;
      ProcessStartKey = PsGetProcessStartKey(v77);
      v80 = SOCKADDR_SIZE(v73);
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v74,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v81 = SOCKADDR_SIZE(v96);
      Template_qbqbqqqpx(
        v82,
        (unsigned int)&TCP_ACCEPT_LISTENER_COMPLETE,
        (unsigned int)v148,
        v81,
        v83,
        v80,
        v78,
        0,
        ProcessId,
        0,
        (char)SpinLock,
        ProcessStartKey);
    }
    TcpLeaveTcbDelivery((__int64)SpinLock, (KSPIN_LOCK *)SpinLock + 43, 0);
    if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && (SpinLock[586] & 0x10) != 0 )
      TcpResumeLoopbackTcbSend((PKSPIN_LOCK)SpinLock);
  }
}
