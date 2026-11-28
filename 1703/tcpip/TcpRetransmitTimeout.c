/*
 * XREFs of TcpRetransmitTimeout @ 0x1C0062A28
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0062230 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     InetTraceBasicData @ 0x1C0007700 (InetTraceBasicData.c)
 *     TcpAbortTcbDelivery @ 0x1C006066C (TcpAbortTcbDelivery.c)
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00639E0 (TcpTailLossProbeTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C0078D64 (TcpTcbChangeFastopenState.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C00BB540 (TcpExitBHModeDuetoTimeout.c)
 *     TcpNotifyRetransmitTimeout @ 0x1C00BE2D8 (TcpNotifyRetransmitTimeout.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pq @ 0x1C01191B0 (Template_pq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCanRetransmitTcbSend @ 0x1C0119788 (TcpCanRetransmitTcbSend.c)
 *     TcpProbeTcbSend @ 0x1C011A04C (TcpProbeTcbSend.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 */

char __fastcall TcpRetransmitTimeout(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // eax
  unsigned __int8 v3; // al
  bool v4; // al
  int v5; // eax
  _QWORD *v6; // rax
  unsigned int v7; // ebx
  void (__fastcall *v8)(_QWORD, __int64 *, __int64, _QWORD); // r13
  __int16 v9; // r8
  __int16 v10; // r9
  char *v11; // rdi
  char *v12; // r15
  struct _KPROCESS *v13; // rcx
  __int16 v15; // ax
  char v16; // al
  int v17; // edx
  __int64 v18; // rcx
  ADDRESS_FAMILY v19; // r15
  int v20; // ecx
  ADDRESS_FAMILY v21; // bx
  bool v22; // r13
  __int64 v23; // rdi
  UCHAR v24; // al
  __int64 v25; // rdx
  int v26; // ebx
  UCHAR v27; // al
  __int64 v28; // rdx
  int v29; // ecx
  int v30; // ecx
  ADDRESS_FAMILY v31; // r15
  ADDRESS_FAMILY v32; // bx
  bool v33; // r13
  __int64 v34; // rdi
  UCHAR v35; // al
  __int64 v36; // rdx
  int v37; // ebx
  UCHAR v38; // al
  __int64 v39; // rdx
  int v40; // ecx
  int v41; // ecx
  ADDRESS_FAMILY v42; // r15
  ADDRESS_FAMILY v43; // bx
  bool v44; // r13
  __int64 v45; // rdi
  UCHAR v46; // al
  __int64 v47; // rdx
  int v48; // ebx
  UCHAR v49; // al
  __int64 v50; // rdx
  int v51; // ecx
  unsigned int ProcessId; // eax
  __int64 *v53; // rdx
  int v54; // ecx
  __int64 v55; // r8
  unsigned int v56; // eax
  signed __int64 v57; // r15
  _DWORD *v58; // rdx
  __int64 v59; // rcx
  signed __int64 v60; // rdi
  __int16 v61; // [rsp+68h] [rbp-39h]
  __int16 v62; // [rsp+6Ah] [rbp-37h]
  _DWORD v63[6]; // [rsp+70h] [rbp-31h] BYREF
  _BYTE v64[16]; // [rsp+88h] [rbp-19h] BYREF
  __int16 v65; // [rsp+98h] [rbp-9h]
  __int16 v66; // [rsp+9Ah] [rbp-7h]
  int v67; // [rsp+9Ch] [rbp-5h]
  __int64 v68; // [rsp+A0h] [rbp-1h]
  __int64 v69; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v70; // [rsp+B0h] [rbp+Fh]
  __int16 v71; // [rsp+B8h] [rbp+17h]
  __int16 v72; // [rsp+BAh] [rbp+19h]
  int v73; // [rsp+BCh] [rbp+1Bh]
  __int64 v74; // [rsp+C0h] [rbp+1Fh]

  v1 = a1;
  if ( (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
  {
    if ( !*(_BYTE *)(a1 + 560) || (unsigned __int8)TcpCanRetransmitTcbSend(a1, 0LL) )
    {
      TcpProbeTcbSend();
      return 1;
    }
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v18 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v19 = 23;
      v20 = *(_DWORD *)(v18 + 116) & 0x10;
      if ( v20 )
        v21 = 23;
      else
        v21 = *(_WORD *)(*(_QWORD *)(v1 + 16) + 24LL);
      v22 = v20 != 0;
      if ( !v20 )
        v19 = *(_WORD *)(*(_QWORD *)(v1 + 16) + 24LL);
      LOBYTE(v17) = v20 != 0;
      v23 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(v1 + 16) + 24LL),
              v17,
              1,
              *(_QWORD *)(*(_QWORD *)(v1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(v1 + 24) + 8LL),
              *(_WORD *)(v1 + 114));
      v69 = v1;
      v70 = 0LL;
      v24 = SOCKADDR_SIZE(v21);
      LOBYTE(v25) = v22;
      v26 = v24;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(v1 + 16),
        v25,
        **(_QWORD **)(v1 + 24),
        *(unsigned __int16 *)(v1 + 112));
      v27 = SOCKADDR_SIZE(v19);
      Template_qbqbqqqp(
        v29,
        (unsigned int)&TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT,
        (unsigned int)&v69,
        v27,
        v28,
        v26,
        v23,
        0,
        0,
        0,
        v1);
    }
    goto LABEL_38;
  }
  if ( *(_DWORD *)(a1 + 108) == 6 )
  {
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v30 = *(_DWORD *)(a1 + 116) & 0x10;
      v31 = 23;
      if ( v30 )
        v32 = 23;
      else
        v32 = *(_WORD *)(*(_QWORD *)(v1 + 16) + 24LL);
      v33 = v30 != 0;
      if ( !v30 )
        v31 = *(_WORD *)(*(_QWORD *)(v1 + 16) + 24LL);
      v34 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(v1 + 16) + 24LL),
              v30 != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(v1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(v1 + 24) + 8LL),
              *(_WORD *)(v1 + 114));
      v69 = v1;
      v70 = 0LL;
      v35 = SOCKADDR_SIZE(v32);
      LOBYTE(v36) = v33;
      v37 = v35;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(v1 + 16),
        v36,
        **(_QWORD **)(v1 + 24),
        *(unsigned __int16 *)(v1 + 112));
      v38 = SOCKADDR_SIZE(v31);
      Template_qbqbqqqp(
        v40,
        (unsigned int)&TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT,
        (unsigned int)&v69,
        v38,
        v39,
        v37,
        v34,
        0,
        0,
        0,
        v1);
    }
LABEL_38:
    v16 = *(_BYTE *)(v1 + 122);
    *(_DWORD *)(v1 + 116) |= 0x400u;
    if ( (v16 & 0x3E) == 0x20 && *(int *)(v1 + 108) < 4 && *(_BYTE *)(v1 + 560) > 1u )
      TcpTcbChangeFastopenState(v1, 17LL);
    if ( *(_BYTE *)(*(_QWORD *)(v1 + 16) + 197LL) || *(_QWORD *)(v1 + 32) && (*(_BYTE *)(v1 + 610) & 2) == 0 )
      TcpNotifyRetransmitTimeout(v1);
    TcpAbortTcbDelivery((_DWORD *)v1, -1073741643);
    return 0;
  }
  if ( *(_BYTE *)(a1 + 605) < 0x80u )
    goto LABEL_4;
  v15 = *(_WORD *)(a1 + 122);
  if ( (v15 & 0x80u) != 0 )
  {
    if ( !*(_BYTE *)(a1 + 560) )
    {
      if ( (*(_BYTE *)(a1 + 584) & 2) != 0 )
      {
        a1 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL);
        ++*(_DWORD *)(a1 + 140);
      }
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(v1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v69 = v1;
        v70 = 0LL;
        Template_pq(a1, &TCP_TAIL_LOSS_PROBE_EVENT, &v69, v1, 3);
      }
    }
    goto LABEL_4;
  }
  if ( (v15 & 0x40) == 0 )
  {
LABEL_4:
    if ( (*(_WORD *)(v1 + 120) & 0x800) != 0 && *(_BYTE *)(v1 + 169) > 2u )
      TcpExitBHModeDuetoTimeout(v1);
    v2 = *(_DWORD *)(v1 + 580);
    if ( v2 )
    {
      if ( v2 == -1 || *(_DWORD *)(v1 + 556) < v2 )
        goto LABEL_10;
      v4 = 0;
    }
    else
    {
      if ( *(int *)(v1 + 108) < 4 )
        v3 = *(_BYTE *)(v1 + 597);
      else
        v3 = *(_BYTE *)(v1 + 596);
      v4 = *(_BYTE *)(v1 + 560) < v3;
    }
    if ( v4 )
    {
LABEL_10:
      v5 = *(_DWORD *)(v1 + 108);
      if ( v5 == 2 )
      {
        InetTraceBasicData(
          (__int64)&TcpInetTransport,
          0x610u,
          *(struct _KPROCESS **)(v1 + 632),
          0,
          *(_WORD *)(v1 + 618),
          **(char ***)(**(_QWORD **)(v1 + 24) + 16LL),
          *(char **)(*(_QWORD *)(v1 + 24) + 16LL),
          *(_WORD *)(v1 + 112),
          *(_WORD *)(v1 + 114));
      }
      else if ( v5 == 4 )
      {
        v6 = *(_QWORD **)(v1 + 24);
        v7 = 1550;
        v8 = (void (__fastcall *)(_QWORD, __int64 *, __int64, _QWORD))qword_1C01E4DC0;
        v9 = *(_WORD *)(v1 + 114);
        v10 = *(_WORD *)(v1 + 112);
        v11 = (char *)v6[2];
        v61 = v9;
        v62 = v10;
        v12 = **(char ***)(*v6 + 16LL);
        v13 = *(struct _KPROCESS **)(v1 + 632);
        if ( qword_1C01E4DC0 )
        {
          if ( *(_WORD *)(v1 + 618) == 2 )
          {
            if ( v13 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v13);
              v9 = v61;
              v10 = v62;
              LODWORD(v69) = ProcessId;
            }
            else
            {
              LODWORD(v69) = 0;
            }
            v53 = &v69;
            HIDWORD(v70) = *(_DWORD *)v12;
            v54 = *(_DWORD *)v11;
            v71 = v9;
            v55 = 32LL;
            LODWORD(v70) = v54;
            HIDWORD(v69) = 0;
            v72 = v10;
            v74 = 0LL;
            v73 = 0;
          }
          else
          {
            if ( dword_1C01E4A70 == 6 )
              v7 = 1566;
            if ( v13 )
            {
              v56 = (unsigned int)PsGetProcessId(v13);
              v9 = v61;
              v10 = v62;
              v63[0] = v56;
            }
            else
            {
              v63[0] = 0;
            }
            v63[1] = 0;
            v57 = v12 - v64;
            v58 = v64;
            v59 = 4LL;
            v60 = v11 - v64;
            do
            {
              *v58 = *(_DWORD *)((char *)v58 + v57);
              *(v58 - 4) = *(_DWORD *)((char *)v58 + v60);
              ++v58;
              --v59;
            }
            while ( v59 );
            v65 = v9;
            v53 = (__int64 *)v63;
            v55 = 56LL;
            v66 = v10;
            v68 = 0LL;
            v67 = 0;
          }
          v8(v7, v53, v55, 0LL);
        }
      }
      TcpRetransmitTcbSend(v1);
      return 1;
    }
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v41 = *(_DWORD *)(v1 + 116) & 0x10;
      v42 = 23;
      if ( v41 )
        v43 = 23;
      else
        v43 = *(_WORD *)(*(_QWORD *)(v1 + 16) + 24LL);
      v44 = v41 != 0;
      if ( !v41 )
        v42 = *(_WORD *)(*(_QWORD *)(v1 + 16) + 24LL);
      v45 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(v1 + 16) + 24LL),
              (*(_DWORD *)(v1 + 116) & 0x10) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(v1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(v1 + 24) + 8LL),
              *(_WORD *)(v1 + 114));
      v69 = v1;
      v70 = 0LL;
      v46 = SOCKADDR_SIZE(v43);
      LOBYTE(v47) = v44;
      v48 = v46;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(v1 + 16),
        v47,
        **(_QWORD **)(v1 + 24),
        *(unsigned __int16 *)(v1 + 112));
      v49 = SOCKADDR_SIZE(v42);
      Template_qbqbqqqp(
        v51,
        (unsigned int)&TCP_DISCONNECT_TCB_RTO_TIMEOUT,
        (unsigned int)&v69,
        v49,
        v50,
        v48,
        v45,
        0,
        0,
        0,
        v1);
    }
    goto LABEL_38;
  }
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v69 = a1;
    v70 = 0LL;
    Template_pq(a1, &TCP_TAIL_LOSS_PROBE_EVENT, &v69, a1, 2);
  }
  return TcpTailLossProbeTcbSend(v1);
}
