/*
 * XREFs of TcpRetransmitTcbSend @ 0x1C002F9FC
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C002F690 (TcpRetransmitTimeout.c)
 * Callees:
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpTimerReschedule @ 0x1C002D55C (TcpTimerReschedule.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpCcmNotifyEvent @ 0x1C00530E0 (TcpCcmNotifyEvent.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0092450 (TcpComputeRtoTcbSendInternal.c)
 *     TcpScheduleFlushDelay @ 0x1C009FFE4 (TcpScheduleFlushDelay.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C00A0724 (OlmQueryBindingHandleByTcb.c)
 *     TcpAllocateRecoveryTcb @ 0x1C00A1968 (TcpAllocateRecoveryTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     McTemplateK0pq @ 0x1C011DD80 (McTemplateK0pq.c)
 *     McTemplateK0pqbqbqq @ 0x1C011DDF0 (McTemplateK0pqbqbqq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqq @ 0x1C01200D0 (McTemplateK0pqqqq.c)
 *     McTemplateK0pqqqqqq @ 0x1C0120170 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqqqqqqqqqqq @ 0x1C01204B8 (McTemplateK0pqqqqqqqqqqqq.c)
 *     McTemplateK0pqqzq @ 0x1C0120700 (McTemplateK0pqqzq.c)
 *     TcpTcbChangeFastopenState @ 0x1C0121AB8 (TcpTcbChangeFastopenState.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 */

__int64 __fastcall TcpRetransmitTcbSend(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // r8d
  char v4; // cl
  char v5; // al
  bool v6; // zf
  __int64 v7; // rdi
  char v8; // al
  unsigned __int64 v9; // rbx
  unsigned __int8 v10; // al
  __int64 v11; // rcx
  unsigned int v12; // ebx
  _DWORD *v13; // rcx
  _QWORD **v14; // rdx
  bool v15; // bl
  int v16; // edx
  char v17; // cl
  char *v18; // rcx
  __int64 v19; // rdx
  char *v20; // rcx
  KSPIN_LOCK v21; // rbx
  KSPIN_LOCK *v22; // rdi
  unsigned __int64 v23; // rbx
  int v24; // ebx
  KSPIN_LOCK *v25; // rsi
  int v26; // ecx
  char v27; // r13
  unsigned int v28; // ecx
  KSPIN_LOCK v29; // rdi
  KSPIN_LOCK *v30; // r15
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // rdi
  __int64 **v33; // rcx
  unsigned int v34; // r9d
  int v35; // r11d
  __int64 result; // rax
  unsigned __int64 v37; // r10
  __int64 *v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rcx
  int v41; // ecx
  unsigned int v42; // edx
  unsigned __int16 v43; // di
  unsigned __int64 v44; // r8
  const GUID *v45; // r8
  const GUID *v46; // r9
  char v47; // al
  char v48; // al
  __int64 v49; // rcx
  int v50; // eax
  char v51; // cl
  char v52; // cl
  __int16 v53; // cx
  __int64 v54; // rcx
  int v55; // ecx
  __int16 v56; // ax
  PDEVICE_OBJECT v57; // rcx
  __int64 v58; // rcx
  unsigned int v59; // eax
  unsigned int v60; // eax
  __int64 v61; // rcx
  _QWORD **v62; // rcx
  __int64 v63; // rax
  int v64; // eax
  int v65; // r15d
  ADDRESS_FAMILY v66; // r12
  ADDRESS_FAMILY v67; // di
  int v68; // edx
  __int64 v69; // rax
  char v70; // bl
  __int64 v71; // rsi
  UCHAR v72; // al
  __int64 v73; // rdx
  int v74; // edi
  UCHAR v75; // al
  __int64 v76; // r8
  __int64 BindingHandleByTcb; // rax
  __int64 v78; // rdx
  int v79; // r15d
  ADDRESS_FAMILY v80; // r12
  ADDRESS_FAMILY v81; // di
  int v82; // edx
  __int64 v83; // rax
  char v84; // bl
  __int64 v85; // rsi
  UCHAR v86; // al
  __int64 v87; // rdx
  int v88; // edi
  UCHAR v89; // al
  __int64 v90; // r8
  __int64 v91; // rdx
  __int16 v92; // ax
  int v93; // eax
  PDEVICE_OBJECT v94; // rcx
  __int64 v95; // r9
  __int64 v96; // rdx
  _QWORD *v97; // r14
  char *v98; // rax
  __int64 v99; // rdi
  __int64 v100; // rcx
  char pData; // [rsp+30h] [rbp-D8h]
  char v102; // [rsp+38h] [rbp-D0h]
  char v103; // [rsp+40h] [rbp-C8h]
  __int64 v104; // [rsp+88h] [rbp-80h]
  char v105; // [rsp+90h] [rbp-78h] BYREF
  bool v106; // [rsp+91h] [rbp-77h]
  int v107; // [rsp+94h] [rbp-74h] BYREF
  int v108; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v109; // [rsp+9Ch] [rbp-6Ch]
  int v110; // [rsp+A0h] [rbp-68h]
  _QWORD v111[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v112[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v113[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v114[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v115[2]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v116[2]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v117[2]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v118[2]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v119[2]; // [rsp+138h] [rbp+30h] BYREF
  char v120[32]; // [rsp+148h] [rbp+40h] BYREF
  int *v121; // [rsp+168h] [rbp+60h]
  __int64 v122; // [rsp+170h] [rbp+68h]
  int *v123; // [rsp+178h] [rbp+70h]
  __int64 v124; // [rsp+180h] [rbp+78h]
  char *v125; // [rsp+188h] [rbp+80h]
  __int64 v126; // [rsp+190h] [rbp+88h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = *(_BYTE *)(a1 + 560);
  v109 = LockArray_high;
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
      v55 = *(_DWORD *)(a2 + 88);
      if ( v55 != -1 )
      {
        *(_DWORD *)(a2 + 28) += *(_DWORD *)(a1 + 192);
        *(_DWORD *)(a2 + 32) += v55;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 24LL);
      }
      *(_BYTE *)(a2 + 44) = 1;
    }
  }
  v5 = *(_BYTE *)(a1 + 560);
  v6 = v5 == -1;
  v7 = LockArray_high;
  v8 = v5 + 1;
  if ( v6 )
    v8 = *(_BYTE *)(a1 + 560);
  v104 = LockArray_high;
  *(_BYTE *)(a1 + 560) = v8;
  v9 = (unsigned __int64)LockArray_high << 7;
  ++*(_QWORD *)((char *)TcpipGlobalCounters + v9 + 96);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
  {
    LOBYTE(a2) = 1;
    v103 = TcpComputeRtoTcbSendInternal(a1, a2);
    v64 = *(_DWORD *)(a1 + 124);
    v102 = *(_DWORD *)(a1 + 528) >> 13;
    v112[1] = 0LL;
    pData = *(_BYTE *)(a1 + 560);
    v112[0] = a1;
    McTemplateK0pqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT_ROUND,
      (unsigned int)v112,
      a1,
      v64,
      pData,
      v102,
      v103);
  }
  if ( (*(_BYTE *)(a1 + 122) & 0x3E) == 0x1A )
    TcpTcbChangeFastopenState(a1, 12LL);
  v10 = *(_BYTE *)(a1 + 560);
  if ( *(int *)(a1 + 108) >= 4 )
  {
    v106 = 0;
    if ( v10 == 1 )
    {
      v11 = *(_QWORD *)(a1 + 664);
      if ( (*(_DWORD *)(v11 + 36) & 0x20000) != 0 )
        *(_DWORD *)(v11 + 440) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v11 + 36), 0x20000u);
    }
    else
    {
      if ( v10 >= 3u && *(char *)(a1 + 610) < 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
        LOBYTE(v78) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v78, BindingHandleByTcb);
        *(_WORD *)(a1 + 610) &= ~0x80u;
      }
      if ( *(_BYTE *)(a1 + 560) >= (unsigned int)(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 163LL) >> 1) )
      {
        v54 = *(_QWORD *)(a1 + 664);
        if ( (*(_DWORD *)(v54 + 36) & 0x20000) != 0 )
          ++*(_DWORD *)(v54 + 440);
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v79 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      v80 = 23;
      if ( v79 )
        v81 = 23;
      else
        v81 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      if ( !v79 )
        v80 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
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
      v86 = SOCKADDR_SIZE(v81);
      LOBYTE(v87) = v79;
      v88 = v86;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v87,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v89 = SOCKADDR_SIZE(v80);
      McTemplateK0pqbqbqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT,
        (unsigned int)v114,
        a1,
        v89,
        v90,
        v88,
        v85,
        0,
        v84);
    }
    if ( *(_BYTE *)(a1 + 560) == 1 )
    {
      v12 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( *(_DWORD *)(a1 + 196) == -1 )
      {
        v41 = *(unsigned __int16 *)(a1 + 590);
        v42 = *(_DWORD *)(a1 + 192);
        if ( v42 <= 2 * v41 * *(_DWORD *)(a1 + 164) && (unsigned __int16)v41 > 4u )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            v115[1] = 0LL;
            v115[0] = a1;
            McTemplateK0pqqqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
              (unsigned int)v115,
              a1,
              v42,
              4,
              0,
              0,
              0,
              0);
          }
          v43 = *(_WORD *)(a1 + 590);
          *(_WORD *)(a1 + 590) = 4;
          if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0x64 )
          {
            KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            v44 = TcpQueryMicrosecondCount(v12, 0) / 0x3E8uLL;
            if ( TcpPerfImpactedConnectionLogTickCount
              && (int)v44 - TcpPerfImpactedConnectionLogTickCount >= 0
              && (int)v44 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
            {
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
            }
            else
            {
              TcpPerfImpactedConnectionLogTickCount = v44;
              KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
              if ( hProvider > 5u )
              {
                if ( (qword_1C01EFB60 & 0x400000000000LL) == 0
                  || (v47 = 1, (qword_1C01EFB68 & 0x400000000000LL) != qword_1C01EFB68) )
                {
                  v47 = 0;
                }
                if ( v47 )
                {
                  v107 = TcpPerfImpactedConnections;
                  v108 = v43;
                  v48 = (*(_BYTE *)(a1 + 606) >> 1) & 3;
                  v122 = 4LL;
                  v105 = v48;
                  v121 = &v107;
                  v123 = &v108;
                  v125 = &v105;
                  v124 = 4LL;
                  v126 = 1LL;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_1C01C2B57,
                    v45,
                    v46,
                    5u,
                    (EVENT_DATA_DESCRIPTOR *)v120);
                }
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
        v61 = *(_QWORD *)(a1 + 712);
        *(_WORD *)(a1 + 120) |= 0x600u;
        *(_DWORD *)(v61 + 8) = *(_DWORD *)(a1 + 132);
        *(_DWORD *)(*(_QWORD *)(a1 + 712) + 12LL) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(*(_QWORD *)(a1 + 712) + 16LL) = *(_DWORD *)(a1 + 192);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
        {
          v116[0] = a1;
          v116[1] = 0LL;
          McTemplateK0pq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SPURIOUS_RTO_DETECTION_BEGIN,
            v116,
            a1,
            *(_DWORD *)(a1 + 124));
        }
      }
    }
    v13 = *(_DWORD **)(a1 + 712);
    if ( v13 )
    {
      *v13 = *(_DWORD *)(a1 + 132);
      v14 = (_QWORD **)(*(_QWORD *)(a1 + 712) + 24LL);
      v15 = *v14 != 0LL;
      if ( *v14 )
      {
        do
        {
          v62 = (_QWORD **)*v14;
          *v14 = (_QWORD *)**v14;
          FsbFree(v62);
          v63 = *(_QWORD *)(a1 + 712);
          v14 = (_QWORD **)(v63 + 24);
        }
        while ( *(_QWORD *)(v63 + 24) );
        *(_DWORD *)(v63 + 32) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 712) + 36LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 712) + 40LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 712) + 48LL) = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 712) + 52LL) = *(_DWORD *)(a1 + 124);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        v117[1] = 0LL;
        v117[0] = a1;
        McTemplateK0pqqzq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_FLUSH_SACK,
          (unsigned int)v117,
          a1,
          *(_DWORD *)(a1 + 124),
          0,
          (__int64)L"Send retransmit exiting loss recovery",
          0);
      }
    }
    else
    {
      v15 = v106;
    }
    TcpCcmNotifyEvent(a1, 1, 0, 0);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x20000) != 0 )
    {
      v118[0] = a1;
      v118[1] = 0LL;
      McTemplateK0pqqqqqqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v16,
        (unsigned int)v118,
        a1,
        *(_DWORD *)(a1 + 192),
        *(_DWORD *)(a1 + 196));
    }
    if ( *(_BYTE *)(a1 + 160) )
    {
      *(_DWORD *)(a1 + 116) &= ~0x8000000u;
      *(_WORD *)(a1 + 120) &= ~0x80u;
      *(_BYTE *)(a1 + 160) = 0;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v119[0] = a1;
      v119[1] = 0LL;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
        (unsigned int)v119,
        a1,
        *(_DWORD *)(a1 + 124),
        *(_DWORD *)(a1 + 132));
    }
    v17 = *(_BYTE *)(a1 + 601);
    if ( (v17 & 4) == 0 && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 216LL)
      || (v17 & 0x10) != 0
      || *(_WORD *)(a1 + 586) < 0x12Cu )
    {
      goto LABEL_42;
    }
    v56 = *(_WORD *)(a1 + 120) & 0xCFFF | 0x1000;
    *(_WORD *)(a1 + 120) = v56;
    if ( (v56 & 0x4000) != 0 )
    {
      v57 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_42;
      }
      v91 = 17LL;
    }
    else
    {
      if ( !v15 )
      {
        v57 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v91 = 19LL;
          goto LABEL_203;
        }
LABEL_42:
        if ( (*(_BYTE *)(a1 + 584) & 4) != 0 )
        {
          v58 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL);
          v59 = *(_DWORD *)(a1 + 196);
          if ( v59 > *(_DWORD *)(v58 + 76) )
            *(_DWORD *)(v58 + 76) = v59;
          v60 = *(_DWORD *)(a1 + 196);
          if ( v60 < *(_DWORD *)(v58 + 80) )
            *(_DWORD *)(v58 + 80) = v60;
        }
LABEL_43:
        v7 = v104;
        goto LABEL_44;
      }
      *(_WORD *)(a1 + 120) = v56 & 0xCFFF;
      v57 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_42;
      }
      v91 = 18LL;
    }
LABEL_203:
    WPP_SF_q(*((_QWORD *)v57 + 3), v91, &WPP_7d41b8c52a03318aeebd45715e4189eb_Traceguids, a1);
    goto LABEL_42;
  }
  ++*(_BYTE *)(a1 + 780);
  if ( v10 == 1 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v9 + 92);
    v40 = *(_QWORD *)(a1 + 664);
    if ( (*(_DWORD *)(v40 + 36) & 0x20000) != 0 )
      *(_DWORD *)(v40 + 440) = 0;
    else
      _InterlockedOr((volatile signed __int32 *)(v40 + 36), 0x20000u);
  }
  else if ( v10 >= *(_BYTE *)(a1 + 597) )
  {
    v49 = *(_QWORD *)(a1 + 664);
    if ( (*(_DWORD *)(v49 + 36) & 0x20000) != 0 )
      ++*(_DWORD *)(v49 + 440);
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
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v9 + 88);
LABEL_163:
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v9 + 96);
    goto LABEL_109;
  }
  if ( ((v53 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 560) == 1 )
    goto LABEL_163;
LABEL_109:
  if ( *(_WORD *)(a1 + 584) )
    *(_BYTE *)(*(_QWORD *)(a1 + 688) + 80LL) ^= (*(_BYTE *)(a1 + 560) ^ *(_BYTE *)(*(_QWORD *)(a1 + 688) + 80LL)) & 7;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    v65 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    v66 = 23;
    if ( v65 )
      v67 = 23;
    else
      v67 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    if ( !v65 )
      v66 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v68 = *(unsigned __int16 *)(a1 + 114);
    LOBYTE(v68) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
    v69 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
            v68,
            1,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v70 = *(_BYTE *)(a1 + 560);
    v71 = v69;
    v113[0] = a1;
    v113[1] = 0LL;
    v72 = SOCKADDR_SIZE(v67);
    LOBYTE(v73) = v65;
    v74 = v72;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v73,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v75 = SOCKADDR_SIZE(v66);
    McTemplateK0pqbqbqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECT_RETRANSMIT,
      (unsigned int)v113,
      a1,
      v75,
      v76,
      v74,
      v71,
      0,
      v70);
    goto LABEL_43;
  }
LABEL_44:
  if ( (*(_DWORD *)(a1 + 612) & 0x80u) == 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
      v18 = (char *)qword_1C01F7420;
      v19 = a1 + 520;
      *(_DWORD *)(a1 + 116) |= 0x2000000u;
      v20 = &v18[64 * v7];
      *(_QWORD *)(a1 + 520) = 0LL;
      if ( *((_QWORD *)v20 + 1) )
      {
        **((_QWORD **)v20 + 2) = v19;
        v20 = (char *)qword_1C01F7420 + 64 * v7;
      }
      else
      {
        *((_QWORD *)v20 + 1) = v19;
      }
      *((_QWORD *)v20 + 2) = v19;
      if ( !*(_DWORD *)v20 )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v21 = MEMORY[0xFFFFF78000000008];
          v22 = &TimerTable[51 * v7];
          if ( MEMORY[0xFFFFF78000000008] != v22[3] )
          {
            v22[2] = TcpConvertPerformanceCounterToMicroseconds(v22, MEMORY[0xFFFFF78000000008]);
            v22[3] = v21;
          }
          v23 = v22[2];
          v7 = v104;
        }
        else
        {
          v23 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v24 = v23 / 0x3E8 + 10;
        if ( !v24 )
          v24 = 1;
        v25 = &TimerTable[51 * v7];
        KeAcquireSpinLockAtDpcLevel(v25);
        if ( (v25[1] & 8) == 0 )
          goto LABEL_65;
        v26 = *((_DWORD *)v25 + 87);
        v27 = 0;
        if ( !v26 || v24 - v26 < 0 )
        {
          *((_DWORD *)v25 + 87) = v24;
          v27 = 1;
        }
        v28 = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v29 = MEMORY[0xFFFFF78000000008];
          v30 = &TimerTable[51 * v28];
          if ( MEMORY[0xFFFFF78000000008] != v30[3] )
          {
            v30[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v28], MEMORY[0xFFFFF78000000008]);
            v30[3] = v29;
          }
          v31 = v30[2];
        }
        else
        {
          v31 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v32 = v31 / 0x3E8;
        if ( !v27 )
        {
          if ( (__int64)(10000 * (v24 - (unsigned __int64)(unsigned int)v32)) >= (__int64)(v25[19]
                                                                                         - v25[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_64;
          ++*((_DWORD *)v25 + 42);
        }
        v92 = *((_WORD *)v25 + 4);
        if ( (v92 & 2) == 0 )
        {
          if ( (v92 & 4) != 0 )
          {
            v94 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_64;
            }
            v95 = (char *)v25
                - (char *)TimerTable
                + ((unsigned __int128)(((char *)v25 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v96 = 11LL;
          }
          else
          {
            *((_WORD *)v25 + 4) = v92 | 4;
            v93 = v32 + 10;
            if ( (_DWORD)v32 == -10 )
              v93 = 1;
            *((_DWORD *)v25 + 87) = v93;
            TcpTimerReschedule((__int64)v25, v32);
            v94 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_64;
            }
            v95 = (char *)v25
                - (char *)TimerTable
                + ((unsigned __int128)(((char *)v25 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v96 = 10LL;
          }
          WPP_SF_Dd(
            *((_QWORD *)v94 + 3),
            v96,
            &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
            ((unsigned __int64)v95 >> 63) + (v95 >> 8),
            v32);
        }
LABEL_64:
        v7 = v104;
LABEL_65:
        KeReleaseSpinLockFromDpcLevel(v25);
      }
    }
  }
  memset(v111, 0, sizeof(v111));
  v33 = *(__int64 ***)(a1 + 288);
  v34 = 0;
  v35 = *(_DWORD *)(a1 + 124);
  result = *(_QWORD *)(a1 + 280);
  v110 = v35;
  v111[0] = v33;
  if ( v33 )
  {
    v37 = (unsigned __int64)v33[3];
    v38 = v33[1];
    v39 = *((unsigned int *)v33 + 4);
    v111[1] = v37;
    v111[2] = v38;
    LODWORD(v111[3]) = v39;
  }
  else
  {
    v39 = LODWORD(v111[3]);
    v38 = (__int64 *)v111[2];
    v37 = v111[1];
  }
  if ( result )
  {
    if ( !v37 )
    {
      do
      {
        v33 = (__int64 **)*v33;
        v34 -= LODWORD(v111[1]);
        result = v34;
        v37 = (unsigned __int64)v33[3];
        v38 = v33[1];
        v39 = *((unsigned int *)v33 + 4);
        v111[1] = v37;
        v111[2] = v38;
        LODWORD(v111[3]) = v39;
      }
      while ( v34 >= v37 );
      v111[0] = v33;
    }
    if ( v34 )
    {
      v37 -= v34;
      result = (unsigned int)(*((_DWORD *)v38 + 10) - v39);
      v111[1] = v37;
      if ( v34 >= (unsigned int)result )
      {
        do
        {
          v38 = (__int64 *)*v38;
          v34 -= result;
          result = *((unsigned int *)v38 + 10);
        }
        while ( v34 >= (unsigned int)result );
        v111[2] = v38;
        v39 = v34;
        LODWORD(v111[3]) = v34;
      }
      else
      {
        v39 = v34 + (unsigned int)v39;
        LODWORD(v111[3]) = v39;
      }
    }
  }
  else
  {
    v33 = 0LL;
    v111[0] = 0LL;
  }
  *(_DWORD *)(a1 + 128) = v35;
  *(_QWORD *)(a1 + 304) = v33;
  if ( v33 )
  {
    *(_QWORD *)(a1 + 312) = v37;
    *(_QWORD *)(a1 + 320) = v38;
    *(_DWORD *)(a1 + 328) = v39;
  }
  *(_DWORD *)(a1 + 116) |= 0x10000u;
  if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    *(_DWORD *)(a1 + 116) |= 0x2000000u;
    v97 = (_QWORD *)(a1 + 520);
    v98 = (char *)qword_1C01F7420;
    v99 = v7 << 6;
    *v97 = 0LL;
    if ( *(_QWORD *)&v98[v99 + 8] )
    {
      **(_QWORD **)&v98[v99 + 16] = v97;
      v98 = (char *)qword_1C01F7420;
    }
    else
    {
      *(_QWORD *)&v98[v99 + 8] = v97;
    }
    v100 = v109;
    *(_QWORD *)&v98[v99 + 16] = v97;
    return TcpScheduleFlushDelay(v100, v38, v39);
  }
  return result;
}
