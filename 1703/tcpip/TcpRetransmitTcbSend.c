/*
 * XREFs of TcpRetransmitTcbSend @ 0x1C0062D34
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0062A28 (TcpRetransmitTimeout.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpCcmNotifyEvent @ 0x1C0028BF0 (TcpCcmNotifyEvent.c)
 *     TcpTimerReschedule @ 0x1C00604BC (TcpTimerReschedule.c)
 *     TcpScheduleFlushDelay @ 0x1C0060614 (TcpScheduleFlushDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C006E010 (OlmQueryBindingHandleByTcb.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006E540 (TcpComputeRtoTcbSendInternal.c)
 *     TcpTcbChangeFastopenState @ 0x1C0078D64 (TcpTcbChangeFastopenState.c)
 *     _TlgKeywordOn @ 0x1C008707C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00B6ACC (_TlgWrite.c)
 *     TcpAllocateRecoveryTcb @ 0x1C00B95F8 (TcpAllocateRecoveryTcb.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_pq @ 0x1C01191B0 (Template_pq.c)
 *     Template_pqbqbqq @ 0x1C0119228 (Template_pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqqqq @ 0x1C011AE28 (Template_pqqqq.c)
 *     Template_pqqqqqq @ 0x1C011AED0 (Template_pqqqqqq.c)
 *     Template_pqqqqqqqqqqqq @ 0x1C011B238 (Template_pqqqqqqqqqqqq.c)
 *     Template_pqqzq @ 0x1C011B3B0 (Template_pqqzq.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

unsigned __int64 __fastcall TcpRetransmitTcbSend(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // r13d
  char v4; // cl
  char v5; // al
  unsigned __int8 v6; // al
  bool v7; // si
  __int64 v8; // rcx
  unsigned int v9; // edi
  __int64 v10; // rcx
  _QWORD **v11; // rdx
  int v12; // edx
  int v13; // ecx
  char v14; // cl
  char *v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  char *v18; // rcx
  KSPIN_LOCK v19; // rbx
  KSPIN_LOCK *v20; // rdi
  unsigned __int64 v21; // rbx
  int v22; // ebx
  KSPIN_LOCK *v23; // rsi
  int v24; // ecx
  char v25; // r13
  unsigned int v26; // ecx
  KSPIN_LOCK v27; // rdi
  KSPIN_LOCK *v28; // r15
  unsigned __int64 v29; // rdi
  unsigned __int64 v30; // rdi
  int v31; // r11d
  __int64 *v32; // rcx
  unsigned int v33; // edx
  __int64 v34; // rbx
  unsigned __int64 v35; // r10
  __int64 *v36; // r8
  unsigned int v37; // r9d
  unsigned __int64 result; // rax
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // ecx
  unsigned int v43; // edx
  unsigned __int16 v44; // bx
  _QWORD **v45; // rcx
  __int16 v46; // ax
  PDEVICE_OBJECT v47; // rcx
  unsigned __int64 v48; // r8
  __int64 v49; // rcx
  int v50; // eax
  char v51; // cl
  char v52; // cl
  __int16 v53; // cx
  __int64 v54; // rcx
  const GUID *v55; // r8
  const GUID *v56; // r9
  char v57; // al
  int v58; // ecx
  int v59; // eax
  int v60; // ecx
  unsigned __int64 v61; // rdx
  ADDRESS_FAMILY v62; // r15
  int v63; // ecx
  ADDRESS_FAMILY v64; // di
  bool v65; // r12
  int v66; // edx
  __int64 v67; // rax
  char v68; // bl
  __int64 v69; // rsi
  UCHAR v70; // al
  __int64 v71; // rdx
  int v72; // edi
  UCHAR v73; // al
  int v74; // ecx
  __int64 v75; // r8
  __int64 BindingHandleByTcb; // rax
  __int64 v77; // rdx
  ADDRESS_FAMILY v78; // r15
  int v79; // ecx
  ADDRESS_FAMILY v80; // di
  bool v81; // r13
  int v82; // edx
  __int64 v83; // rax
  char v84; // bl
  __int64 v85; // rsi
  UCHAR v86; // al
  __int64 v87; // rdx
  int v88; // edi
  UCHAR v89; // al
  int v90; // ecx
  __int64 v91; // r8
  __int64 v92; // rdx
  __int64 v93; // rcx
  unsigned int v94; // eax
  unsigned int v95; // eax
  __int16 v96; // ax
  int v97; // eax
  PDEVICE_OBJECT v98; // rcx
  __int64 v99; // r9
  __int64 v100; // rdx
  _QWORD *v101; // r14
  char *v102; // rax
  unsigned __int64 v103; // rcx
  UINT32 cData[2]; // [rsp+28h] [rbp-E0h]
  char pData; // [rsp+30h] [rbp-D8h]
  char v106; // [rsp+38h] [rbp-D0h]
  char v107; // [rsp+40h] [rbp-C8h]
  unsigned int v108; // [rsp+88h] [rbp-80h]
  char v109; // [rsp+8Dh] [rbp-7Bh] BYREF
  int v110; // [rsp+90h] [rbp-78h] BYREF
  _DWORD v111[11]; // [rsp+94h] [rbp-74h] BYREF
  _QWORD v112[2]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v113[2]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v114[2]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v115[2]; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v116[2]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v117[2]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v118[2]; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v119[3]; // [rsp+130h] [rbp+28h] BYREF
  char v120[32]; // [rsp+148h] [rbp+40h] BYREF
  int *v121; // [rsp+168h] [rbp+60h]
  __int64 v122; // [rsp+170h] [rbp+68h]
  _DWORD *v123; // [rsp+178h] [rbp+70h]
  __int64 v124; // [rsp+180h] [rbp+78h]
  char *v125; // [rsp+188h] [rbp+80h]
  __int64 v126; // [rsp+190h] [rbp+88h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = *(_BYTE *)(a1 + 560);
  v108 = LockArray_high;
  if ( !v4 )
    ++*(_DWORD *)(a1 + 776);
  if ( (*(_BYTE *)(a1 + 584) & 2) != 0 )
  {
    a2 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL);
    if ( v4 )
      ++*(_DWORD *)(a2 + 4);
    if ( !*(_BYTE *)(a1 + 160) )
      ++*(_DWORD *)(a2 + 8);
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v58 = *(_DWORD *)(a2 + 88);
      if ( v58 != -1 )
      {
        *(_DWORD *)(a2 + 28) += *(_DWORD *)(a1 + 192);
        *(_DWORD *)(a2 + 32) += v58;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 24LL);
      }
      *(_BYTE *)(a2 + 44) = 1;
    }
  }
  v5 = *(_BYTE *)(a1 + 560) + 1;
  if ( *(_BYTE *)(a1 + 560) == 0xFF )
    v5 = -1;
  *(_BYTE *)(a1 + 560) = v5;
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
  {
    LOBYTE(a2) = 1;
    v107 = TcpComputeRtoTcbSendInternal(a1, a2);
    v59 = *(_DWORD *)(a1 + 124);
    v106 = *(_DWORD *)(a1 + 528) >> 13;
    v112[1] = 0LL;
    v60 = *(unsigned __int8 *)(a1 + 560);
    pData = *(_BYTE *)(a1 + 560);
    v112[0] = a1;
    Template_pqqqq(
      v60,
      (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT_ROUND,
      (unsigned int)v112,
      a1,
      v59,
      pData,
      v106,
      v107);
  }
  if ( (*(_BYTE *)(a1 + 122) & 0x3E) == 0x1A )
    TcpTcbChangeFastopenState(a1, 12LL);
  v6 = *(_BYTE *)(a1 + 560);
  if ( *(int *)(a1 + 108) >= 4 )
  {
    v7 = 0;
    if ( v6 == 1 )
    {
      v8 = *(_QWORD *)(a1 + 664);
      if ( (*(_DWORD *)(v8 + 36) & 0x20000) != 0 )
        *(_DWORD *)(v8 + 440) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v8 + 36), 0x20000u);
    }
    else
    {
      if ( v6 >= 3u && *(char *)(a1 + 610) < 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
        LOBYTE(v77) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v77, BindingHandleByTcb);
        *(_WORD *)(a1 + 610) &= ~0x80u;
      }
      if ( *(_BYTE *)(a1 + 560) >= (unsigned int)(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 163LL) >> 1) )
      {
        v41 = *(_QWORD *)(a1 + 664);
        if ( (*(_DWORD *)(v41 + 36) & 0x20000) != 0 )
          ++*(_DWORD *)(v41 + 440);
      }
    }
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v78 = 23;
      v79 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v79 )
        v80 = 23;
      else
        v80 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v81 = v79 != 0;
      if ( !v79 )
        v78 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v82 = *(unsigned __int16 *)(a1 + 114);
      LOBYTE(v82) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
      v83 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              v82,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v84 = *(_BYTE *)(a1 + 560);
      v85 = v83;
      v114[0] = a1;
      v114[1] = 0LL;
      v86 = SOCKADDR_SIZE(v80);
      LOBYTE(v87) = v81;
      v88 = v86;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v87,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v89 = SOCKADDR_SIZE(v78);
      Template_pqbqbqq(
        v90,
        (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT,
        (unsigned int)v114,
        a1,
        v89,
        v91,
        v88,
        v85,
        0,
        v84);
      LockArray_high = v108;
      v7 = 0;
    }
    if ( *(_BYTE *)(a1 + 560) == 1 )
    {
      v9 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( *(_DWORD *)(a1 + 196) == -1 )
      {
        v42 = *(unsigned __int16 *)(a1 + 590);
        v43 = *(_DWORD *)(a1 + 192);
        if ( v43 <= 2 * v42 * *(_DWORD *)(a1 + 164) && (unsigned __int16)v42 > 4u )
        {
          if ( dword_1C01DE0A4 == 1 )
          {
            if ( !TcpipTraceFiltersExist || (v42 = 512, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
            {
              if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
              {
                v115[1] = 0LL;
                v115[0] = a1;
                Template_pqqqqqq(
                  v42,
                  (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
                  (unsigned int)v115,
                  a1,
                  v43,
                  4,
                  0,
                  0,
                  0,
                  0);
              }
            }
          }
          v44 = *(_WORD *)(a1 + 590);
          *(_WORD *)(a1 + 590) = 4;
          if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
          {
            KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            v48 = TcpQueryMicrosecondCount(v9, 0) / 0x3E8uLL;
            if ( TcpPerfImpactedConnectionLogTickCount
              && (int)v48 - TcpPerfImpactedConnectionLogTickCount >= 0
              && (int)v48 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
            {
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            }
            else
            {
              TcpPerfImpactedConnectionLogTickCount = v48;
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
              if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
              {
                v110 = TcpPerfImpactedConnections;
                v111[0] = v44;
                v57 = (*(_BYTE *)(a1 + 606) >> 1) & 3;
                v122 = 4LL;
                v109 = v57;
                v121 = &v110;
                v123 = v111;
                v125 = &v109;
                v124 = 4LL;
                v126 = 1LL;
                TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AED25, v55, v56, 5u, (EVENT_DATA_DESCRIPTOR *)v120);
              }
              _InterlockedExchange(&TcpPerfImpactedConnections, 0);
            }
          }
        }
      }
    }
    if ( (*(_WORD *)(a1 + 120) & 0x600) == 0
      && *(_DWORD *)(a1 + 124) + *(_DWORD *)(a1 + 280) - *(_DWORD *)(a1 + 164) - *(_DWORD *)(a1 + 132) >= 0 )
    {
      if ( TcpAllocateRecoveryTcb(a1) )
      {
        v39 = *(_QWORD *)(a1 + 712);
        *(_WORD *)(a1 + 120) |= 0x600u;
        *(_DWORD *)(v39 + 8) = *(_DWORD *)(a1 + 132);
        *(_DWORD *)(*(_QWORD *)(a1 + 712) + 12LL) = *(_DWORD *)(a1 + 196);
        v40 = *(_QWORD *)(a1 + 712);
        *(_DWORD *)(v40 + 16) = *(_DWORD *)(a1 + 192);
        if ( dword_1C01DE0A4 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v40 = 512LL, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
            {
              v116[0] = a1;
              v116[1] = 0LL;
              Template_pq(v40, &TCP_SPURIOUS_RTO_DETECTION_BEGIN, v116, a1, *(_DWORD *)(a1 + 124));
            }
          }
        }
      }
    }
    v10 = *(_QWORD *)(a1 + 712);
    if ( v10 )
    {
      *(_DWORD *)v10 = *(_DWORD *)(a1 + 132);
      v11 = (_QWORD **)(*(_QWORD *)(a1 + 712) + 24LL);
      v7 = *v11 != 0LL;
      if ( *v11 )
      {
        do
        {
          v45 = (_QWORD **)*v11;
          *v11 = (_QWORD *)**v11;
          FsbFree(v45);
          v11 = (_QWORD **)(*(_QWORD *)(a1 + 712) + 24LL);
        }
        while ( *v11 );
        *(_DWORD *)(*(_QWORD *)(a1 + 712) + 32LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 712) + 36LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 712) + 40LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 712) + 48LL) = 0;
        v10 = *(_QWORD *)(a1 + 712);
        *(_DWORD *)(v10 + 52) = *(_DWORD *)(a1 + 124);
      }
      if ( dword_1C01DE0A4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v10 = 512LL, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            v117[1] = 0LL;
            v117[0] = a1;
            cData[0] = *(_DWORD *)(a1 + 124);
            Template_pqqzq(
              v10,
              &TCP_FLUSH_SACK,
              v117,
              a1,
              *(_QWORD *)cData,
              0,
              L"Send retransmit exiting loss recovery",
              0);
          }
        }
      }
    }
    TcpCcmNotifyEvent(a1, 1u, 0, 0, cData[0], 0);
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v13 = 512, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x20000) != 0 )
        {
          v118[0] = a1;
          v118[1] = 0LL;
          Template_pqqqqqqqqqqqq(v13, v12, (unsigned int)v118, a1, *(_DWORD *)(a1 + 192), *(_DWORD *)(a1 + 196));
        }
      }
    }
    if ( *(_BYTE *)(a1 + 160) )
    {
      *(_DWORD *)(a1 + 116) &= ~0x8000000u;
      *(_WORD *)(a1 + 120) &= ~0x80u;
      *(_BYTE *)(a1 + 160) = 0;
    }
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v13 = 512, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
        {
          v119[0] = a1;
          v119[1] = 0LL;
          Template_pqq(
            v13,
            (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
            (unsigned int)v119,
            a1,
            *(_DWORD *)(a1 + 124),
            *(_DWORD *)(a1 + 132));
        }
      }
    }
    v14 = *(_BYTE *)(a1 + 601);
    if ( (v14 & 4) == 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 216LL)
      || (v14 & 0x10) != 0
      || *(_WORD *)(a1 + 586) < 0x12Cu )
    {
      goto LABEL_42;
    }
    v46 = *(_WORD *)(a1 + 120) & 0xCFFF | 0x1000;
    *(_WORD *)(a1 + 120) = v46;
    if ( (v46 & 0x4000) != 0 )
    {
      v47 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_42;
      }
      v92 = 17LL;
    }
    else
    {
      if ( !v7 )
      {
        v47 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v92 = 19LL;
          goto LABEL_195;
        }
LABEL_42:
        if ( (*(_BYTE *)(a1 + 584) & 4) != 0 )
        {
          v93 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL);
          v94 = *(_DWORD *)(a1 + 196);
          if ( v94 > *(_DWORD *)(v93 + 76) )
            *(_DWORD *)(v93 + 76) = v94;
          v95 = *(_DWORD *)(a1 + 196);
          if ( v95 < *(_DWORD *)(v93 + 80) )
            *(_DWORD *)(v93 + 80) = v95;
        }
        goto LABEL_43;
      }
      *(_WORD *)(a1 + 120) = v46 & 0xCFFF;
      v47 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_42;
      }
      v92 = 18LL;
    }
LABEL_195:
    WPP_SF_q(*((_QWORD *)v47 + 3), v92, &WPP_c854ed953d403cb9a83a685edabf52f4_Traceguids, a1);
    goto LABEL_42;
  }
  ++*(_BYTE *)(a1 + 780);
  if ( v6 == 1 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 92);
    v49 = *(_QWORD *)(a1 + 664);
    if ( (*(_DWORD *)(v49 + 36) & 0x20000) != 0 )
      *(_DWORD *)(v49 + 440) = 0;
    else
      _InterlockedOr((volatile signed __int32 *)(v49 + 36), 0x20000u);
  }
  else if ( v6 >= *(_BYTE *)(a1 + 597) )
  {
    v54 = *(_QWORD *)(a1 + 664);
    if ( (*(_DWORD *)(v54 + 36) & 0x20000) != 0 )
      ++*(_DWORD *)(v54 + 440);
  }
  if ( !*(_DWORD *)(a1 + 148) )
    *(_DWORD *)(a1 + 116) |= 0x200000u;
  v50 = *(_DWORD *)(a1 + 612);
  if ( (v50 & 0x4000) != 0 && *(_BYTE *)(a1 + 560) > 1u )
    *(_DWORD *)(a1 + 612) = v50 & 0xFFFE3FFF;
  v51 = *(_BYTE *)(a1 + 601);
  if ( (v51 & 0x20) != 0
    && ((*(_DWORD *)(a1 + 564) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 217LL))
    && *(_BYTE *)(a1 + 560) > 1u )
  {
    *(_BYTE *)(a1 + 609) = 0;
    *(_BYTE *)(a1 + 601) = v51 & 0xDF;
    if ( *(_DWORD *)(a1 + 568) > 0xFFFFu )
    {
      *(_DWORD *)(a1 + 568) = 0xFFFF;
      *(_DWORD *)(a1 + 360) = 0xFFFF;
    }
  }
  v52 = *(_BYTE *)(a1 + 601);
  if ( (v52 & 0x10) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 185LL) && *(_BYTE *)(a1 + 560) > 1u )
    *(_BYTE *)(a1 + 601) = v52 & 0xEF;
  v53 = (*(_WORD *)(a1 + 122) >> 1) & 0x1F;
  if ( (unsigned __int16)(v53 - 4) <= 1u )
  {
    TcpTcbChangeFastopenState(a1, 16LL);
    v61 = (unsigned __int64)LockArray_high << 7;
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v61 + 88);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v61 + 96);
  }
  else if ( ((v53 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 560) == 1 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 96);
  }
  if ( *(_WORD *)(a1 + 584) )
    *(_BYTE *)(*(_QWORD *)(a1 + 688) + 80LL) ^= (*(_BYTE *)(a1 + 560) ^ *(_BYTE *)(*(_QWORD *)(a1 + 688) + 80LL)) & 7;
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    v62 = 23;
    v63 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( v63 )
      v64 = 23;
    else
      v64 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v65 = v63 != 0;
    if ( !v63 )
      v62 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v66 = *(unsigned __int16 *)(a1 + 114);
    LOBYTE(v66) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
    v67 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
            v66,
            1,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v68 = *(_BYTE *)(a1 + 560);
    v69 = v67;
    v113[0] = a1;
    v113[1] = 0LL;
    v70 = SOCKADDR_SIZE(v64);
    LOBYTE(v71) = v65;
    v72 = v70;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v71,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v73 = SOCKADDR_SIZE(v62);
    Template_pqbqbqq(v74, (unsigned int)&TCP_CONNECT_RETRANSMIT, (unsigned int)v113, a1, v73, v75, v72, v69, 0, v68);
  }
LABEL_43:
  if ( (*(_DWORD *)(a1 + 612) & 0x80u) == 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
      v15 = (char *)qword_1C01E5298;
      v16 = a1 + 520;
      *(_DWORD *)(a1 + 116) |= 0x2000000u;
      v17 = (unsigned __int64)LockArray_high << 6;
      v18 = &v15[v17];
      *(_QWORD *)(a1 + 520) = 0LL;
      if ( *((_QWORD *)v18 + 1) )
      {
        **((_QWORD **)v18 + 2) = v16;
        v18 = (char *)qword_1C01E5298 + v17;
      }
      else
      {
        *((_QWORD *)v18 + 1) = v16;
      }
      *((_QWORD *)v18 + 2) = v16;
      if ( !*(_DWORD *)v18 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v19 = MEMORY[0xFFFFF78000000008];
          v20 = &TimerTable[51 * LockArray_high];
          if ( MEMORY[0xFFFFF78000000008] != v20[3] )
          {
            v20[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * LockArray_high],
                       MEMORY[0xFFFFF78000000008]);
            v20[3] = v19;
          }
          v21 = v20[2];
        }
        else
        {
          v21 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v22 = v21 / 0x3E8 + 10;
        if ( !v22 )
          v22 = 1;
        v23 = &TimerTable[51 * LockArray_high];
        KeAcquireSpinLockAtDpcLevel(v23);
        if ( (v23[1] & 8) == 0 )
          goto LABEL_64;
        v24 = *((_DWORD *)v23 + 87);
        v25 = 0;
        if ( !v24 || v22 - v24 < 0 )
        {
          *((_DWORD *)v23 + 87) = v22;
          v25 = 1;
        }
        v26 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v27 = MEMORY[0xFFFFF78000000008];
          v28 = &TimerTable[51 * v26];
          if ( MEMORY[0xFFFFF78000000008] != v28[3] )
          {
            v28[2] = TcpConvertPerformanceCounterToMicroseconds(
                       (__int64)&TimerTable[51 * v26],
                       MEMORY[0xFFFFF78000000008]);
            v28[3] = v27;
          }
          v29 = v28[2];
        }
        else
        {
          v29 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v30 = v29 / 0x3E8;
        if ( !v25 )
        {
          if ( (__int64)(10000 * (v22 - (unsigned __int64)(unsigned int)v30)) >= (__int64)(v23[19]
                                                                                         - v23[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_63;
          ++*((_DWORD *)v23 + 42);
        }
        v96 = *((_WORD *)v23 + 4);
        if ( (v96 & 2) == 0 )
        {
          if ( (v96 & 4) != 0 )
          {
            v98 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_63;
            }
            v99 = (char *)v23
                - (char *)TimerTable
                + ((unsigned __int128)(((char *)v23 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v100 = 11LL;
          }
          else
          {
            *((_WORD *)v23 + 4) = v96 | 4;
            v97 = v30 + 10;
            if ( (_DWORD)v30 == -10 )
              v97 = 1;
            *((_DWORD *)v23 + 87) = v97;
            TcpTimerReschedule((__int64)v23, v30);
            v98 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_63;
            }
            v99 = (char *)v23
                - (char *)TimerTable
                + ((unsigned __int128)(((char *)v23 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v100 = 10LL;
          }
          WPP_SF_Dd(
            *((_QWORD *)v98 + 3),
            v100,
            &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
            ((unsigned __int64)v99 >> 63) + (v99 >> 8),
            v30);
        }
LABEL_63:
        LockArray_high = v108;
LABEL_64:
        KeReleaseSpinLockFromDpcLevel(v23);
      }
    }
  }
  memset(&v111[3], 0, 0x20uLL);
  v31 = *(_DWORD *)(a1 + 124);
  v32 = *(__int64 **)(a1 + 288);
  v33 = 0;
  v34 = *(_QWORD *)(a1 + 280);
  v111[1] = v31;
  *(_QWORD *)&v111[3] = v32;
  if ( v32 )
  {
    v35 = v32[3];
    v36 = (__int64 *)v32[1];
    v37 = *((_DWORD *)v32 + 4);
    *(_QWORD *)&v111[5] = v35;
    *(_QWORD *)&v111[7] = v36;
    v111[9] = v37;
  }
  else
  {
    v37 = v111[9];
    v36 = *(__int64 **)&v111[7];
    v35 = *(_QWORD *)&v111[5];
  }
  result = 0LL;
  if ( v34 )
  {
    if ( !v35 )
    {
      do
      {
        v32 = (__int64 *)*v32;
        v33 -= v111[5];
        result = v33;
        v35 = v32[3];
        v36 = (__int64 *)v32[1];
        v37 = *((_DWORD *)v32 + 4);
        *(_QWORD *)&v111[5] = v35;
        *(_QWORD *)&v111[7] = v36;
        v111[9] = v37;
      }
      while ( v33 >= v35 );
      *(_QWORD *)&v111[3] = v32;
    }
    if ( v33 )
    {
      v35 -= v33;
      result = *((_DWORD *)v36 + 10) - v37;
      *(_QWORD *)&v111[5] = v35;
      if ( v33 >= (unsigned int)result )
      {
        do
        {
          v36 = (__int64 *)*v36;
          v33 -= result;
          result = *((unsigned int *)v36 + 10);
        }
        while ( v33 >= (unsigned int)result );
        *(_QWORD *)&v111[7] = v36;
        v37 = v33;
        v111[9] = v33;
      }
      else
      {
        v37 += v33;
        v111[9] = v37;
      }
    }
  }
  else
  {
    v32 = 0LL;
    *(_QWORD *)&v111[3] = 0LL;
  }
  *(_DWORD *)(a1 + 128) = v31;
  *(_QWORD *)(a1 + 304) = v32;
  if ( v32 )
  {
    *(_QWORD *)(a1 + 312) = v35;
    *(_QWORD *)(a1 + 320) = v36;
    *(_DWORD *)(a1 + 328) = v37;
  }
  *(_DWORD *)(a1 + 116) |= 0x10000u;
  if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    *(_DWORD *)(a1 + 116) |= 0x2000000u;
    v101 = (_QWORD *)(a1 + 520);
    v102 = (char *)qword_1C01E5298;
    v103 = (unsigned __int64)LockArray_high << 6;
    *v101 = 0LL;
    if ( *(_QWORD *)&v102[v103 + 8] )
    {
      **(_QWORD **)&v102[v103 + 16] = v101;
      v102 = (char *)qword_1C01E5298;
    }
    else
    {
      *(_QWORD *)&v102[v103 + 8] = v101;
    }
    *(_QWORD *)&v102[v103 + 16] = v101;
    return (unsigned __int64)TcpScheduleFlushDelay(LockArray_high);
  }
  return result;
}
