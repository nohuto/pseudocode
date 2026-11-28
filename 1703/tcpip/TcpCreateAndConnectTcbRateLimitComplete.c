/*
 * XREFs of TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0042290 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C011CB30 (TcpCreateAndConnectTcbRateLimitWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     MD5ComputeTransform @ 0x1C0045FB0 (MD5ComputeTransform.c)
 *     TcpInsertTcb @ 0x1C0046800 (TcpInsertTcb.c)
 *     InetInspectConnectComplete @ 0x1C0056610 (InetInspectConnectComplete.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C006D8A0 (TcpEnqueueTcbSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0 (TcpStartTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     RngGetBufferRngPool @ 0x1C00C0C70 (RngGetBufferRngPool.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     InetGetRandomRngNumber @ 0x1C01174B8 (InetGetRandomRngNumber.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x1C011C064 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C011CB64 (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     Template_pqqc @ 0x1C0121B8C (Template_pqqc.c)
 *     Template_pqz @ 0x1C0121E90 (Template_pqz.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 *     TcpUpdateIsnPartition @ 0x1C0126F70 (TcpUpdateIsnPartition.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C0131690 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitComplete(unsigned int *SpinLock)
{
  __int64 v1; // r8
  unsigned int v3; // r13d
  bool v4; // zf
  KSPIN_LOCK v5; // rdx
  __int64 v6; // r11
  __int64 v7; // rax
  char v8; // r10
  char v9; // r10
  unsigned __int8 v10; // r9
  unsigned int v11; // ebx
  int v12; // ebx
  int v13; // r11d
  unsigned __int8 v14; // al
  __int64 v15; // rcx
  unsigned __int8 v16; // dl
  unsigned __int8 v17; // cl
  unsigned int v18; // r9d
  unsigned int v19; // r11d
  unsigned int v20; // r10d
  __int64 v21; // rcx
  KSPIN_LOCK v22; // r8
  __int64 *v23; // rdx
  __int64 v24; // rax
  __int16 v25; // ax
  int v26; // ecx
  int v27; // ecx
  KSPIN_LOCK v28; // rdi
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rsi
  int v32; // ebx
  __int64 v33; // r8
  unsigned int v34; // r15d
  ADDRESS_FAMILY v35; // r12
  int v36; // ebx
  int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rax
  KSPIN_LOCK v40; // rbx
  _QWORD *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdi
  int v44; // esi
  int v45; // eax
  __int16 v46; // di
  int v47; // esi
  int v48; // ebx
  __int64 v49; // rdx
  KIRQL v50; // di
  int v51; // ebx
  KIRQL v52; // dl
  __int64 result; // rax
  KSPIN_LOCK *v54; // rsi
  unsigned int LockArray_high; // r15d
  int v56; // ecx
  ADDRESS_FAMILY v57; // bx
  bool v58; // r15
  __int64 v59; // rdi
  UCHAR v60; // al
  __int64 v61; // rdx
  int v62; // ebx
  UCHAR v63; // al
  __int64 v64; // rdx
  int v65; // ecx
  int inserted; // ebx
  KSPIN_LOCK v67; // rdx
  KSPIN_LOCK v68; // rax
  __int64 v69; // r8
  __int64 *v70; // rcx
  unsigned __int64 v71; // rbx
  KSPIN_LOCK v72; // rbx
  KSPIN_LOCK *v73; // rdi
  KSPIN_LOCK v74; // rsi
  __int64 *v75; // rax
  __int64 v76; // r13
  unsigned __int64 v77; // rbx
  void *v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rdx
  KSPIN_LOCK *v81; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v83; // r8
  ULONG v84; // edi
  unsigned int i; // r9d
  __int64 v86; // r11
  __int32 v87; // ecx
  int v88; // eax
  __int32 v89; // ecx
  unsigned int v90; // edx
  unsigned int v91; // eax
  unsigned __int8 v92; // si
  __int64 v93; // r15
  volatile signed __int32 *v94; // rdi
  __int64 v95; // rax
  __int16 v96; // si
  unsigned int v97; // esi
  int updated; // r13d
  signed __int32 v99; // esi
  char *v100; // rdi
  char *v101; // rdi
  int v102; // edx
  unsigned int v103; // ecx
  KSPIN_LOCK v104; // rax
  __int64 v105; // rcx
  unsigned __int64 v106; // rdx
  int v107; // ecx
  ADDRESS_FAMILY v108; // di
  bool v109; // r15
  __int64 v110; // rsi
  UCHAR v111; // al
  __int64 v112; // rdx
  int v113; // edi
  UCHAR v114; // al
  __int64 v115; // rdx
  int v116; // ecx
  KIRQL v117; // bl
  int v118; // [rsp+30h] [rbp-D8h]
  KIRQL NewIrql[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v120; // [rsp+70h] [rbp-98h] BYREF
  int v121; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v122; // [rsp+80h] [rbp-88h]
  __int16 v123; // [rsp+88h] [rbp-80h]
  __int16 v124; // [rsp+90h] [rbp-78h]
  __int16 v125; // [rsp+98h] [rbp-70h] BYREF
  __int16 v126; // [rsp+A0h] [rbp-68h] BYREF
  __int16 v127; // [rsp+A8h] [rbp-60h]
  __int16 v128; // [rsp+AAh] [rbp-5Eh]
  __int64 v129; // [rsp+B0h] [rbp-58h]
  __int64 v130; // [rsp+B8h] [rbp-50h]
  void *Src; // [rsp+C0h] [rbp-48h]
  void *v132; // [rsp+C8h] [rbp-40h]
  __int16 Argument2[2]; // [rsp+D0h] [rbp-38h] BYREF
  int v134; // [rsp+D4h] [rbp-34h]
  int v135; // [rsp+D8h] [rbp-30h]
  __int64 v136; // [rsp+E0h] [rbp-28h]
  __int64 v137; // [rsp+E8h] [rbp-20h]
  __int16 v138; // [rsp+F0h] [rbp-18h]
  __int16 v139; // [rsp+F2h] [rbp-16h]
  int v140; // [rsp+F4h] [rbp-14h]
  int v141; // [rsp+F8h] [rbp-10h]
  int v142; // [rsp+FCh] [rbp-Ch]
  _QWORD v143[5]; // [rsp+100h] [rbp-8h] BYREF
  int v144; // [rsp+128h] [rbp+20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v146[2]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v147[2]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v148[2]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v149[2]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v150[2]; // [rsp+188h] [rbp+80h] BYREF

  v1 = SpinLock[41];
  SpinLock[49] = -1;
  SpinLock[132] = 0;
  SpinLock[37] = 2 * v1;
  v3 = 32;
  SpinLock[48] = 10 * v1;
  v4 = SpinLock[27] == 2;
  SpinLock[133] = *((unsigned __int16 *)SpinLock + 294) << 10;
  if ( v4 )
  {
    v5 = *((_QWORD *)SpinLock + 2);
    v6 = 192LL;
    v7 = 192LL;
    if ( *(_DWORD *)(v5 + 192) == -2 )
      v7 = 188LL;
    if ( !*(_DWORD *)(v7 + v5) || (v8 = 1, (SpinLock[150] & 0x18) == 8) )
      v8 = 0;
    v9 = *((_BYTE *)SpinLock + 601) & 0xDF | (32 * v8);
    *((_BYTE *)SpinLock + 601) = v9;
    if ( (v9 & 0x20) != 0 )
    {
      v10 = 0;
      if ( (v9 & 2) == 0 )
        goto LABEL_12;
      v11 = SpinLock[142];
      if ( v11 > 0xFFFF )
      {
        do
          ++v10;
        while ( v11 >> v10 > 0xFFFF );
      }
      if ( (SpinLock[151] & 0x20) != 0 )
      {
LABEL_12:
        v12 = *(_DWORD *)(v5 + 192);
        if ( v12 == -2 )
          v6 = 188LL;
        v13 = *(_DWORD *)(v6 + v5);
        if ( v13 > 0 && (SpinLock[150] & 0x18) == 0x10 )
        {
          v10 = 2;
        }
        else
        {
          if ( v13 )
          {
            switch ( v13 )
            {
              case 1:
                v14 = 2;
                break;
              case 2:
                v14 = 4;
                break;
              case 3:
                v14 = 8;
                break;
              default:
                v14 = 14;
                break;
            }
          }
          else
          {
            v14 = 0;
          }
          if ( v14 == v10 && !*(_BYTE *)(v5 + 152) && v12 == -2 )
          {
            v15 = (unsigned int)(v13 + 1);
            if ( (int)v15 >= 4 )
              v15 = 4LL;
            v14 = TcpRcvWindScaleFactorFromAutoTuningLevel(v15);
          }
          v16 = v14;
          if ( v14 <= v10 )
            v16 = v10;
          v10 = v16;
        }
      }
      *((_BYTE *)SpinLock + 609) = v10;
      if ( (v9 & 2) == 0 )
      {
        v17 = v10;
        v18 = 1 << v10;
        if ( SpinLock[142] > v18 )
          v18 = SpinLock[142];
        v19 = 0xFFFF << v17;
        SpinLock[142] = v18;
        if ( (_DWORD)v1 )
        {
          v20 = v18 / (unsigned int)v1;
          if ( v18 / (unsigned int)v1 >= 4 )
          {
            if ( v18 == v20 * (_DWORD)v1 )
              v21 = v18;
            else
              v21 = ++v20 * v1;
          }
          else
          {
            v21 = (unsigned int)(4 * v1);
          }
          if ( v21 > v19 )
          {
            if ( v19 == v20 * (_DWORD)v1 )
              LODWORD(v21) = v19;
            else
              LODWORD(v21) = v1 * (v19 / (unsigned int)v1);
          }
          SpinLock[142] = v21;
        }
        SpinLock[29] |= 0x800u;
      }
    }
    else
    {
      *((_BYTE *)SpinLock + 609) = 0;
      if ( (v9 & 2) != 0 && SpinLock[142] > 0xFFFF )
        SpinLock[142] = 0xFFFF;
    }
  }
  v22 = *((_QWORD *)SpinLock + 2);
  v23 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v143[4] = 6LL;
  v143[1] = 0LL;
  v143[0] = *(_QWORD *)(v22 + 40);
  v24 = *v23;
  v144 = 0;
  v143[2] = **(_QWORD **)(v24 + 16);
  v143[3] = v23[2];
  v25 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v22 + 48) + 8LL))(v143);
  v26 = SpinLock[141] << 8;
  *((_WORD *)SpinLock + 85) = v25;
  v27 = v26 >> 8;
  SpinLock[90] = SpinLock[142];
  if ( v27 != TcpGlobalDefaultTemplate
    && dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
    && (dword_1C01E4FD4 & 0x40000) != 0 )
  {
    v146[0] = SpinLock;
    v146[1] = 0LL;
    Template_pqz(
      v27,
      512,
      (unsigned int)v146,
      (_DWORD)SpinLock,
      v27,
      (__int64)L"Updating Template Connect Inspect completed.");
  }
  v28 = *((_QWORD *)SpinLock + 2);
  LOWORD(v121) = *((_WORD *)SpinLock + 56);
  v120 = *((_WORD *)SpinLock + 57);
  v29 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  v30 = *v29;
  v31 = v29[2];
  if ( *(_QWORD *)(*v29 + 48LL) )
    v32 = *(_DWORD *)(v30 + 48);
  else
    v32 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v30 + 16),
            *(unsigned __int16 *)(v28 + 72),
            *(unsigned __int16 *)(v28 + 72));
  v33 = *(unsigned __int16 *)(v28 + 72);
  v34 = 34;
  v35 = 23;
  if ( *(_WORD *)(v28 + 24) == 23 )
  {
    v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v31, v33, 0LL) ^ v32;
    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v120, 2LL, 32LL);
    v38 = 34LL;
  }
  else
  {
    v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v31, v33, 0LL) ^ v32;
    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v120, 2LL, 8LL);
    v38 = 10LL;
  }
  v39 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v121, 2LL, v38) ^ v37 ^ v36;
  v40 = *((_QWORD *)SpinLock + 2);
  *((_QWORD *)SpinLock + 7) = v39 | 0x80000000LL;
  v123 = *((_WORD *)SpinLock + 56);
  v124 = *((_WORD *)SpinLock + 57);
  v41 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  v42 = *v41;
  v43 = v41[2];
  if ( *(_QWORD *)(*v41 + 48LL) )
    v44 = *(_DWORD *)(v42 + 48);
  else
    v44 = RtlComputeToeplitzHash(
            &TcpToeplitzHashContext,
            **(_QWORD **)(v42 + 16),
            *(unsigned __int16 *)(v40 + 72),
            *(unsigned __int16 *)(v40 + 72));
  v45 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v43, *(unsigned __int16 *)(v40 + 72), 0LL);
  v46 = *(_WORD *)(v40 + 24);
  v47 = v45 ^ v44;
  v126 = v123;
  v125 = v124;
  if ( v46 != 23 )
    v3 = 8;
  v48 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v125, 2LL, v3);
  if ( v46 != 23 )
    v34 = 10;
  *((_QWORD *)SpinLock + 10) = v47 ^ (v48 ^ (unsigned int)RtlComputeToeplitzHash(
                                                            &TcpToeplitzHashContext,
                                                            &v126,
                                                            2LL,
                                                            v34)) & 0x7FFFFFC0 | 0x80000000LL;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL) == 23 )
    RngGetBufferRngPool(
      (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & SpinLock[14]) + 56,
      v49,
      SpinLock + 68);
  if ( (*((_WORD *)SpinLock + 61) & 0x200) != 0 )
  {
    v50 = KfRaiseIrql(2u);
    NewIrql[0] = v50;
    v51 = InetInspectConnectComplete(*((PKSPIN_LOCK *)SpinLock + 83), 0, v118, (__int64)&NewIrql[1]);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( v51 < 0 )
    {
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v147[1] = 0LL;
        v147[0] = SpinLock;
        Template_qbqbqqqp(
          1,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
          (unsigned int)v147,
          0,
          0LL,
          0,
          0LL,
          v51,
          0,
          0,
          (char)SpinLock);
      }
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
      v52 = v50;
      goto LABEL_83;
    }
    SpinLock[153] ^= (SpinLock[153] ^ (NewIrql[1] << 12)) & 0x1000;
  }
  else
  {
    NewIrql[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  }
  v54 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * SpinLock[124]);
  KeAcquireSpinLockAtDpcLevel(v54);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  *((_BYTE *)SpinLock + 500) = 1;
  v122 = LockArray_high;
  if ( *((_BYTE *)SpinLock + 501) )
  {
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v56 = SpinLock[29] & 0x10;
      if ( v56 )
        v57 = 23;
      else
        v57 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v58 = v56 != 0;
      if ( !v56 )
        v35 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v59 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
              (SpinLock[29] & 0x10) != 0,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v148[0] = SpinLock;
      v148[1] = 0LL;
      v60 = SOCKADDR_SIZE(v57);
      LOBYTE(v61) = v58;
      v62 = v60;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v61,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v63 = SOCKADDR_SIZE(v35);
      Template_qbqbqqqp(
        v65,
        (unsigned int)&TCP_CONNECT_TCB_CANCEL,
        (unsigned int)v148,
        v63,
        v64,
        v62,
        v59,
        0,
        0,
        0,
        (char)SpinLock);
    }
    KeReleaseSpinLockFromDpcLevel(v54);
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
LABEL_98:
    v52 = NewIrql[0];
LABEL_83:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v52);
    return TcpCloseTcb((PKSPIN_LOCK)SpinLock);
  }
  KeReleaseSpinLockFromDpcLevel(v54);
  inserted = TcpInsertTcb(SpinLock, 0LL, LockArray_high);
  if ( inserted < 0 )
  {
    TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    if ( inserted == -1073741302 )
      TcpCreateAndConnectTcbTimeWaitCollision();
    goto LABEL_98;
  }
  v67 = *((_QWORD *)SpinLock + 3);
  v68 = *((_QWORD *)SpinLock + 2);
  v134 = 1;
  v135 = 3;
  v69 = *(_QWORD *)v67;
  Argument2[0] = *(_WORD *)(v68 + 24);
  v70 = *(__int64 **)(v69 + 16);
  v136 = *v70;
  v137 = *(_QWORD *)(v67 + 16);
  v138 = *((_WORD *)SpinLock + 56);
  v139 = *((_WORD *)SpinLock + 57);
  v140 = *((_DWORD *)v70 + 2);
  v141 = *(_DWORD *)(v67 + 8);
  v142 = *(_DWORD *)(*(_QWORD *)(v69 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v72 = MEMORY[0xFFFFF78000000008];
    v73 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v73[3] )
    {
      v73[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v73[3] = v72;
    }
    v71 = v73[2];
  }
  else
  {
    v71 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v74 = *((_QWORD *)SpinLock + 7);
  v128 = *((_WORD *)SpinLock + 57);
  v127 = *((_WORD *)SpinLock + 56);
  v75 = (__int64 *)*((_QWORD *)SpinLock + 3);
  v76 = LockArray_high;
  v77 = v71 / 0x3E8;
  v78 = (void *)v75[2];
  v79 = *v75;
  v132 = v78;
  v130 = LockArray_high;
  Src = **(void ***)(v79 + 16);
  v80 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 80LL);
  v81 = &TimerTable[51 * LockArray_high];
  v129 = v80;
  if ( (unsigned int)(v77 - *((_DWORD *)v81 + 88)) >= 0xA )
  {
    *((_DWORD *)v81 + 88) = v77;
    if ( *((int *)v81 + 97) < 0 )
      ++*((_DWORD *)v81 + 98);
    *((_DWORD *)v81 + 97) = 50;
    _InterlockedAdd(&dword_1C01E4408, 1u);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C01E4408);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
      _InterlockedAdd(&dword_1C01E4408, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v83 = AfIsnListHead;
    v84 = ActiveProcessorCount;
    while ( (__int64 *)v83 != &AfIsnListHead )
    {
      for ( i = HIDWORD(KeGetPcr()[1].LockArray); i < *(unsigned __int16 *)(v83 + 16); i += v84 )
      {
        v86 = *(_QWORD *)(v83 + 32);
        v87 = _InterlockedExchange((volatile __int32 *)(v86 + 12LL * i + 4), v77);
        if ( v87 - (int)v77 < 0 )
        {
          v88 = v77 - v87;
          v89 = 5;
          v90 = (unsigned int)(v88 << 9) >> 1;
          v91 = 5 * v88;
          if ( v91 > 5 )
            v89 = v91;
          _InterlockedExchange((volatile __int32 *)(v86 + 12LL * i + 8), v89);
          _InterlockedExchangeAdd((volatile signed __int32 *)(v86 + 12LL * i), v90);
        }
      }
      v83 = *(_QWORD *)v83;
    }
    _InterlockedDecrement(&dword_1C01E4408);
    v80 = v129;
  }
  v92 = v74 & 3;
  v93 = *(_QWORD *)(*(_QWORD *)(v80 + 24) + 8LL * LockArray_high);
  v94 = (volatile signed __int32 *)(*(_QWORD *)(v80 + 32) + 12LL * v92);
  if ( *((_DWORD *)v94 + 2) && _InterlockedExchangeAdd(v94 + 2, 0xFFFFFFFF) > 1 )
  {
    v95 = *(unsigned __int16 *)(v93 + 80);
    v96 = *(_WORD *)(v93 + 2 * v95 + 82);
    LOWORD(v95) = v95 + 1;
    *(_WORD *)(v93 + 80) = v95;
    if ( (_WORD)v95 == 256 )
    {
      SystemPrng(v93 + 82, 512LL);
      *(_WORD *)(v93 + 80) = 0;
    }
    v97 = v96 & 0x1FFF | 0x2000;
  }
  else
  {
    if ( v92 % KeQueryActiveProcessorCountEx(0xFFFFu) != v122 )
    {
      updated = TcpUpdateIsnPartition(v94, (unsigned int)v77);
      if ( updated )
      {
        _InterlockedDecrement(v94 + 2);
        v97 = updated * (InetGetRandomRngNumber(v93 + 80) & 0x1FFF | 0x2000);
        v76 = v130;
        goto LABEL_132;
      }
      v76 = v130;
    }
    v97 = 0;
  }
LABEL_132:
  v99 = _InterlockedExchangeAdd(v94, v97);
  memmove((void *)(v93 + 16), Src, *(unsigned __int16 *)(v129 + 20));
  v100 = (char *)(*(unsigned __int16 *)(v129 + 20) + v93 + 16);
  memmove(v100, v132, *(unsigned __int16 *)(v129 + 22));
  v101 = &v100[*(unsigned __int16 *)(v129 + 22)];
  *(_WORD *)v101 = v127;
  *((_WORD *)v101 + 1) = v128;
  v103 = MD5ComputeTransform(v93) + v99;
  v104 = *((_QWORD *)SpinLock + 63);
  SpinLock[155] = v103;
  SpinLock[31] = v103;
  SpinLock[32] = v103;
  SpinLock[33] = v103;
  SpinLock[36] = v103;
  v105 = *(_QWORD *)(v104 + 104);
  if ( (unsigned __int64)(v105 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v106 = (__int64)((unsigned __int128)(v105 * (__int128)(__int64)0xCB923A29C779A6B5uLL) >> 64) >> 11;
    TcpStartTimerTcbAndTraceInternal((_DWORD)SpinLock, 1, v106 + (v106 >> 63), v77, v122, 1);
  }
  ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + (v76 << 7));
  if ( dword_1C01DE0A4 != 1 )
    goto LABEL_149;
  LOBYTE(v105) = TcpipTraceFiltersExist;
  if ( TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 305) & 0x200) == 0
    || (Microsoft_Windows_TCPIPEnableBits & 4) == 0 )
  {
    goto LABEL_140;
  }
  v149[0] = SpinLock;
  v149[1] = 0LL;
  Template_pqqc(
    v105,
    v102,
    (unsigned int)v149,
    (_DWORD)SpinLock,
    SpinLock[32],
    SpinLock[90],
    *((_BYTE *)SpinLock + 609));
  if ( dword_1C01DE0A4 == 1 )
  {
    LOBYTE(v105) = TcpipTraceFiltersExist;
LABEL_140:
    if ( (!(_BYTE)v105 || (*((_WORD *)SpinLock + 305) & 0x200) != 0) && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v107 = SpinLock[29] & 0x10;
      if ( v107 )
        v108 = 23;
      else
        v108 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v109 = v107 != 0;
      if ( !v107 )
        v35 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v110 = InetFormatSockAddrAtDispatchLevel(
               *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
               (SpinLock[29] & 0x10) != 0,
               1,
               *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
               *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
               *((_WORD *)SpinLock + 57));
      v150[0] = SpinLock;
      v150[1] = 0LL;
      v111 = SOCKADDR_SIZE(v108);
      LOBYTE(v112) = v109;
      v113 = v111;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v112,
        **((_QWORD **)SpinLock + 3),
        *((unsigned __int16 *)SpinLock + 56));
      v114 = SOCKADDR_SIZE(v35);
      Template_qbqbqqqp(
        v116,
        (unsigned int)&TCP_CONNECT_TCB_PROCEEDING,
        (unsigned int)v150,
        v114,
        v115,
        v113,
        v110,
        0,
        0,
        0,
        (char)SpinLock);
    }
  }
LABEL_149:
  _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
  if ( *(_QWORD *)(*((_QWORD *)SpinLock + 63) + 272LL) )
  {
    if ( (int)TcpEnqueueTcbSend((PKSPIN_LOCK)SpinLock) < 0 )
    {
      v117 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v117);
      TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    }
  }
  else if ( TcpTcbSend((KSPIN_LOCK *)SpinLock, NewIrql[0], v122, v77) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql[0]);
  }
  if ( !SpinLock[26] )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( (SpinLock[29] & 1) != 0 && KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 128);
    }
    else
    {
      *((_QWORD *)SpinLock + 64) = 0LL;
      return (__int64)TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 64);
    }
  }
  return result;
}
