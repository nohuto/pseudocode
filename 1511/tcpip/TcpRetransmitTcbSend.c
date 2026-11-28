/*
 * XREFs of TcpRetransmitTcbSend @ 0x1C0058734
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0058534 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpCcmNotifyEvent @ 0x1C0046FC4 (TcpCcmNotifyEvent.c)
 *     TcpScheduleFlushDelay @ 0x1C0054688 (TcpScheduleFlushDelay.c)
 *     TcpTimerReschedule @ 0x1C0060260 (TcpTimerReschedule.c)
 *     TcpComputeRtoTcbSend @ 0x1C0070970 (TcpComputeRtoTcbSend.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C007D350 (OlmQueryBindingHandleByTcb.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_pqbqbqq @ 0x1C0116048 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pq @ 0x1C0117474 (Template_pq.c)
 *     Template_pqqqq @ 0x1C011769C (Template_pqqqq.c)
 *     Template_pqqqqqq @ 0x1C0117740 (Template_pqqqqqq.c)
 *     Template_pqqqqqqqqqqqq @ 0x1C01178E8 (Template_pqqqqqqqqqqqq.c)
 *     Template_pqqzq @ 0x1C0117A58 (Template_pqqzq.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 */

unsigned __int64 __fastcall TcpRetransmitTcbSend(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // r13d
  __int64 v4; // r8
  int v5; // edx
  unsigned int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // edx
  unsigned int v11; // r9d
  char v12; // al
  bool v13; // zf
  char v14; // al
  __int64 v15; // rbx
  unsigned __int8 v16; // al
  bool v17; // si
  __int64 v18; // rcx
  unsigned __int16 v19; // ax
  __int64 v20; // rcx
  _QWORD **v21; // rdx
  unsigned int v22; // r8d
  unsigned int v23; // edx
  unsigned int v24; // eax
  int v25; // r9d
  int v26; // ecx
  int v27; // eax
  int v28; // eax
  char v29; // cl
  char *v30; // rcx
  __int64 v31; // rdx
  unsigned __int64 v32; // r8
  char *v33; // rcx
  KSPIN_LOCK v34; // rbx
  KSPIN_LOCK *v35; // rdi
  unsigned __int64 v36; // rbx
  int v37; // ebx
  KSPIN_LOCK *v38; // rdi
  int v39; // ecx
  int v40; // r11d
  __int64 *v41; // rcx
  unsigned int v42; // edx
  __int64 v43; // rbx
  unsigned __int64 v44; // r10
  __int64 *v45; // r8
  unsigned int v46; // r9d
  unsigned __int64 result; // rax
  unsigned int v48; // ecx
  unsigned int v49; // edx
  unsigned int v50; // ecx
  KSPIN_LOCK *v51; // rdi
  KSPIN_LOCK v52; // rbx
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  _QWORD **v57; // rcx
  __int64 v58; // rcx
  PVOID PoolWithTag; // rax
  __int64 v60; // rcx
  __int64 v61; // rcx
  int v62; // eax
  char v63; // cl
  char v64; // cl
  __int16 v65; // ax
  TraceLoggingHProvider v66; // rcx
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v68; // rbx
  __int16 v69; // cx
  int v70; // ecx
  int v71; // r8d
  unsigned int v72; // eax
  char v73; // al
  ADDRESS_FAMILY v74; // r15
  int v75; // ecx
  ADDRESS_FAMILY v76; // di
  bool v77; // r12
  int v78; // edx
  __int64 v79; // rax
  char v80; // bl
  __int64 v81; // rsi
  UCHAR v82; // al
  __int64 v83; // rdx
  int v84; // edi
  UCHAR v85; // al
  int v86; // ecx
  __int64 v87; // r8
  __int64 BindingHandleByTcb; // rax
  __int64 v89; // rdx
  ADDRESS_FAMILY v90; // r15
  int v91; // ecx
  ADDRESS_FAMILY v92; // di
  bool v93; // r13
  int v94; // edx
  __int64 v95; // rax
  __int64 v96; // rsi
  UCHAR v97; // al
  __int64 v98; // rdx
  int v99; // edi
  UCHAR v100; // al
  int v101; // ecx
  __int64 v102; // r8
  __int64 v103; // rdx
  __int64 v104; // rcx
  unsigned int v105; // eax
  unsigned int v106; // eax
  unsigned __int64 v107; // rbx
  _QWORD *v108; // r14
  char *v109; // rax
  unsigned __int64 v110; // rcx
  __int64 v111; // [rsp+28h] [rbp-E0h]
  __int64 v112; // [rsp+30h] [rbp-D8h]
  unsigned int v113; // [rsp+8Ch] [rbp-7Ch]
  _QWORD v114[4]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v115[2]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v116[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v117[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v118[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v119[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v120; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v121[2]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v122[2]; // [rsp+128h] [rbp+20h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v113 = LockArray_high;
  if ( (*(_BYTE *)(a1 + 552) & 2) != 0 )
  {
    a2 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL);
    if ( *(_BYTE *)(a1 + 528) )
      ++*(_DWORD *)(a2 + 8);
    else
      ++*(_DWORD *)(a2 + 4);
    if ( !*(_BYTE *)(a1 + 164) )
      ++*(_DWORD *)(a2 + 12);
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v70 = *(_DWORD *)(a2 + 100);
      if ( v70 != -1 )
      {
        *(_DWORD *)(a2 + 40) += *(_DWORD *)(a1 + 192);
        *(_DWORD *)(a2 + 44) += v70;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 36LL);
      }
      *(_BYTE *)(a2 + 56) = 1;
    }
  }
  v4 = *(unsigned __int16 *)(a1 + 554);
  if ( (_WORD)v4 != 300 && !*(_BYTE *)(a1 + 528) && *(int *)(a1 + 108) >= 4 && (*(_WORD *)(a1 + 120) & 0x4000) == 0 )
  {
    v5 = *(_DWORD *)(a1 + 496) >> 3;
    v6 = (unsigned int)(v5 + *(_DWORD *)(a1 + 500)) >> 10;
    if ( (_WORD)v4 )
    {
      v7 = (unsigned __int16)v4;
      if ( v6 > (unsigned __int16)v4 )
        v7 = (unsigned int)(v5 + *(_DWORD *)(a1 + 500)) >> 10;
      v6 = v7;
    }
    else
    {
      v71 = *(_DWORD *)(a1 + 532) << 8;
      if ( v71 >> 8 == 7 )
        v72 = 300;
      else
        v72 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v71 >> 8));
      if ( v6 <= v72 )
      {
        if ( v71 >> 8 == 7 )
          v6 = 300;
        else
          v6 = *((_DWORD *)&TcpTemplates + 5 * ((__int64)v71 >> 8));
      }
    }
    if ( (*(_BYTE *)(a1 + 571) & 8) != 0 )
    {
      v8 = 1;
      if ( *(_DWORD *)(a1 + 496) >> 14 > 1u )
        v8 = *(_DWORD *)(a1 + 496) >> 14;
      if ( v8 >= *(unsigned __int16 *)(a1 + 560) )
        v8 = *(unsigned __int16 *)(a1 + 560);
    }
    else
    {
      v8 = *(unsigned __int16 *)(a1 + 560);
    }
    if ( v6 < ((unsigned int)(v5 + *(_DWORD *)(a1 + 500)) >> 10) + v8 + 1 )
      v6 += v8 + 1;
    v9 = *(_DWORD *)(a1 + 548);
    if ( v6 > 0xEA60 )
      v6 = 60000;
    if ( v9 - 1 > 0xFFFFFFFD || (v10 = *(_DWORD *)(a1 + 524), v9 >= v10 + v6) )
    {
      v10 = *(_DWORD *)(a1 + 524);
      if ( v10 >= 0x49D4 || v10 + v6 < 0x49D4 )
      {
        v4 = v6;
LABEL_20:
        a2 = 0x49D4 % (unsigned int)v4;
        v11 = 0x49D4 / (unsigned int)v4 + 1;
        if ( 0x49D4 / (unsigned int)v4 == -1 )
        {
          LOBYTE(v4) = 0;
        }
        else
        {
          v4 = 32LL;
          if ( (v11 & 0xFFFF0000) == 0 )
            v4 = 16LL;
          while ( 1 )
          {
            a2 = (unsigned int)(255 << (v4 - 8));
            if ( ((unsigned int)a2 & v11) != 0 )
              break;
            LOBYTE(v4) = v4 - 8;
          }
          while ( !_bittest((const int *)&v11, (unsigned __int8)(v4 - 1)) )
            LOBYTE(v4) = v4 - 1;
          LOBYTE(v4) = v4 - 1;
        }
        *(_BYTE *)(a1 + 564) = v4;
        goto LABEL_29;
      }
      v9 = 18900;
    }
    v4 = v9 - v10;
    goto LABEL_20;
  }
LABEL_29:
  v12 = *(_BYTE *)(a1 + 528);
  v13 = v12 == -1;
  v14 = v12 + 1;
  *(_BYTE *)(a1 + 528) = v14;
  if ( v13 )
    *(_BYTE *)(a1 + 528) = v14 - 1;
  HIDWORD(v15) = 0;
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
  {
    LODWORD(v15) = *(_DWORD *)(a1 + 496) >> 13;
    v121[1] = 0LL;
    v121[0] = a1;
    v73 = TcpComputeRtoTcbSend(a1, 0LL);
    Template_pqqqq(
      *(unsigned __int8 *)(a1 + 528),
      (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT_ROUND,
      (unsigned int)v121,
      a1,
      *(_DWORD *)(a1 + 124),
      *(_BYTE *)(a1 + 528),
      v15,
      v73);
    v15 = (unsigned int)v15;
  }
  v16 = *(_BYTE *)(a1 + 528);
  if ( *(int *)(a1 + 108) >= 4 )
  {
    v17 = 0;
    if ( v16 == 1 )
    {
      v18 = *(_QWORD *)(a1 + 632);
      if ( (*(_DWORD *)(v18 + 36) & 0x20000) != 0 )
        *(_DWORD *)(v18 + 424) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v18 + 36), 0x20000u);
    }
    else
    {
      if ( v16 >= 3u && (*(_WORD *)(a1 + 578) & 0x400) != 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1, a2, v4);
        LOBYTE(v89) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v89, BindingHandleByTcb);
        *(_WORD *)(a1 + 578) &= ~0x400u;
      }
      if ( *(_BYTE *)(a1 + 528) >= (unsigned int)(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 163LL) >> 1) )
      {
        v58 = *(_QWORD *)(a1 + 632);
        if ( (*(_DWORD *)(v58 + 36) & 0x20000) != 0 )
          ++*(_DWORD *)(v58 + 424);
      }
    }
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v90 = 23;
      v91 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v91 )
        v92 = 23;
      else
        v92 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v93 = v91 != 0;
      if ( !v91 )
        v90 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v94 = *(unsigned __int16 *)(a1 + 114);
      LOBYTE(v94) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
      v95 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              v94,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v15 = *(unsigned __int8 *)(a1 + 528);
      v96 = v95;
      v117[0] = a1;
      v117[1] = 0LL;
      v97 = SOCKADDR_SIZE(v92);
      LOBYTE(v98) = v93;
      v99 = v97;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v98,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v100 = SOCKADDR_SIZE(v90);
      Template_pqbqbqq(
        v101,
        (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT,
        (unsigned int)v117,
        a1,
        v100,
        v102,
        v99,
        v96,
        0,
        v15);
      LockArray_high = v113;
      v17 = 0;
    }
    if ( *(_BYTE *)(a1 + 528) == 1 )
    {
      LODWORD(v15) = HIDWORD(KeGetPcr()[1].LockArray);
      v19 = *(_WORD *)(a1 + 558);
      if ( v19 > 4u && *(_DWORD *)(a1 + 196) == -1 )
      {
        v49 = *(_DWORD *)(a1 + 192);
        v50 = 2 * v19 * *(_DWORD *)(a1 + 168);
        if ( v49 <= v50 )
        {
          if ( dword_1C01B8064 == 1 )
          {
            if ( !TcpipTraceFiltersExist || (v50 = 4096, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
              {
                v115[1] = 0LL;
                v115[0] = a1;
                Template_pqqqqqq(
                  v50,
                  (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
                  (unsigned int)v115,
                  a1,
                  v49,
                  4,
                  0,
                  0,
                  0,
                  0);
              }
            }
          }
          *(_WORD *)(a1 + 558) = 4;
          if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0xA )
          {
            KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v51 = &TimerTable[48 * v15];
              v52 = MEMORY[0xFFFFF78000000008];
              if ( MEMORY[0xFFFFF78000000008] != v51[3] )
              {
                v51[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)v51, MEMORY[0xFFFFF78000000008]);
                v51[3] = v52;
              }
              v53 = v51[2];
            }
            else
            {
              v53 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            v54 = v53 / 0x3E8;
            if ( TcpPerfImpactedConnectionLogTickCount
              && (int)v54 - TcpPerfImpactedConnectionLogTickCount >= 0
              && (int)v54 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
            {
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            }
            else
            {
              TcpPerfImpactedConnectionLogTickCount = v54;
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
              ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
              v68 = ErrorLogEntry;
              if ( ErrorLogEntry )
              {
                memset(ErrorLogEntry, 0, 0x30uLL);
                v68[3] = -2147479418;
                IoWriteErrorLogEntry(v68);
              }
              _InterlockedExchange(&TcpPerfImpactedConnections, 0);
            }
          }
        }
      }
    }
    if ( (*(_WORD *)(a1 + 120) & 0x600) == 0
      && *(_DWORD *)(a1 + 124) + *(_DWORD *)(a1 + 264) - *(_DWORD *)(a1 + 168) - *(_DWORD *)(a1 + 132) >= 0 )
    {
      if ( !*(_QWORD *)(a1 + 688) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x65526354u);
        *(_QWORD *)(a1 + 688) = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, 0x30uLL);
          **(_DWORD **)(a1 + 688) = *(_DWORD *)(a1 + 124);
          *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL) = *(_DWORD *)(a1 + 124);
        }
      }
      v55 = *(_QWORD *)(a1 + 688);
      if ( v55 )
      {
        *(_WORD *)(a1 + 120) |= 0x600u;
        *(_DWORD *)(v55 + 8) = *(_DWORD *)(a1 + 132);
        v56 = *(_QWORD *)(a1 + 688);
        *(_DWORD *)(v56 + 12) = *(_DWORD *)(a1 + 196);
        if ( dword_1C01B8064 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v56 = 4096LL, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
            {
              v119[0] = a1;
              v119[1] = 0LL;
              LODWORD(v111) = *(_DWORD *)(a1 + 124);
              Template_pq(v56, &TCP_SPURIOUS_RTO_DETECTION_BEGIN, v119, a1);
            }
          }
        }
      }
    }
    v20 = *(_QWORD *)(a1 + 688);
    if ( v20 )
    {
      *(_DWORD *)v20 = *(_DWORD *)(a1 + 132);
      v21 = (_QWORD **)(*(_QWORD *)(a1 + 688) + 16LL);
      v17 = *v21 != 0LL;
      if ( *v21 )
      {
        do
        {
          v57 = (_QWORD **)*v21;
          *v21 = (_QWORD *)**v21;
          FsbFree(v57);
          v21 = (_QWORD **)(*(_QWORD *)(a1 + 688) + 16LL);
        }
        while ( *v21 );
        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 24LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 28LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = 0;
        v20 = *(_QWORD *)(a1 + 688);
        *(_DWORD *)(v20 + 44) = *(_DWORD *)(a1 + 124);
      }
      if ( dword_1C01B8064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v20 = 4096LL, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            v116[1] = 0LL;
            v116[0] = a1;
            LODWORD(v111) = *(_DWORD *)(a1 + 124);
            Template_pqqzq(v20, &TCP_FLUSH_SACK, v116, a1, v111, 0, L"Send retransmit exiting loss recovery", 0);
          }
        }
      }
    }
    if ( (*(_BYTE *)(a1 + 567) & 7) == 2 )
    {
      TcpCcmNotifyEvent(a1, 1, 0, 0, v111, 0);
    }
    else
    {
      v22 = *(_DWORD *)(a1 + 192);
      v23 = *(_DWORD *)(a1 + 152);
      v24 = v23;
      v25 = *(_DWORD *)(a1 + 168);
      if ( v22 < v23 )
        v24 = *(_DWORD *)(a1 + 192);
      v26 = 2 * v25;
      if ( 2 * v25 <= v24 >> 1 )
      {
        v48 = *(_DWORD *)(a1 + 152);
        if ( v22 < v23 )
          v48 = *(_DWORD *)(a1 + 192);
        v26 = v48 >> 1;
      }
      v27 = *(_DWORD *)(a1 + 132) - 1;
      *(_DWORD *)(a1 + 196) = v26;
      *(_DWORD *)(a1 + 648) = v27;
      v28 = *(_DWORD *)(a1 + 580);
      *(_DWORD *)(a1 + 192) = v25;
      if ( (v28 & 0x8000) != 0 )
        *(_DWORD *)(a1 + 580) = v28 | 0x20000;
      if ( dword_1C01B8064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v23 = 4096, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x20000) != 0 )
          {
            v118[1] = 0LL;
            v118[0] = a1;
            Template_pqqqqqqqqqqqq(v26, v23, (unsigned int)v118, a1, v25, v26);
          }
        }
      }
    }
    if ( *(_BYTE *)(a1 + 164) )
    {
      *(_DWORD *)(a1 + 116) &= ~0x8000000u;
      *(_WORD *)(a1 + 120) &= ~0x80u;
      *(_BYTE *)(a1 + 164) = 0;
    }
    if ( dword_1C01B8064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v26 = 4096, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
        {
          v120 = (unsigned __int64)a1;
          LODWORD(v112) = *(_DWORD *)(a1 + 132);
          Template_pqq(v26, (unsigned int)&TCP_LOSS_RECOVERY_EXIT, (unsigned int)&v120, a1, *(_DWORD *)(a1 + 124), v112);
        }
      }
    }
    v29 = *(_BYTE *)(a1 + 568);
    if ( (v29 & 4) == 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 212LL)
      || (v29 & 0x10) != 0
      || *(_WORD *)(a1 + 554) < 0x12Cu )
    {
      goto LABEL_71;
    }
    v65 = *(_WORD *)(a1 + 120) & 0xCFFF | 0x1000;
    *(_WORD *)(a1 + 120) = v65;
    if ( (v65 & 0x4000) != 0 )
    {
      v66 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_71;
      }
      v103 = 17LL;
    }
    else
    {
      if ( !v17 )
      {
        v66 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v103 = 19LL;
          goto LABEL_245;
        }
LABEL_71:
        if ( (*(_BYTE *)(a1 + 552) & 4) != 0 )
        {
          v104 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
          v105 = *(_DWORD *)(a1 + 196);
          if ( v105 > *(_DWORD *)(v104 + 76) )
            *(_DWORD *)(v104 + 76) = v105;
          v106 = *(_DWORD *)(a1 + 196);
          if ( v106 < *(_DWORD *)(v104 + 80) )
            *(_DWORD *)(v104 + 80) = v106;
        }
        goto LABEL_72;
      }
      *(_WORD *)(a1 + 120) = v65 & 0xCFFF;
      v66 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_71;
      }
      v103 = 18LL;
    }
LABEL_245:
    WPP_SF_q(*((_QWORD *)v66 + 3), v103, &WPP_bccf33d8074e3ac5b6d333320b62a0a2_Traceguids, a1);
    goto LABEL_71;
  }
  if ( v16 == 1 )
  {
    v60 = *(_QWORD *)(a1 + 632);
    if ( (*(_DWORD *)(v60 + 36) & 0x20000) != 0 )
      *(_DWORD *)(v60 + 424) = 0;
    else
      _InterlockedOr((volatile signed __int32 *)(v60 + 36), 0x20000u);
  }
  else if ( v16 >= *(_BYTE *)(a1 + 565) )
  {
    v61 = *(_QWORD *)(a1 + 632);
    if ( (*(_DWORD *)(v61 + 36) & 0x20000) != 0 )
      ++*(_DWORD *)(v61 + 424);
  }
  if ( !*(_DWORD *)(a1 + 152) )
    *(_DWORD *)(a1 + 116) |= 0x200000u;
  v62 = *(_DWORD *)(a1 + 580);
  if ( (v62 & 0x8000) != 0 && *(_BYTE *)(a1 + 528) > 1u )
    *(_DWORD *)(a1 + 580) = v62 & 0xFFFC7FFF;
  v63 = *(_BYTE *)(a1 + 568);
  if ( (v63 & 0x20) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 213LL) && *(_BYTE *)(a1 + 528) > 1u )
  {
    *(_WORD *)(a1 + 578) |= 1u;
    *(_BYTE *)(a1 + 568) = v63 & 0xDF;
    *(_BYTE *)(a1 + 577) = 0;
    if ( *(_DWORD *)(a1 + 536) > 0xFFFFu )
    {
      *(_DWORD *)(a1 + 536) = 0xFFFF;
      *(_DWORD *)(a1 + 332) = 0xFFFF;
    }
  }
  v64 = *(_BYTE *)(a1 + 568);
  if ( (v64 & 0x10) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 185LL) && *(_BYTE *)(a1 + 528) > 1u )
    *(_BYTE *)(a1 + 568) = v64 & 0xEF;
  if ( *(_WORD *)(a1 + 552) )
    *(_BYTE *)(*(_QWORD *)(a1 + 664) + 80LL) ^= (*(_BYTE *)(a1 + 528) ^ *(_BYTE *)(*(_QWORD *)(a1 + 664) + 80LL)) & 7;
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    v74 = 23;
    v75 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( v75 )
      v76 = 23;
    else
      v76 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v77 = v75 != 0;
    if ( !v75 )
      v74 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v78 = *(unsigned __int16 *)(a1 + 114);
    LOBYTE(v78) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
    v79 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
            v78,
            1,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v80 = *(_BYTE *)(a1 + 528);
    v81 = v79;
    v122[0] = a1;
    v122[1] = 0LL;
    v82 = SOCKADDR_SIZE(v76);
    LOBYTE(v83) = v77;
    v84 = v82;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v83,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v85 = SOCKADDR_SIZE(v74);
    Template_pqbqbqq(v86, (unsigned int)&TCP_CONNECT_RETRANSMIT, (unsigned int)v122, a1, v85, v87, v84, v81, 0, v80);
  }
LABEL_72:
  if ( (*(_DWORD *)(a1 + 580) & 0x80u) == 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
      v30 = (char *)qword_1C01BEEE0;
      v31 = a1 + 488;
      *(_DWORD *)(a1 + 116) |= 0x2000000u;
      v32 = (unsigned __int64)LockArray_high << 6;
      v33 = &v30[v32];
      *(_QWORD *)(a1 + 488) = 0LL;
      if ( *((_QWORD *)v33 + 1) )
      {
        **((_QWORD **)v33 + 2) = v31;
        v33 = (char *)qword_1C01BEEE0 + v32;
      }
      else
      {
        *((_QWORD *)v33 + 1) = v31;
      }
      *((_QWORD *)v33 + 2) = v31;
      if ( !*(_DWORD *)v33 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v34 = MEMORY[0xFFFFF78000000008];
          v35 = &TimerTable[48 * LockArray_high];
          if ( MEMORY[0xFFFFF78000000008] != v35[3] )
          {
            v35[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[48 * LockArray_high],
                       MEMORY[0xFFFFF78000000008]);
            v35[3] = v34;
          }
          v36 = v35[2];
        }
        else
        {
          v36 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v37 = v36 / 0x3E8 + 10;
        if ( !v37 )
          v37 = 1;
        v38 = &TimerTable[48 * LockArray_high];
        KeAcquireSpinLockAtDpcLevel(v38);
        if ( (v38[1] & 8) != 0 )
        {
          v39 = *((_DWORD *)v38 + 81);
          if ( !v39 || v37 - v39 < 0 )
          {
            *((_DWORD *)v38 + 81) = v37;
            v69 = *((_WORD *)v38 + 4);
            if ( (v69 & 2) == 0 )
            {
              if ( (v69 & 4) != 0 )
              {
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    11LL,
                    &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                    ((char *)v38 - (char *)TimerTable) / 384,
                    0);
                }
              }
              else
              {
                *((_WORD *)v38 + 4) = v69 | 4;
                v107 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
                *((_DWORD *)v38 + 81) = v107 + 10;
                if ( (_DWORD)v107 == -10 )
                  *((_DWORD *)v38 + 81) = 1;
                TcpTimerReschedule(v38, (unsigned int)v107);
                if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    10LL,
                    &WPP_269d18ce99b93aae8a8f6072a965ac11_Traceguids,
                    ((char *)v38 - (char *)TimerTable) / 384,
                    v107);
                }
              }
            }
          }
        }
        KeReleaseSpinLockFromDpcLevel(v38);
      }
    }
  }
  memset(v114, 0, sizeof(v114));
  v40 = *(_DWORD *)(a1 + 124);
  v41 = *(__int64 **)(a1 + 272);
  v42 = 0;
  v43 = *(_QWORD *)(a1 + 264);
  v114[0] = v41;
  if ( v41 )
  {
    v44 = v41[3];
    v45 = (__int64 *)v41[1];
    v46 = *((_DWORD *)v41 + 4);
    v114[1] = v44;
    v114[2] = v45;
    LODWORD(v114[3]) = v46;
  }
  else
  {
    v46 = v114[3];
    v45 = (__int64 *)v114[2];
    v44 = v114[1];
  }
  result = 0LL;
  if ( v43 )
  {
    if ( !v44 )
    {
      do
      {
        v41 = (__int64 *)*v41;
        v42 -= LODWORD(v114[1]);
        result = v42;
        v44 = v41[3];
        v45 = (__int64 *)v41[1];
        v46 = *((_DWORD *)v41 + 4);
        v114[1] = v44;
        v114[2] = v45;
        LODWORD(v114[3]) = v46;
      }
      while ( v42 >= v44 );
      v114[0] = v41;
    }
    if ( v42 )
    {
      v44 -= v42;
      result = *((_DWORD *)v45 + 10) - v46;
      v114[1] = v44;
      if ( v42 >= (unsigned int)result )
      {
        do
        {
          v45 = (__int64 *)*v45;
          v42 -= result;
          result = *((unsigned int *)v45 + 10);
        }
        while ( v42 >= (unsigned int)result );
        v114[2] = v45;
        v46 = v42;
        LODWORD(v114[3]) = v42;
      }
      else
      {
        v46 += v42;
        LODWORD(v114[3]) = v46;
      }
    }
  }
  else
  {
    v41 = 0LL;
    v114[0] = 0LL;
  }
  *(_DWORD *)(a1 + 128) = v40;
  *(_QWORD *)(a1 + 288) = v41;
  if ( v41 )
  {
    *(_QWORD *)(a1 + 296) = v44;
    *(_QWORD *)(a1 + 304) = v45;
    *(_DWORD *)(a1 + 312) = v46;
  }
  *(_DWORD *)(a1 + 116) |= 0x10000u;
  if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x2000000u;
    v108 = (_QWORD *)(a1 + 488);
    v109 = (char *)qword_1C01BEEE0;
    v110 = (unsigned __int64)LockArray_high << 6;
    *v108 = 0LL;
    if ( *(_QWORD *)&v109[v110 + 8] )
    {
      **(_QWORD **)&v109[v110 + 16] = v108;
      v109 = (char *)qword_1C01BEEE0;
    }
    else
    {
      *(_QWORD *)&v109[v110 + 8] = v108;
    }
    *(_QWORD *)&v109[v110 + 16] = v108;
    return (unsigned __int64)TcpScheduleFlushDelay(LockArray_high);
  }
  return result;
}
