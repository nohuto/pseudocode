/*
 * XREFs of TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0071EF8
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0070C70 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitWorkQueueRoutine @ 0x1C011E530 (TcpCreateAndConnectTcbRateLimitWorkQueueRoutine.c)
 * Callees:
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpWsdProcessConnectionSetup @ 0x1C0072764 (TcpWsdProcessConnectionSetup.c)
 *     MD5ComputeTransform @ 0x1C00727C8 (MD5ComputeTransform.c)
 *     TcpInsertTcb @ 0x1C0073010 (TcpInsertTcb.c)
 *     TcpUpdateIsnPartition @ 0x1C0075280 (TcpUpdateIsnPartition.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     InetInspectConnectComplete @ 0x1C0118690 (InetInspectConnectComplete.c)
 *     InetGetRandomRngNumber @ 0x1C0118FCC (InetGetRandomRngNumber.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCloseTcb @ 0x1C011D914 (TcpCloseTcb.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C011E55C (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     Template_pqqc @ 0x1C0122820 (Template_pqqc.c)
 *     Template_pqz @ 0x1C0122B0C (Template_pqz.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C012CC70 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbRateLimitComplete(__int64 a1)
{
  int v2; // ecx
  unsigned int v3; // r13d
  bool v4; // zf
  __int64 v5; // rcx
  _DWORD *v6; // rax
  char v7; // al
  char v8; // al
  char v9; // r9
  __int64 v10; // r10
  unsigned __int8 v11; // r8
  int *v12; // rax
  int v13; // r11d
  int v14; // edx
  unsigned __int8 v15; // al
  unsigned __int8 v16; // dl
  unsigned __int8 v17; // cl
  __int64 v18; // r8
  unsigned int v19; // r9d
  unsigned int v20; // r11d
  unsigned int v21; // r10d
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 *v24; // rdx
  __int64 v25; // rax
  __int16 v26; // ax
  int v27; // ecx
  __int64 v28; // rdi
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r15
  int v32; // ebx
  __int64 v33; // r8
  unsigned int v34; // esi
  ADDRESS_FAMILY v35; // r12
  int v36; // ebx
  int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // rbx
  _QWORD *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r15
  int v44; // edi
  int v45; // edi
  int v46; // ebx
  KSPIN_LOCK *v47; // rsi
  unsigned int LockArray_high; // r15d
  signed int inserted; // eax
  signed int v50; // ebx
  __int64 *v51; // rdx
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 *v54; // rcx
  KSPIN_LOCK v55; // rbx
  KSPIN_LOCK *v56; // rdi
  unsigned __int64 v57; // rbx
  __int64 v58; // rsi
  __int64 *v59; // rax
  __int64 v60; // r13
  unsigned __int64 v61; // rbx
  void *v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rdi
  KSPIN_LOCK *v65; // rcx
  ULONG ActiveProcessorCount; // eax
  __int64 v67; // r11
  ULONG v68; // r15d
  unsigned int i; // edi
  unsigned __int8 v70; // si
  __int64 v71; // r15
  volatile signed __int32 *v72; // rdi
  __int64 v73; // rax
  __int16 v74; // si
  unsigned int v75; // esi
  signed __int32 v76; // esi
  char *v77; // rdi
  char *v78; // rdi
  int v79; // edx
  int v80; // ecx
  __int64 v81; // rax
  __int64 v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 result; // rax
  unsigned int v86; // edx
  __int64 v87; // rcx
  KIRQL v88; // di
  KSPIN_LOCK *v89; // rcx
  int v90; // ebx
  KIRQL v91; // dl
  __int64 v92; // rdi
  UCHAR v93; // al
  __int64 v94; // rdx
  int v95; // ebx
  UCHAR v96; // al
  __int64 v97; // rdx
  int v98; // ecx
  int v99; // ecx
  ADDRESS_FAMILY v100; // bx
  bool v101; // r15
  __int16 RandomRngNumber; // ax
  int v103; // ecx
  ADDRESS_FAMILY v104; // di
  bool v105; // r15
  __int64 v106; // rsi
  UCHAR v107; // al
  __int64 v108; // rdx
  int v109; // edi
  UCHAR v110; // al
  __int64 v111; // rdx
  int v112; // ecx
  signed int v113; // edi
  KIRQL v114; // bl
  int v115; // [rsp+30h] [rbp-D8h]
  KIRQL NewIrql[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v117; // [rsp+70h] [rbp-98h] BYREF
  __int16 v118; // [rsp+78h] [rbp-90h] BYREF
  __int16 v119; // [rsp+80h] [rbp-88h]
  __int16 v120; // [rsp+88h] [rbp-80h]
  __int16 v121; // [rsp+90h] [rbp-78h] BYREF
  __int16 v122; // [rsp+98h] [rbp-70h] BYREF
  __int16 v123; // [rsp+A0h] [rbp-68h]
  __int16 v124; // [rsp+A2h] [rbp-66h]
  unsigned int v125; // [rsp+A4h] [rbp-64h]
  int updated; // [rsp+A8h] [rbp-60h]
  __int64 v127; // [rsp+B0h] [rbp-58h]
  void *Src; // [rsp+B8h] [rbp-50h]
  void *v129; // [rsp+C0h] [rbp-48h]
  __int16 Argument2[2]; // [rsp+C8h] [rbp-40h] BYREF
  int v131; // [rsp+CCh] [rbp-3Ch]
  int v132; // [rsp+D0h] [rbp-38h]
  __int64 v133; // [rsp+D8h] [rbp-30h]
  __int64 v134; // [rsp+E0h] [rbp-28h]
  __int16 v135; // [rsp+E8h] [rbp-20h]
  __int16 v136; // [rsp+EAh] [rbp-1Eh]
  int v137; // [rsp+ECh] [rbp-1Ch]
  int v138; // [rsp+F0h] [rbp-18h]
  int v139; // [rsp+F4h] [rbp-14h]
  _QWORD v140[5]; // [rsp+F8h] [rbp-10h] BYREF
  int v141; // [rsp+120h] [rbp+18h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v143[2]; // [rsp+140h] [rbp+38h] BYREF
  _QWORD v144[2]; // [rsp+150h] [rbp+48h] BYREF
  _QWORD v145[2]; // [rsp+160h] [rbp+58h] BYREF
  _QWORD v146[2]; // [rsp+170h] [rbp+68h] BYREF
  _QWORD v147[2]; // [rsp+180h] [rbp+78h] BYREF

  v2 = *(_DWORD *)(a1 + 164);
  *(_DWORD *)(a1 + 196) = -1;
  *(_DWORD *)(a1 + 504) = 0;
  *(_DWORD *)(a1 + 148) = 2 * v2;
  v3 = 32;
  *(_DWORD *)(a1 + 192) = 10 * v2;
  v4 = *(_DWORD *)(a1 + 108) == 2;
  *(_DWORD *)(a1 + 508) = *(unsigned __int16 *)(a1 + 564) << 10;
  if ( v4 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v6 = (_DWORD *)(v5 + 192);
    if ( *(_DWORD *)(v5 + 192) == -2 )
      v6 = (_DWORD *)(v5 + 188);
    if ( !*v6 || (v7 = 1, (*(_BYTE *)(a1 + 575) & 0x18) == 8) )
      v7 = 0;
    *(_BYTE *)(a1 + 576) ^= (*(_BYTE *)(a1 + 576) ^ (32 * v7)) & 0x20;
    v8 = TcpWsdProcessConnectionSetup(a1);
    v9 = *(_BYTE *)(a1 + 576);
    if ( (v9 & 0x20) != 0 )
    {
      if ( v8 )
      {
        *(_BYTE *)(a1 + 585) = 2;
        if ( (v9 & 2) != 0 && *(_DWORD *)(a1 + 544) > 0x3FFFCu )
          *(_DWORD *)(a1 + 544) = 262140;
      }
      else
      {
        v10 = *(_QWORD *)(a1 + 16);
        v11 = 0;
        if ( (v9 & 2) == 0 )
          goto LABEL_9;
        v86 = *(_DWORD *)(a1 + 544);
        v11 = 0;
        if ( v86 > 0xFFFF )
        {
          do
            ++v11;
          while ( v86 >> v11 > 0xFFFF );
        }
        if ( (*(_BYTE *)(a1 + 579) & 0x40) != 0 )
        {
LABEL_9:
          v12 = (int *)(v10 + 192);
          v13 = *(_DWORD *)(v10 + 192);
          if ( v13 == -2 )
            v12 = (int *)(v10 + 188);
          v14 = *v12;
          if ( *v12 > 0 && (*(_BYTE *)(a1 + 575) & 0x18) == 0x10 )
          {
            v11 = 2;
          }
          else
          {
            if ( v14 )
            {
              switch ( v14 )
              {
                case 1:
                  v15 = 2;
                  break;
                case 2:
                  v15 = 4;
                  break;
                case 3:
                  v15 = 8;
                  break;
                default:
                  v15 = 14;
                  break;
              }
            }
            else
            {
              v15 = 0;
            }
            if ( v15 == v11 && !*(_BYTE *)(v10 + 152) && v13 == -2 )
            {
              v87 = (unsigned int)(v14 + 1);
              if ( (int)v87 >= 4 )
                v87 = 4LL;
              v15 = TcpRcvWindScaleFactorFromAutoTuningLevel(v87);
            }
            v16 = v15;
            if ( v15 <= v11 )
              v16 = v11;
            v11 = v16;
          }
        }
        *(_BYTE *)(a1 + 585) = v11;
        if ( (v9 & 2) == 0 )
        {
          v17 = v11;
          v18 = *(unsigned int *)(a1 + 164);
          v19 = 1 << v17;
          if ( *(_DWORD *)(a1 + 544) > (unsigned int)(1 << v17) )
            v19 = *(_DWORD *)(a1 + 544);
          v20 = 0xFFFF << v17;
          *(_DWORD *)(a1 + 544) = v19;
          if ( (_DWORD)v18 )
          {
            v21 = v19 / (unsigned int)v18;
            if ( v19 / (unsigned int)v18 < 4 )
            {
              v22 = (unsigned int)(4 * v18);
            }
            else if ( v19 == v21 * (_DWORD)v18 )
            {
              v22 = v19;
            }
            else
            {
              v22 = ++v21 * v18;
            }
            if ( v22 > v20 )
            {
              if ( v20 == v21 * (_DWORD)v18 )
                LODWORD(v22) = v20;
              else
                LODWORD(v22) = v18 * (v20 / (unsigned int)v18);
            }
            *(_DWORD *)(a1 + 544) = v22;
          }
          *(_DWORD *)(a1 + 116) |= 0x800u;
        }
      }
    }
    else
    {
      *(_BYTE *)(a1 + 585) = 0;
      if ( (v9 & 2) != 0 && *(_DWORD *)(a1 + 544) > 0xFFFFu )
        *(_DWORD *)(a1 + 544) = 0xFFFF;
    }
  }
  v23 = *(_QWORD *)(a1 + 16);
  v24 = *(__int64 **)(a1 + 24);
  v140[4] = 6LL;
  v140[1] = 0LL;
  v140[0] = *(_QWORD *)(v23 + 40);
  v25 = *v24;
  v141 = 0;
  v140[2] = **(_QWORD **)(v25 + 16);
  v140[3] = v24[2];
  v26 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v23 + 48) + 8LL))(v140);
  v27 = (int)(*(_DWORD *)(a1 + 540) << 8) >> 8;
  *(_WORD *)(a1 + 170) = v26;
  if ( v27 != TcpGlobalDefaultTemplate
    && dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (dword_1C01CFF34 & 0x40000) != 0 )
  {
    v143[0] = a1;
    v143[1] = 0LL;
    Template_pqz(v27, 4096, (unsigned int)v143, a1, v27, (__int64)L"Updating Template Connect Inspect completed.");
  }
  v28 = *(_QWORD *)(a1 + 16);
  v118 = *(_WORD *)(a1 + 112);
  v117 = *(_WORD *)(a1 + 114);
  v29 = *(_QWORD **)(a1 + 24);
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
    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v117, 2LL, 32LL);
    v38 = 34LL;
  }
  else
  {
    v36 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v31, v33, 0LL) ^ v32;
    v37 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v117, 2LL, 8LL);
    v38 = 10LL;
  }
  v39 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v118, 2LL, v38) ^ v37 ^ v36;
  v40 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 56) = v39 | 0x80000000LL;
  v119 = *(_WORD *)(a1 + 112);
  v120 = *(_WORD *)(a1 + 114);
  v41 = *(_QWORD **)(a1 + 24);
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
  v45 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v43, *(unsigned __int16 *)(v40 + 72), 0LL) ^ v44;
  v122 = v119;
  v121 = v120;
  if ( *(_WORD *)(v40 + 24) != 23 )
  {
    v34 = 10;
    v3 = 8;
  }
  v46 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v121, 2LL, v3);
  *(_QWORD *)(a1 + 80) = v45 ^ (v46 ^ (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v122, 2LL, v34)) & 0x7FFFFFC0 | 0x80000000LL;
  if ( (*(_BYTE *)(a1 + 123) & 1) != 0 )
  {
    v88 = KfRaiseIrql(2u);
    v89 = *(KSPIN_LOCK **)(a1 + 640);
    NewIrql[0] = v88;
    v90 = InetInspectConnectComplete(v89, 0, v115, (__int64)&NewIrql[1]);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1);
    if ( v90 < 0 )
    {
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v144[1] = 0LL;
        v144[0] = a1;
        Template_qbqbqqqpx(
          1,
          (unsigned int)&TCP_CONNECT_TCB_FAIL_INSPECT_CONNECT_COMPLETE,
          (unsigned int)v144,
          0,
          0LL,
          0,
          0LL,
          v90,
          0,
          0,
          a1,
          0);
      }
      TcpShutdownTcb((unsigned __int16 *)a1, v90, 0);
      v91 = v88;
      goto LABEL_123;
    }
    *(_DWORD *)(a1 + 588) ^= (*(_DWORD *)(a1 + 588) ^ (NewIrql[1] << 12)) & 0x1000;
  }
  else
  {
    NewIrql[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
  }
  v47 = (KSPIN_LOCK *)((char *)TcpCreateAndConnectTcbCancelQueue + 120 * *(unsigned int *)(a1 + 464));
  KeAcquireSpinLockAtDpcLevel(v47);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v125 = LockArray_high;
  *(_BYTE *)(a1 + 468) = 1;
  if ( *(_BYTE *)(a1 + 469) )
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v99 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v99 )
        v100 = 23;
      else
        v100 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v101 = v99 != 0;
      if ( !v99 )
        v35 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v92 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v145[0] = a1;
      v145[1] = 0LL;
      v93 = SOCKADDR_SIZE(v100);
      LOBYTE(v94) = v101;
      v95 = v93;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v94,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v96 = SOCKADDR_SIZE(v35);
      Template_qbqbqqqpx(
        v98,
        (unsigned int)&TCP_CONNECT_TCB_CANCEL,
        (unsigned int)v145,
        v96,
        v97,
        v95,
        v92,
        0,
        0,
        0,
        a1,
        0);
    }
    KeReleaseSpinLockFromDpcLevel(v47);
    TcpShutdownTcb((unsigned __int16 *)a1, 0xC0000120, 0);
    goto LABEL_122;
  }
  KeReleaseSpinLockFromDpcLevel(v47);
  inserted = TcpInsertTcb(a1, 0LL, LockArray_high);
  v50 = inserted;
  if ( inserted < 0 )
  {
    TcpShutdownTcb((unsigned __int16 *)a1, inserted, 0);
    if ( v50 == -1073741302 )
      TcpCreateAndConnectTcbTimeWaitCollision();
LABEL_122:
    v91 = NewIrql[0];
LABEL_123:
    KeReleaseSpinLock((PKSPIN_LOCK)a1, v91);
    return TcpCloseTcb((PKSPIN_LOCK)a1);
  }
  v51 = *(__int64 **)(a1 + 24);
  v52 = *(_QWORD *)(a1 + 16);
  v131 = 1;
  v132 = 3;
  v53 = *v51;
  Argument2[0] = *(_WORD *)(v52 + 24);
  v54 = *(__int64 **)(v53 + 16);
  v133 = *v54;
  v134 = v51[2];
  v135 = *(_WORD *)(a1 + 112);
  v136 = *(_WORD *)(a1 + 114);
  v137 = *((_DWORD *)v54 + 2);
  v138 = *((_DWORD *)v51 + 2);
  v139 = *(_DWORD *)(*(_QWORD *)(v53 + 8) + 8LL);
  ExNotifyCallback(TcpCcbObject, (PVOID)1, Argument2);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v55 = MEMORY[0xFFFFF78000000008];
    v56 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v56[3] )
    {
      v56[2] = TcpConvertPerformanceCounterToMicroseconds(
                 (__int64)&TimerTable[51 * LockArray_high],
                 MEMORY[0xFFFFF78000000008]);
      v56[3] = v55;
    }
    v57 = v56[2];
  }
  else
  {
    v57 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v58 = *(_QWORD *)(a1 + 56);
  v124 = *(_WORD *)(a1 + 114);
  v123 = *(_WORD *)(a1 + 112);
  v59 = *(__int64 **)(a1 + 24);
  v60 = LockArray_high;
  v61 = v57 / 0x3E8;
  v62 = (void *)v59[2];
  v63 = *v59;
  v129 = v62;
  Src = **(void ***)(v63 + 16);
  v64 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 80LL);
  v65 = &TimerTable[51 * LockArray_high];
  v127 = v64;
  if ( (unsigned int)(v61 - *((_DWORD *)v65 + 88)) >= 0xA )
  {
    *((_DWORD *)v65 + 88) = v61;
    if ( *((int *)v65 + 97) < 0 )
      ++*((_DWORD *)v65 + 98);
    *((_DWORD *)v65 + 97) = 50;
    _InterlockedAdd(&dword_1C01CF3B8, 1u);
    if ( !KeTestSpinLock(&AfIsnLock) )
    {
      _InterlockedDecrement(&dword_1C01CF3B8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&AfIsnLock, &LockHandle);
      _InterlockedAdd(&dword_1C01CF3B8, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v67 = AfIsnListHead;
    v68 = ActiveProcessorCount;
    if ( (__int64 *)AfIsnListHead != &AfIsnListHead )
    {
      do
      {
        for ( i = HIDWORD(KeGetPcr()[1].LockArray); i < *(unsigned __int16 *)(v67 + 16); i += v68 )
          TcpUpdateIsnPartition(*(_QWORD *)(v67 + 32) + 12LL * i, (unsigned int)v61);
        v67 = *(_QWORD *)v67;
      }
      while ( (__int64 *)v67 != &AfIsnListHead );
      v64 = v127;
    }
    _InterlockedDecrement(&dword_1C01CF3B8);
  }
  v70 = v58 & 3;
  v71 = *(_QWORD *)(*(_QWORD *)(v64 + 24) + 8 * v60);
  v72 = (volatile signed __int32 *)(*(_QWORD *)(v64 + 32) + 12LL * v70);
  if ( *((_DWORD *)v72 + 2) && _InterlockedExchangeAdd(v72 + 2, 0xFFFFFFFF) > 1 )
  {
    v73 = *(unsigned __int16 *)(v71 + 80);
    v74 = *(_WORD *)(v71 + 2 * v73 + 82);
    LOWORD(v73) = v73 + 1;
    *(_WORD *)(v71 + 80) = v73;
    if ( (_WORD)v73 == 256 )
    {
      SystemPrng(v71 + 82, 512LL);
      *(_WORD *)(v71 + 80) = 0;
    }
    v75 = v74 & 0x1FFF | 0x2000;
  }
  else if ( v70 % KeQueryActiveProcessorCountEx(0xFFFFu) == v125 )
  {
    v75 = 0;
  }
  else
  {
    updated = TcpUpdateIsnPartition(v72, (unsigned int)v61);
    if ( updated )
    {
      _InterlockedDecrement(v72 + 2);
      RandomRngNumber = InetGetRandomRngNumber(v71 + 80);
      v75 = updated * (RandomRngNumber & 0x1FFF | 0x2000);
    }
    else
    {
      v75 = 0;
    }
  }
  v76 = _InterlockedExchangeAdd(v72, v75);
  memmove((void *)(v71 + 16), Src, *(unsigned __int16 *)(v127 + 20));
  v77 = (char *)(*(unsigned __int16 *)(v127 + 20) + v71 + 16);
  memmove(v77, v129, *(unsigned __int16 *)(v127 + 22));
  v78 = &v77[*(unsigned __int16 *)(v127 + 22)];
  *(_WORD *)v78 = v123;
  *((_WORD *)v78 + 1) = v124;
  v80 = MD5ComputeTransform(v71) + v76;
  v81 = *(_QWORD *)(a1 + 472);
  *(_DWORD *)(a1 + 596) = v80;
  *(_DWORD *)(a1 + 124) = v80;
  *(_DWORD *)(a1 + 128) = v80;
  *(_DWORD *)(a1 + 132) = v80;
  *(_DWORD *)(a1 + 144) = v80;
  v82 = *(_QWORD *)(v81 + 104);
  if ( (unsigned __int64)(v82 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    TcpStartTimerTcbAndTraceInternal(a1, 1LL, (char)v82 / -16, (unsigned int)v61, v125, 1);
  v83 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
  ++*(_DWORD *)(v83 + (v60 << 7));
  if ( dword_1C01C9064 != 1 )
    goto LABEL_71;
  LOBYTE(v83) = TcpipTraceFiltersExist;
  if ( TcpipTraceFiltersExist && (*(_WORD *)(a1 + 586) & 0x1000) == 0 || (Microsoft_Windows_TCPIPEnableBits & 4) == 0 )
    goto LABEL_69;
  v146[0] = a1;
  v146[1] = 0LL;
  Template_pqqc(v83, v79, (unsigned int)v146, a1, *(_DWORD *)(a1 + 128), *(_DWORD *)(a1 + 332), *(_BYTE *)(a1 + 585));
  if ( dword_1C01C9064 == 1 )
  {
    LOBYTE(v83) = TcpipTraceFiltersExist;
LABEL_69:
    if ( (!(_BYTE)v83 || (*(_WORD *)(a1 + 586) & 0x1000) != 0) && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v103 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v103 )
        v104 = 23;
      else
        v104 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v105 = v103 != 0;
      if ( !v103 )
        v35 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v106 = InetFormatSockAddrAtDispatchLevel(
               *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
               ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
               1,
               *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
               *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
               *(_WORD *)(a1 + 114));
      v147[0] = a1;
      v147[1] = 0LL;
      v107 = SOCKADDR_SIZE(v104);
      LOBYTE(v108) = v105;
      v109 = v107;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v108,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v110 = SOCKADDR_SIZE(v35);
      Template_qbqbqqqpx(
        v112,
        (unsigned int)&TCP_CONNECT_TCB_PROCEEDING,
        (unsigned int)v147,
        v110,
        v111,
        v109,
        v106,
        0,
        0,
        0,
        a1,
        0);
    }
  }
LABEL_71:
  _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
  v84 = *(_QWORD *)(a1 + 472);
  if ( *(_QWORD *)(v84 + 272) )
  {
    v113 = TcpEnqueueTcbSend(a1, v84 + 248, 0LL, NewIrql);
    if ( v113 < 0 )
    {
      NewIrql[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
      v114 = NewIrql[0];
      TcpShutdownTcb((unsigned __int16 *)a1, v113, 0);
      KeReleaseSpinLock((PKSPIN_LOCK)a1, v114);
      TcpCloseTcb((PKSPIN_LOCK)a1);
    }
  }
  else if ( TcpTcbSend(a1, NewIrql[0], v125, v61) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)a1, NewIrql[0]);
  }
  if ( !*(_DWORD *)(a1 + 104) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 104), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 1) != 0 && KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 488);
    }
    else
    {
      *(_QWORD *)(a1 + 488) = 0LL;
      return (__int64)TcpCleanupTcbWorkQueueRoutine((_QWORD *)(a1 + 488));
    }
  }
  return result;
}
