/*
 * XREFs of TcpRetransmitTimeout @ 0x1C0005828
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0004E50 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpRetransmitTcbSend @ 0x1C0005B44 (TcpRetransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00065BC (TcpTailLossProbeTcbSend.c)
 *     InetTraceBasicData @ 0x1C005DA54 (InetTraceBasicData.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpNotifyRetransmitTimeout @ 0x1C00C2740 (TcpNotifyRetransmitTimeout.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C00C2D24 (TcpExitBHModeDuetoTimeout.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_pq @ 0x1C011ABDC (Template_pq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCanRetransmitTcbSend @ 0x1C011B138 (TcpCanRetransmitTcbSend.c)
 *     TcpProbeTcbSend @ 0x1C011B8C0 (TcpProbeTcbSend.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

char __fastcall TcpRetransmitTimeout(KSPIN_LOCK *SpinLock)
{
  PKSPIN_LOCK v1; // rsi
  unsigned int v2; // eax
  bool v3; // cf
  int v4; // eax
  _QWORD *v5; // rax
  unsigned int v6; // ebx
  void (__fastcall *v7)(_QWORD, _BYTE **, __int64, _QWORD); // r13
  __int16 v8; // r8
  __int16 v9; // r9
  char *v10; // r15
  char *v11; // r12
  struct _KPROCESS *v12; // rcx
  unsigned __int8 v14; // al
  __int16 v15; // ax
  KSPIN_LOCK v16; // rax
  unsigned int ProcessId; // eax
  _BYTE **v18; // rdx
  int v19; // ecx
  __int64 v20; // r8
  int v21; // edx
  __int64 v22; // rcx
  ADDRESS_FAMILY v23; // r15
  int v24; // ecx
  ADDRESS_FAMILY v25; // bx
  bool v26; // r12
  __int64 v27; // rdi
  UCHAR v28; // al
  __int64 v29; // rdx
  int v30; // ebx
  UCHAR v31; // al
  __int64 v32; // rdx
  int v33; // ecx
  ADDRESS_FAMILY v34; // r15
  int v35; // ecx
  ADDRESS_FAMILY v36; // bx
  bool v37; // r12
  __int64 v38; // rdi
  UCHAR v39; // al
  __int64 v40; // rdx
  int v41; // ebx
  UCHAR v42; // al
  __int64 v43; // rdx
  int v44; // ecx
  ADDRESS_FAMILY v45; // r15
  int v46; // ecx
  ADDRESS_FAMILY v47; // bx
  bool v48; // r12
  __int64 v49; // rdi
  UCHAR v50; // al
  __int64 v51; // rdx
  int v52; // ebx
  UCHAR v53; // al
  __int64 v54; // rdx
  int v55; // ecx
  unsigned int v56; // eax
  signed __int64 v57; // r12
  _DWORD *v58; // rdx
  __int64 v59; // rcx
  signed __int64 v60; // r15
  int v61; // [rsp+28h] [rbp-79h]
  __int16 v62; // [rsp+68h] [rbp-39h]
  __int16 v63; // [rsp+6Ah] [rbp-37h]
  _DWORD v64[6]; // [rsp+70h] [rbp-31h] BYREF
  _BYTE v65[16]; // [rsp+88h] [rbp-19h] BYREF
  __int16 v66; // [rsp+98h] [rbp-9h]
  __int16 v67; // [rsp+9Ah] [rbp-7h]
  int v68; // [rsp+9Ch] [rbp-5h]
  __int64 v69; // [rsp+A0h] [rbp-1h]
  _BYTE *v70; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v71; // [rsp+B0h] [rbp+Fh]
  __int16 v72; // [rsp+B8h] [rbp+17h]
  __int16 v73; // [rsp+BAh] [rbp+19h]
  int v74; // [rsp+BCh] [rbp+1Bh]
  __int64 v75; // [rsp+C0h] [rbp+1Fh]

  v1 = SpinLock;
  if ( (SpinLock[15] & 0x20) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 536) || (unsigned __int8)TcpCanRetransmitTcbSend(SpinLock, 0LL) )
    {
      TcpProbeTcbSend();
      return 1;
    }
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v22 + 586) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v23 = 23;
      v24 = (*(_DWORD *)(v22 + 116) >> 4) & 1;
      if ( v24 )
        v25 = 23;
      else
        v25 = *(_WORD *)(v1[2] + 24);
      v26 = v24 != 0;
      if ( !v24 )
        v23 = *(_WORD *)(v1[2] + 24);
      LOBYTE(v21) = v24 != 0;
      v27 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v1[2] + 24),
              v21,
              1,
              *(_QWORD *)(v1[3] + 16),
              *(_DWORD *)(v1[3] + 8),
              *((_WORD *)v1 + 57));
      v70 = v1;
      v71 = 0LL;
      v28 = SOCKADDR_SIZE(v25);
      LOBYTE(v29) = v26;
      v30 = v28;
      InetFormatLocalSockAddrAtDispatchLevel(v1[2], v29, *(_QWORD *)v1[3], *((unsigned __int16 *)v1 + 56));
      v31 = SOCKADDR_SIZE(v23);
      Template_qbqbqqqpx(
        v33,
        (unsigned int)&TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT,
        (unsigned int)&v70,
        v31,
        v32,
        v30,
        v27,
        0,
        0,
        0,
        (char)v1,
        0);
    }
    goto LABEL_38;
  }
  if ( *((_DWORD *)SpinLock + 27) == 6 )
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v34 = 23;
      v35 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
      if ( v35 )
        v36 = 23;
      else
        v36 = *(_WORD *)(v1[2] + 24);
      v37 = v35 != 0;
      if ( !v35 )
        v34 = *(_WORD *)(v1[2] + 24);
      v38 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v1[2] + 24),
              v35 != 0,
              1,
              *(_QWORD *)(v1[3] + 16),
              *(_DWORD *)(v1[3] + 8),
              *((_WORD *)v1 + 57));
      v70 = v1;
      v71 = 0LL;
      v39 = SOCKADDR_SIZE(v36);
      LOBYTE(v40) = v37;
      v41 = v39;
      InetFormatLocalSockAddrAtDispatchLevel(v1[2], v40, *(_QWORD *)v1[3], *((unsigned __int16 *)v1 + 56));
      v42 = SOCKADDR_SIZE(v34);
      Template_qbqbqqqpx(
        v44,
        (unsigned int)&TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT,
        (unsigned int)&v70,
        v42,
        v43,
        v41,
        v38,
        0,
        0,
        0,
        (char)v1,
        0);
    }
LABEL_38:
    v16 = v1[2];
    *((_DWORD *)v1 + 29) |= 0x400u;
    if ( *(_BYTE *)(v16 + 197) || v1[4] && (*((_BYTE *)v1 + 586) & 0x10) == 0 )
      TcpNotifyRetransmitTimeout(v1);
    TcpAbortTcbDelivery(v1);
    return 0;
  }
  if ( *((char *)SpinLock + 580) >= 0 )
    goto LABEL_4;
  v15 = *((_WORD *)SpinLock + 61);
  if ( (v15 & 0x40) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 536) )
    {
      if ( (SpinLock[70] & 2) != 0 )
      {
        SpinLock = *(KSPIN_LOCK **)(SpinLock[83] + 16);
        ++*((_DWORD *)SpinLock + 39);
      }
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)v1 + 293) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v70 = v1;
        v71 = 0LL;
        Template_pq(SpinLock, &TCP_TAIL_LOSS_PROBE_EVENT, &v70, v1, 3);
      }
    }
    goto LABEL_4;
  }
  if ( (v15 & 0x20) == 0 )
  {
LABEL_4:
    if ( (v1[15] & 0x800) != 0 && *((_BYTE *)v1 + 169) > 2u )
      TcpExitBHModeDuetoTimeout(v1);
    v2 = *((_DWORD *)v1 + 139);
    if ( v2 )
    {
      if ( v2 == -1 )
      {
LABEL_9:
        v4 = *((_DWORD *)v1 + 27);
        if ( v4 == 2 )
        {
          LOWORD(v61) = *((_WORD *)v1 + 297);
          InetTraceBasicData(
            &TcpInetTransport,
            1552LL,
            v1[76],
            0LL,
            v61,
            **(_QWORD **)(*(_QWORD *)v1[3] + 16LL),
            *(_QWORD *)(v1[3] + 16),
            *((_WORD *)v1 + 56),
            *((_WORD *)v1 + 57));
        }
        else if ( v4 == 4 )
        {
          v5 = (_QWORD *)v1[3];
          v6 = 1550;
          v7 = (void (__fastcall *)(_QWORD, _BYTE **, __int64, _QWORD))qword_1C01CFD80;
          v8 = *((_WORD *)v1 + 57);
          v9 = *((_WORD *)v1 + 56);
          v10 = (char *)v5[2];
          v62 = v8;
          v63 = v9;
          v11 = **(char ***)(*v5 + 16LL);
          v12 = (struct _KPROCESS *)v1[76];
          if ( qword_1C01CFD80 )
          {
            if ( *((_WORD *)v1 + 297) == 2 )
            {
              if ( v12 )
              {
                ProcessId = (unsigned int)PsGetProcessId(v12);
                v8 = v62;
                v9 = v63;
                LODWORD(v70) = ProcessId;
              }
              else
              {
                LODWORD(v70) = 0;
              }
              v18 = &v70;
              HIDWORD(v71) = *(_DWORD *)v11;
              v19 = *(_DWORD *)v10;
              v72 = v8;
              v20 = 32LL;
              LODWORD(v71) = v19;
              HIDWORD(v70) = 0;
              v73 = v9;
              v75 = 0LL;
              v74 = 0;
            }
            else
            {
              if ( dword_1C01CFA30 == 6 )
                v6 = 1566;
              if ( v12 )
              {
                v56 = (unsigned int)PsGetProcessId(v12);
                v8 = v62;
                v9 = v63;
                v64[0] = v56;
              }
              else
              {
                v64[0] = 0;
              }
              v64[1] = 0;
              v57 = v11 - v65;
              v58 = v65;
              v59 = 4LL;
              v60 = v10 - v65;
              do
              {
                *v58 = *(_DWORD *)((char *)v58 + v57);
                *(v58 - 4) = *(_DWORD *)((char *)v58 + v60);
                ++v58;
                --v59;
              }
              while ( v59 );
              v66 = v8;
              v18 = (_BYTE **)v64;
              v20 = 56LL;
              v67 = v9;
              v69 = 0LL;
              v68 = 0;
            }
            v7(v6, v18, v20, 0LL);
          }
        }
        TcpRetransmitTcbSend(v1);
        return 1;
      }
      v3 = *((_DWORD *)v1 + 133) < v2;
    }
    else
    {
      if ( *((int *)v1 + 27) < 4 )
        v14 = *((_BYTE *)v1 + 573);
      else
        v14 = *((_BYTE *)v1 + 572);
      v3 = *((_BYTE *)v1 + 536) < v14;
    }
    if ( v3 )
      goto LABEL_9;
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v1 + 293) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v45 = 23;
      v46 = (*((_DWORD *)v1 + 29) >> 4) & 1;
      if ( v46 )
        v47 = 23;
      else
        v47 = *(_WORD *)(v1[2] + 24);
      v48 = v46 != 0;
      if ( !v46 )
        v45 = *(_WORD *)(v1[2] + 24);
      v49 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v1[2] + 24),
              ((*((_DWORD *)v1 + 29) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(v1[3] + 16),
              *(_DWORD *)(v1[3] + 8),
              *((_WORD *)v1 + 57));
      v70 = v1;
      v71 = 0LL;
      v50 = SOCKADDR_SIZE(v47);
      LOBYTE(v51) = v48;
      v52 = v50;
      InetFormatLocalSockAddrAtDispatchLevel(v1[2], v51, *(_QWORD *)v1[3], *((unsigned __int16 *)v1 + 56));
      v53 = SOCKADDR_SIZE(v45);
      Template_qbqbqqqpx(
        v55,
        (unsigned int)&TCP_DISCONNECT_TCB_RTO_TIMEOUT,
        (unsigned int)&v70,
        v53,
        v54,
        v52,
        v49,
        0,
        0,
        0,
        (char)v1,
        0);
    }
    goto LABEL_38;
  }
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v70 = SpinLock;
    v71 = 0LL;
    Template_pq(SpinLock, &TCP_TAIL_LOSS_PROBE_EVENT, &v70, SpinLock, 2);
  }
  return TcpTailLossProbeTcbSend(v1);
}
