/*
 * XREFs of TcpRetransmitTcbSend @ 0x1C0005B44
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0005828 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpTimerReschedule @ 0x1C0002A40 (TcpTimerReschedule.c)
 *     TcpScheduleFlushDelay @ 0x1C0003368 (TcpScheduleFlushDelay.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0013730 (TcpComputeRtoTcbSendInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C001D69C (OlmQueryBindingHandleByTcb.c)
 *     TcpCcmNotifyEvent @ 0x1C00415D0 (TcpCcmNotifyEvent.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     _TlgKeywordOn @ 0x1C009F36C (_TlgKeywordOn.c)
 *     TcpAllocateRecoveryTcb @ 0x1C00BFAC0 (TcpAllocateRecoveryTcb.c)
 *     _TlgWrite @ 0x1C00C0E40 (_TlgWrite.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_pq @ 0x1C011ABDC (Template_pq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_pqbqbqq @ 0x1C011C528 (Template_pqbqbqq.c)
 *     Template_pqqqq @ 0x1C011C7A4 (Template_pqqqq.c)
 *     Template_pqqqqqq @ 0x1C011C848 (Template_pqqqqqq.c)
 *     Template_pqqqqqqqqqqqq @ 0x1C011CB94 (Template_pqqqqqqqqqqqq.c)
 *     Template_pqqzq @ 0x1C011CD04 (Template_pqqzq.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

unsigned __int64 __fastcall TcpRetransmitTcbSend(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // r15d
  char v4; // al
  bool v5; // zf
  char v6; // al
  unsigned __int8 v7; // al
  bool v8; // r15
  __int64 v9; // rcx
  unsigned int v10; // esi
  __int64 v11; // rcx
  _QWORD **v12; // rdx
  int v13; // edx
  int v14; // ecx
  char v15; // cl
  char *v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // r8
  char *v19; // rcx
  KSPIN_LOCK v20; // rbx
  KSPIN_LOCK *v21; // rdi
  unsigned __int64 v22; // rbx
  int v23; // ebx
  KSPIN_LOCK *v24; // rsi
  int v25; // ecx
  char v26; // r13
  unsigned int v27; // ecx
  KSPIN_LOCK v28; // rdi
  KSPIN_LOCK *v29; // r15
  unsigned __int64 v30; // rdi
  unsigned __int64 v31; // rdi
  int v32; // r11d
  __int64 *v33; // rcx
  unsigned int v34; // edx
  __int64 v35; // rbx
  unsigned __int64 v36; // r10
  __int64 *v37; // r8
  unsigned int v38; // r9d
  unsigned __int64 result; // rax
  __int64 v40; // rcx
  int v41; // ecx
  unsigned int v42; // edx
  unsigned __int16 v43; // di
  __int16 v44; // ax
  TraceLoggingHProvider v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  _QWORD **v48; // rcx
  __int64 v49; // rcx
  int v50; // eax
  char v51; // cl
  char v52; // cl
  unsigned int v53; // edx
  int v54; // ecx
  __int64 v55; // rcx
  unsigned __int64 v56; // r8
  const struct _TlgProvider_t *v57; // rcx
  const GUID *v58; // r8
  const GUID *v59; // r9
  int v60; // ecx
  int v61; // eax
  int v62; // ecx
  __int16 v63; // ax
  unsigned __int64 v64; // rdx
  ADDRESS_FAMILY v65; // r15
  int v66; // ecx
  ADDRESS_FAMILY v67; // di
  bool v68; // r12
  int v69; // edx
  __int64 v70; // rax
  char v71; // bl
  __int64 v72; // rsi
  UCHAR v73; // al
  __int64 v74; // rdx
  int v75; // edi
  UCHAR v76; // al
  int v77; // ecx
  __int64 v78; // r8
  __int64 BindingHandleByTcb; // rax
  __int64 v80; // rdx
  ADDRESS_FAMILY v81; // r15
  int v82; // ecx
  ADDRESS_FAMILY v83; // di
  bool v84; // r13
  int v85; // edx
  __int64 v86; // rax
  char v87; // bl
  __int64 v88; // rsi
  UCHAR v89; // al
  __int64 v90; // rdx
  int v91; // edi
  UCHAR v92; // al
  int v93; // ecx
  __int64 v94; // r8
  __int64 v95; // rdx
  __int64 v96; // rcx
  unsigned int v97; // eax
  unsigned int v98; // eax
  __int16 v99; // ax
  int v100; // eax
  TraceLoggingHProvider v101; // rcx
  __int64 v102; // r9
  __int64 v103; // rdx
  _QWORD *v104; // r14
  char *v105; // rax
  unsigned __int64 v106; // rcx
  char pData; // [rsp+30h] [rbp-D8h]
  char v108; // [rsp+38h] [rbp-D0h]
  char v109; // [rsp+40h] [rbp-C8h]
  unsigned int v110; // [rsp+8Ch] [rbp-7Ch]
  int v111; // [rsp+90h] [rbp-78h] BYREF
  _DWORD v112[11]; // [rsp+94h] [rbp-74h] BYREF
  _QWORD v113[2]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v114[2]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v115[2]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v116[2]; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v117[2]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v118[2]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v119[2]; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v120[2]; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v121[3]; // [rsp+140h] [rbp+38h] BYREF
  char v122[32]; // [rsp+158h] [rbp+50h] BYREF
  int *v123; // [rsp+178h] [rbp+70h]
  __int64 v124; // [rsp+180h] [rbp+78h]
  _DWORD *v125; // [rsp+188h] [rbp+80h]
  __int64 v126; // [rsp+190h] [rbp+88h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v110 = LockArray_high;
  if ( (*(_BYTE *)(a1 + 560) & 2) != 0 )
  {
    a2 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL);
    if ( *(_BYTE *)(a1 + 536) )
      ++*(_DWORD *)(a2 + 8);
    else
      ++*(_DWORD *)(a2 + 4);
    if ( !*(_BYTE *)(a1 + 160) )
      ++*(_DWORD *)(a2 + 12);
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v60 = *(_DWORD *)(a2 + 100);
      if ( v60 != -1 )
      {
        *(_DWORD *)(a2 + 40) += *(_DWORD *)(a1 + 192);
        *(_DWORD *)(a2 + 44) += v60;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 36LL);
      }
      *(_BYTE *)(a2 + 56) = 1;
    }
  }
  v4 = *(_BYTE *)(a1 + 536);
  v5 = v4 == -1;
  v6 = v4 + 1;
  *(_BYTE *)(a1 + 536) = v6;
  if ( v5 )
    *(_BYTE *)(a1 + 536) = v6 - 1;
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
  {
    LOBYTE(a2) = 1;
    v109 = TcpComputeRtoTcbSendInternal(a1, a2);
    v61 = *(_DWORD *)(a1 + 124);
    v108 = *(_DWORD *)(a1 + 504) >> 13;
    v113[1] = 0LL;
    v62 = *(unsigned __int8 *)(a1 + 536);
    pData = *(_BYTE *)(a1 + 536);
    v113[0] = a1;
    Template_pqqqq(
      v62,
      (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT_ROUND,
      (unsigned int)v113,
      a1,
      v61,
      pData,
      v108,
      v109);
  }
  v7 = *(_BYTE *)(a1 + 536);
  if ( *(int *)(a1 + 108) >= 4 )
  {
    v8 = 0;
    if ( v7 == 1 )
    {
      v9 = *(_QWORD *)(a1 + 640);
      if ( (*(_DWORD *)(v9 + 36) & 0x20000) != 0 )
        *(_DWORD *)(v9 + 424) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v9 + 36), 0x20000u);
    }
    else
    {
      if ( v7 >= 3u && (*(_WORD *)(a1 + 586) & 0x400) != 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
        LOBYTE(v80) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v80, BindingHandleByTcb);
        *(_WORD *)(a1 + 586) &= ~0x400u;
      }
      if ( *(_BYTE *)(a1 + 536) >= (unsigned int)(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 163LL) >> 1) )
      {
        v40 = *(_QWORD *)(a1 + 640);
        if ( (*(_DWORD *)(v40 + 36) & 0x20000) != 0 )
          ++*(_DWORD *)(v40 + 424);
      }
    }
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v81 = 23;
      v82 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v82 )
        v83 = 23;
      else
        v83 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v84 = v82 != 0;
      if ( !v82 )
        v81 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v85 = *(unsigned __int16 *)(a1 + 114);
      LOBYTE(v85) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
      v86 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              v85,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v87 = *(_BYTE *)(a1 + 536);
      v88 = v86;
      v116[0] = a1;
      v116[1] = 0LL;
      v89 = SOCKADDR_SIZE(v83);
      LOBYTE(v90) = v84;
      v91 = v89;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v90,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v92 = SOCKADDR_SIZE(v81);
      Template_pqbqbqq(
        v93,
        (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT,
        (unsigned int)v116,
        a1,
        v92,
        v94,
        v91,
        v88,
        0,
        v87);
      v8 = 0;
    }
    if ( *(_BYTE *)(a1 + 536) == 1 )
    {
      v10 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( *(_DWORD *)(a1 + 196) == -1 )
      {
        v41 = *(unsigned __int16 *)(a1 + 566);
        v42 = *(_DWORD *)(a1 + 192);
        if ( v42 <= 2 * v41 * *(_DWORD *)(a1 + 164) && (unsigned __int16)v41 > 4u )
        {
          if ( dword_1C01C9064 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            v117[1] = 0LL;
            v117[0] = a1;
            Template_pqqqqqq(0, (unsigned int)&TCP_INITIAL_CWND_ADJUSTED, (unsigned int)v117, a1, v42, 10, 0, 0, 0, 0);
          }
          v43 = *(_WORD *)(a1 + 566);
          *(_WORD *)(a1 + 566) = 4;
          if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
          {
            KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            v56 = TcpQueryMicrosecondCount(v10, 0LL) / 0x3E8uLL;
            if ( TcpPerfImpactedConnectionLogTickCount
              && (int)v56 - TcpPerfImpactedConnectionLogTickCount >= 0
              && (int)v56 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
            {
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            }
            else
            {
              TcpPerfImpactedConnectionLogTickCount = v56;
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
              if ( (unsigned int)dword_1C01C8AC0 > 5 && TlgKeywordOn(v57, 0x400000000000uLL) )
              {
                v111 = TcpPerfImpactedConnections;
                v112[0] = v43;
                v123 = &v111;
                v125 = v112;
                v124 = 4LL;
                v126 = 4LL;
                TlgWrite((TraceLoggingHProvider)4, &unk_1C01A2DE9, v58, v59, 4u, (EVENT_DATA_DESCRIPTOR *)v122);
              }
              _InterlockedExchange(&TcpPerfImpactedConnections, 0);
            }
          }
        }
      }
    }
    if ( (*(_WORD *)(a1 + 120) & 0x600) == 0
      && *(_DWORD *)(a1 + 124) + *(_DWORD *)(a1 + 264) - *(_DWORD *)(a1 + 164) - *(_DWORD *)(a1 + 132) >= 0 )
    {
      if ( TcpAllocateRecoveryTcb(a1) )
      {
        v46 = *(_QWORD *)(a1 + 688);
        *(_WORD *)(a1 + 120) |= 0x600u;
        *(_DWORD *)(v46 + 8) = *(_DWORD *)(a1 + 132);
        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 12LL) = *(_DWORD *)(a1 + 196);
        v47 = *(_QWORD *)(a1 + 688);
        *(_DWORD *)(v47 + 16) = *(_DWORD *)(a1 + 192);
        if ( dword_1C01C9064 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v47 = 4096LL, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
            {
              v118[0] = a1;
              v118[1] = 0LL;
              Template_pq(v47, &TCP_SPURIOUS_RTO_DETECTION_BEGIN, v118, a1, *(_DWORD *)(a1 + 124));
            }
          }
        }
      }
    }
    v11 = *(_QWORD *)(a1 + 688);
    if ( v11 )
    {
      *(_DWORD *)v11 = *(_DWORD *)(a1 + 132);
      v12 = (_QWORD **)(*(_QWORD *)(a1 + 688) + 24LL);
      v8 = *v12 != 0LL;
      if ( *v12 )
      {
        do
        {
          v48 = (_QWORD **)*v12;
          *v12 = (_QWORD *)**v12;
          FsbFree(v48);
          v12 = (_QWORD **)(*(_QWORD *)(a1 + 688) + 24LL);
        }
        while ( *v12 );
        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 36LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 48LL) = 0;
        v11 = *(_QWORD *)(a1 + 688);
        *(_DWORD *)(v11 + 52) = *(_DWORD *)(a1 + 124);
      }
      if ( dword_1C01C9064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v11 = 4096LL, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            v119[1] = 0LL;
            v119[0] = a1;
            Template_pqqzq(
              v11,
              &TCP_FLUSH_SACK,
              v119,
              a1,
              *(_DWORD *)(a1 + 124),
              0,
              L"Send retransmit exiting loss recovery",
              0);
          }
        }
      }
    }
    TcpCcmNotifyEvent(a1, 1, 0, 0);
    if ( dword_1C01C9064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v14 = 4096, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x20000) != 0 )
        {
          v120[0] = a1;
          v120[1] = 0LL;
          Template_pqqqqqqqqqqqq(v14, v13, (unsigned int)v120, a1, *(_DWORD *)(a1 + 192), *(_DWORD *)(a1 + 196));
        }
      }
    }
    if ( *(_BYTE *)(a1 + 160) )
    {
      *(_DWORD *)(a1 + 116) &= ~0x8000000u;
      *(_WORD *)(a1 + 120) &= ~0x80u;
      *(_BYTE *)(a1 + 160) = 0;
    }
    if ( dword_1C01C9064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v14 = 4096, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
        {
          v121[0] = a1;
          v121[1] = 0LL;
          Template_pqq(
            v14,
            (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
            (unsigned int)v121,
            a1,
            *(_DWORD *)(a1 + 124),
            *(_DWORD *)(a1 + 132));
        }
      }
    }
    v15 = *(_BYTE *)(a1 + 576);
    if ( (v15 & 4) == 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 212LL)
      || (v15 & 0x10) != 0
      || *(_WORD *)(a1 + 562) < 0x12Cu )
    {
      goto LABEL_38;
    }
    v44 = *(_WORD *)(a1 + 120) & 0xCFFF | 0x1000;
    *(_WORD *)(a1 + 120) = v44;
    if ( (v44 & 0x4000) != 0 )
    {
      v45 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_38;
      }
      v95 = 17LL;
    }
    else
    {
      if ( !v8 )
      {
        v45 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v95 = 19LL;
          goto LABEL_196;
        }
LABEL_38:
        if ( (*(_BYTE *)(a1 + 560) & 4) != 0 )
        {
          v96 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
          v97 = *(_DWORD *)(a1 + 196);
          if ( v97 > *(_DWORD *)(v96 + 76) )
            *(_DWORD *)(v96 + 76) = v97;
          v98 = *(_DWORD *)(a1 + 196);
          if ( v98 < *(_DWORD *)(v96 + 80) )
            *(_DWORD *)(v96 + 80) = v98;
        }
LABEL_39:
        LockArray_high = v110;
        goto LABEL_40;
      }
      *(_WORD *)(a1 + 120) = v44 & 0xCFFF;
      v45 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_38;
      }
      v95 = 18LL;
    }
LABEL_196:
    WPP_SF_q(*((_QWORD *)v45 + 3), v95, &WPP_eb771888b8783b968364e6a968f83b69_Traceguids, a1);
    goto LABEL_38;
  }
  if ( v7 == 1 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 92);
    v49 = *(_QWORD *)(a1 + 640);
    if ( (*(_DWORD *)(v49 + 36) & 0x20000) != 0 )
      *(_DWORD *)(v49 + 424) = 0;
    else
      _InterlockedOr((volatile signed __int32 *)(v49 + 36), 0x20000u);
  }
  else if ( v7 >= *(_BYTE *)(a1 + 573) )
  {
    v55 = *(_QWORD *)(a1 + 640);
    if ( (*(_DWORD *)(v55 + 36) & 0x20000) != 0 )
      ++*(_DWORD *)(v55 + 424);
  }
  if ( !*(_DWORD *)(a1 + 148) )
    *(_DWORD *)(a1 + 116) |= 0x200000u;
  v50 = *(_DWORD *)(a1 + 588);
  if ( (v50 & 0x8000) != 0 && *(_BYTE *)(a1 + 536) > 1u )
    *(_DWORD *)(a1 + 588) = v50 & 0xFFFC7FFF;
  v51 = *(_BYTE *)(a1 + 576);
  if ( (v51 & 0x20) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 213LL) && *(_BYTE *)(a1 + 536) > 1u )
  {
    *(_WORD *)(a1 + 586) |= 1u;
    *(_BYTE *)(a1 + 576) = v51 & 0xDF;
    *(_BYTE *)(a1 + 585) = 0;
    if ( *(_DWORD *)(a1 + 544) > 0xFFFFu )
    {
      *(_DWORD *)(a1 + 544) = 0xFFFF;
      *(_DWORD *)(a1 + 332) = 0xFFFF;
    }
  }
  v52 = *(_BYTE *)(a1 + 576);
  if ( (v52 & 0x10) != 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 185LL) && *(_BYTE *)(a1 + 536) > 1u )
    *(_BYTE *)(a1 + 576) = v52 & 0xEF;
  v53 = *(unsigned __int16 *)(a1 + 122);
  v54 = (unsigned __int16)v53;
  LOWORD(v54) = ((unsigned __int16)v53 >> 1) & 0xF;
  if ( (unsigned __int16)(v54 - 4) <= 1u )
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
    {
      v114[1] = 0LL;
      v114[0] = a1;
      Template_pqq(v54, (unsigned int)&TCP_FASTOPEN_STATE_CHANGE, (unsigned int)v114, a1, (v53 >> 1) & 0xF, 10);
    }
    v63 = *(_WORD *)(a1 + 122);
    *(_BYTE *)(a1 + 581) &= ~1u;
    *(_WORD *)(a1 + 122) = v63 & 0xFFE1 | 0x14;
    v64 = (unsigned __int64)LockArray_high << 7;
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v64 + 88);
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v64 + 96);
  }
  else if ( (_WORD)v54 == 10 && *(_BYTE *)(a1 + 536) == 1 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + ((unsigned __int64)LockArray_high << 7) + 96);
  }
  if ( *(_WORD *)(a1 + 560) )
    *(_BYTE *)(*(_QWORD *)(a1 + 664) + 80LL) ^= (*(_BYTE *)(a1 + 536) ^ *(_BYTE *)(*(_QWORD *)(a1 + 664) + 80LL)) & 7;
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    v65 = 23;
    v66 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( v66 )
      v67 = 23;
    else
      v67 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v68 = v66 != 0;
    if ( !v66 )
      v65 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v69 = *(unsigned __int16 *)(a1 + 114);
    LOBYTE(v69) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
    v70 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
            v69,
            1,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v71 = *(_BYTE *)(a1 + 536);
    v72 = v70;
    v115[0] = a1;
    v115[1] = 0LL;
    v73 = SOCKADDR_SIZE(v67);
    LOBYTE(v74) = v68;
    v75 = v73;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v74,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v76 = SOCKADDR_SIZE(v65);
    Template_pqbqbqq(v77, (unsigned int)&TCP_CONNECT_RETRANSMIT, (unsigned int)v115, a1, v76, v78, v75, v72, 0, v71);
    goto LABEL_39;
  }
LABEL_40:
  if ( (*(_DWORD *)(a1 + 588) & 0x80u) == 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
      v16 = (char *)qword_1C01D01E0;
      v17 = a1 + 496;
      *(_DWORD *)(a1 + 116) |= 0x2000000u;
      *(_QWORD *)(a1 + 496) = 0LL;
      v18 = (unsigned __int64)LockArray_high << 6;
      v19 = &v16[v18];
      if ( *((_QWORD *)v19 + 1) )
      {
        **((_QWORD **)v19 + 2) = v17;
        v19 = (char *)qword_1C01D01E0 + v18;
      }
      else
      {
        *((_QWORD *)v19 + 1) = v17;
      }
      v5 = *(_DWORD *)v19 == 0;
      *((_QWORD *)v19 + 2) = v17;
      if ( v5 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v20 = MEMORY[0xFFFFF78000000008];
          v21 = &TimerTable[51 * LockArray_high];
          if ( MEMORY[0xFFFFF78000000008] != v21[3] )
          {
            v21[2] = TcpConvertPerformanceCounterToMicroseconds(
                       &TimerTable[51 * LockArray_high],
                       MEMORY[0xFFFFF78000000008]);
            v21[3] = v20;
          }
          v22 = v21[2];
        }
        else
        {
          v22 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v23 = v22 / 0x3E8 + 10;
        if ( !v23 )
          v23 = 1;
        v24 = &TimerTable[51 * LockArray_high];
        KeAcquireSpinLockAtDpcLevel(v24);
        if ( (v24[1] & 8) == 0 )
          goto LABEL_60;
        v25 = *((_DWORD *)v24 + 87);
        v26 = 0;
        if ( !v25 || v23 - v25 < 0 )
        {
          *((_DWORD *)v24 + 87) = v23;
          v26 = 1;
        }
        v27 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v28 = MEMORY[0xFFFFF78000000008];
          v29 = &TimerTable[51 * v27];
          if ( MEMORY[0xFFFFF78000000008] != v29[3] )
          {
            v29[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v27], MEMORY[0xFFFFF78000000008]);
            v29[3] = v28;
          }
          v30 = v29[2];
          LockArray_high = v110;
        }
        else
        {
          v30 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v31 = v30 / 0x3E8;
        if ( !v26 )
        {
          if ( (__int64)(10000 * (v23 - (unsigned __int64)(unsigned int)v31)) >= (__int64)(v24[19]
                                                                                         - v24[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_60;
          ++*((_DWORD *)v24 + 42);
        }
        v99 = *((_WORD *)v24 + 4);
        if ( (v99 & 2) == 0 )
        {
          if ( (v99 & 4) != 0 )
          {
            v101 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_60;
            }
            v102 = (char *)v24
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v24 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v103 = 11LL;
          }
          else
          {
            *((_WORD *)v24 + 4) = v99 | 4;
            v100 = v31 + 10;
            if ( (_DWORD)v31 == -10 )
              v100 = 1;
            *((_DWORD *)v24 + 87) = v100;
            TcpTimerReschedule((__int64)v24, v31);
            v101 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_60;
            }
            v102 = (char *)v24
                 - (char *)TimerTable
                 + ((unsigned __int128)(((char *)v24 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v103 = 10LL;
          }
          WPP_SF_Dd(
            *((_QWORD *)v101 + 3),
            v103,
            &WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids,
            ((unsigned __int64)v102 >> 63) + (v102 >> 8),
            v31);
        }
LABEL_60:
        KeReleaseSpinLockFromDpcLevel(v24);
      }
    }
  }
  memset(&v112[3], 0, 0x20uLL);
  v32 = *(_DWORD *)(a1 + 124);
  v33 = *(__int64 **)(a1 + 272);
  v34 = 0;
  v35 = *(_QWORD *)(a1 + 264);
  v112[1] = v32;
  *(_QWORD *)&v112[3] = v33;
  if ( v33 )
  {
    v36 = v33[3];
    v37 = (__int64 *)v33[1];
    v38 = *((_DWORD *)v33 + 4);
    *(_QWORD *)&v112[5] = v36;
    *(_QWORD *)&v112[7] = v37;
    v112[9] = v38;
  }
  else
  {
    v38 = v112[9];
    v37 = *(__int64 **)&v112[7];
    v36 = *(_QWORD *)&v112[5];
  }
  result = 0LL;
  if ( v35 )
  {
    if ( !v36 )
    {
      do
      {
        v33 = (__int64 *)*v33;
        v34 -= v112[5];
        result = v34;
        v36 = v33[3];
        v37 = (__int64 *)v33[1];
        v38 = *((_DWORD *)v33 + 4);
        *(_QWORD *)&v112[5] = v36;
        *(_QWORD *)&v112[7] = v37;
        v112[9] = v38;
      }
      while ( v34 >= v36 );
      *(_QWORD *)&v112[3] = v33;
    }
    if ( v34 )
    {
      v36 -= v34;
      result = *((_DWORD *)v37 + 10) - v38;
      *(_QWORD *)&v112[5] = v36;
      if ( v34 >= (unsigned int)result )
      {
        do
        {
          v37 = (__int64 *)*v37;
          v34 -= result;
          result = *((unsigned int *)v37 + 10);
        }
        while ( v34 >= (unsigned int)result );
        *(_QWORD *)&v112[7] = v37;
        v38 = v34;
        v112[9] = v34;
      }
      else
      {
        v38 += v34;
        v112[9] = v38;
      }
    }
  }
  else
  {
    v33 = 0LL;
    *(_QWORD *)&v112[3] = 0LL;
  }
  *(_DWORD *)(a1 + 128) = v32;
  *(_QWORD *)(a1 + 288) = v33;
  if ( v33 )
  {
    *(_QWORD *)(a1 + 296) = v36;
    *(_QWORD *)(a1 + 304) = v37;
    *(_DWORD *)(a1 + 312) = v38;
  }
  *(_DWORD *)(a1 + 116) |= 0x10000u;
  if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x2000000u;
    v104 = (_QWORD *)(a1 + 496);
    v105 = (char *)qword_1C01D01E0;
    v106 = (unsigned __int64)LockArray_high << 6;
    *v104 = 0LL;
    if ( *(_QWORD *)&v105[v106 + 8] )
    {
      **(_QWORD **)&v105[v106 + 16] = v104;
      v105 = (char *)qword_1C01D01E0;
    }
    else
    {
      *(_QWORD *)&v105[v106 + 8] = v104;
    }
    *(_QWORD *)&v105[v106 + 16] = v104;
    return (unsigned __int64)TcpScheduleFlushDelay(LockArray_high);
  }
  return result;
}
