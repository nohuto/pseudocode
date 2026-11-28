/*
 * XREFs of TcpRetransmitTimeout @ 0x1C002F690
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C004D600 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpTailLossProbeTcbSend @ 0x1C002F094 (TcpTailLossProbeTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C002F9FC (TcpRetransmitTcbSend.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     TcpProbeTcbSend @ 0x1C009E124 (TcpProbeTcbSend.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C00A91B0 (TcpExitBHModeDuetoTimeout.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C011DD80 (McTemplateK0pq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCanRetransmitTcbSend @ 0x1C0120A94 (TcpCanRetransmitTcbSend.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     TcpNotifyRetransmitTimeout @ 0x1C0132900 (TcpNotifyRetransmitTimeout.c)
 */

char __fastcall TcpRetransmitTimeout(unsigned __int16 *SpinLock, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned int v5; // eax
  int v6; // eax
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  void (__fastcall *v9)(_QWORD, unsigned int *, __int64, _QWORD); // r15
  unsigned __int16 v10; // r13
  char *v11; // rdi
  char *v12; // r14
  struct _KPROCESS *v13; // rcx
  unsigned __int8 v15; // al
  bool v16; // al
  KSPIN_LOCK v17; // rax
  _QWORD *v18; // rax
  unsigned int ProcessId; // eax
  signed __int64 v20; // r14
  _DWORD *v21; // rdx
  __int64 v22; // rcx
  signed __int64 v23; // rdi
  unsigned int *v24; // rdx
  __int64 v25; // r8
  unsigned __int16 v26; // ax
  ADDRESS_FAMILY v27; // r14
  int v28; // r15d
  ADDRESS_FAMILY v29; // bx
  int v30; // edx
  __int64 v31; // rdi
  UCHAR v32; // al
  __int64 v33; // rdx
  int v34; // ebx
  int v35; // r9d
  __int64 v36; // rdx
  ADDRESS_FAMILY v37; // r14
  int v38; // r15d
  ADDRESS_FAMILY v39; // bx
  __int64 v40; // rdi
  UCHAR v41; // al
  __int64 v42; // rdx
  int v43; // ebx
  int v44; // r9d
  __int64 v45; // rdx
  ADDRESS_FAMILY v46; // r14
  int v47; // r15d
  ADDRESS_FAMILY v48; // bx
  __int64 v49; // rdi
  UCHAR v50; // al
  __int64 v51; // rdx
  int v52; // ebx
  int v53; // r9d
  __int64 v54; // rdx
  unsigned int v55; // eax
  int v56; // ecx
  unsigned int v57; // eax
  signed __int64 v58; // r14
  _DWORD *v59; // rdx
  __int64 v60; // rcx
  signed __int64 v61; // rdi
  unsigned __int16 v62; // [rsp+68h] [rbp-39h]
  unsigned int v63; // [rsp+70h] [rbp-31h] BYREF
  int v64; // [rsp+74h] [rbp-2Dh]
  _BYTE v65[16]; // [rsp+88h] [rbp-19h] BYREF
  unsigned __int16 v66; // [rsp+98h] [rbp-9h]
  __int16 v67; // [rsp+9Ah] [rbp-7h]
  int v68; // [rsp+9Ch] [rbp-5h]
  __int64 v69; // [rsp+A0h] [rbp-1h]
  unsigned __int16 *v70; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v71; // [rsp+B0h] [rbp+Fh]
  unsigned __int16 v72; // [rsp+B8h] [rbp+17h]
  __int16 v73; // [rsp+BAh] [rbp+19h]
  int v74; // [rsp+BCh] [rbp+1Bh]
  __int64 v75; // [rsp+C0h] [rbp+1Fh]

  v3 = 0LL;
  if ( (SpinLock[60] & 0x20) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 560) || (unsigned __int8)TcpCanRetransmitTcbSend(SpinLock, 0LL, a3, 0LL) )
    {
      TcpProbeTcbSend(SpinLock, a2, a3, v3);
      return 1;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist != (_BYTE)v3 && (SpinLock[305] & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x200) == 0 )
    {
      goto LABEL_20;
    }
    v27 = 23;
    v28 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
    if ( v28 )
      v29 = 23;
    else
      v29 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    if ( !v28 )
      v27 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v30 = SpinLock[57];
    LOBYTE(v30) = ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0;
    v31 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
            v30,
            1,
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
            SpinLock[57]);
    v70 = SpinLock;
    v71 = 0LL;
    v32 = SOCKADDR_SIZE(v29);
    LOBYTE(v33) = v28;
    v34 = v32;
    InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v33, **((_QWORD **)SpinLock + 3), SpinLock[56]);
    v35 = SOCKADDR_SIZE(v27);
    McTemplateK0qbqbqqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT,
      (unsigned int)&v70,
      v35,
      v36,
      v34,
      v31,
      0,
      0,
      0,
      (char)SpinLock);
    goto LABEL_88;
  }
  if ( *((_DWORD *)SpinLock + 27) == 6 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (SpinLock[305] & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x200) == 0 )
    {
      goto LABEL_20;
    }
    v37 = 23;
    v38 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
    if ( v38 )
      v39 = 23;
    else
      v39 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    if ( !v38 )
      v37 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v40 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
            ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
            1,
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
            SpinLock[57]);
    v70 = SpinLock;
    v71 = 0LL;
    v41 = SOCKADDR_SIZE(v39);
    LOBYTE(v42) = v38;
    v43 = v41;
    InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v42, **((_QWORD **)SpinLock + 3), SpinLock[56]);
    v44 = SOCKADDR_SIZE(v37);
    McTemplateK0qbqbqqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT,
      (unsigned int)&v70,
      v44,
      v45,
      v43,
      v40,
      0,
      0,
      0,
      (char)SpinLock);
LABEL_88:
    v3 = 0LL;
LABEL_20:
    v17 = *((_QWORD *)SpinLock + 2);
    *((_DWORD *)SpinLock + 29) |= 0x400u;
    if ( *(_BYTE *)(v17 + 197) != (_BYTE)v3 || *((_QWORD *)SpinLock + 4) != v3 && (SpinLock[305] & 2) == 0 )
      TcpNotifyRetransmitTimeout(SpinLock);
    TcpAbortTcbDelivery(SpinLock, 3221225653LL);
    return 0;
  }
  if ( *((char *)SpinLock + 605) >= 0 )
    goto LABEL_4;
  v26 = SpinLock[61];
  if ( (v26 & 0x80u) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 560) )
    {
      if ( (SpinLock[292] & 2) != 0 )
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 86) + 16LL) + 140LL);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v70 = SpinLock;
        v71 = 0LL;
        McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v70, SpinLock, 3);
        v3 = 0LL;
      }
    }
    goto LABEL_4;
  }
  if ( (v26 & 0x40) == 0 )
  {
LABEL_4:
    if ( (SpinLock[60] & 0x800) != 0 && *((_BYTE *)SpinLock + 169) > 2u )
    {
      TcpExitBHModeDuetoTimeout(SpinLock, a2, a3, 0LL);
      v3 = 0LL;
    }
    v5 = *((_DWORD *)SpinLock + 145);
    if ( v5 )
    {
      if ( v5 == -1 || *((_DWORD *)SpinLock + 139) < v5 )
      {
LABEL_8:
        v6 = *((_DWORD *)SpinLock + 27);
        if ( v6 == 2 )
        {
          v18 = (_QWORD *)*((_QWORD *)SpinLock + 3);
          v8 = 1552;
          v9 = (void (__fastcall *)(_QWORD, unsigned int *, __int64, _QWORD))qword_1C01F6D20;
          a3 = SpinLock[56];
          v10 = SpinLock[57];
          v11 = (char *)v18[2];
          v62 = SpinLock[56];
          v12 = **(char ***)(*v18 + 16LL);
          v13 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 79);
          if ( !qword_1C01F6D20 )
          {
LABEL_11:
            TcpRetransmitTcbSend(SpinLock, a2, a3, v3);
            return 1;
          }
          if ( SpinLock[309] != 2 )
          {
            if ( dword_1C01F69D0 == 6 )
              v8 = 1568;
            if ( v13 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v13);
              LOWORD(a3) = v62;
              v63 = ProcessId;
            }
            else
            {
              v63 = 0;
            }
            v64 = 0;
            v20 = v12 - v65;
            v21 = v65;
            v22 = 4LL;
            v23 = v11 - v65;
            do
            {
              *v21 = *(_DWORD *)((char *)v21 + v20);
              *(v21 - 4) = *(_DWORD *)((char *)v21 + v23);
              ++v21;
              --v22;
            }
            while ( v22 );
            goto LABEL_31;
          }
        }
        else
        {
          if ( v6 != 4 )
            goto LABEL_11;
          v7 = (_QWORD *)*((_QWORD *)SpinLock + 3);
          v8 = 1550;
          v9 = (void (__fastcall *)(_QWORD, unsigned int *, __int64, _QWORD))qword_1C01F6D20;
          a3 = SpinLock[56];
          v10 = SpinLock[57];
          v11 = (char *)v7[2];
          v62 = SpinLock[56];
          v12 = **(char ***)(*v7 + 16LL);
          v13 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 79);
          if ( !qword_1C01F6D20 )
            goto LABEL_11;
          if ( SpinLock[309] != 2 )
          {
            if ( dword_1C01F69D0 == 6 )
              v8 = 1566;
            if ( v13 )
            {
              v57 = (unsigned int)PsGetProcessId(v13);
              LOWORD(a3) = v62;
              v63 = v57;
            }
            else
            {
              v63 = 0;
            }
            v64 = 0;
            v58 = v12 - v65;
            v59 = v65;
            v60 = 4LL;
            v61 = v11 - v65;
            do
            {
              *v59 = *(_DWORD *)((char *)v59 + v58);
              *(v59 - 4) = *(_DWORD *)((char *)v59 + v61);
              ++v59;
              --v60;
            }
            while ( v60 );
LABEL_31:
            v67 = a3;
            v24 = &v63;
            v25 = 56LL;
            v68 = 0;
            v69 = 0LL;
            v66 = v10;
LABEL_32:
            v9(v8, v24, v25, 0LL);
            goto LABEL_11;
          }
        }
        if ( v13 )
        {
          v55 = (unsigned int)PsGetProcessId(v13);
          LOWORD(a3) = v62;
          LODWORD(v70) = v55;
        }
        else
        {
          LODWORD(v70) = 0;
        }
        v24 = (unsigned int *)&v70;
        HIDWORD(v71) = *(_DWORD *)v12;
        v56 = *(_DWORD *)v11;
        v73 = a3;
        v25 = 32LL;
        LODWORD(v71) = v56;
        HIDWORD(v70) = 0;
        v72 = v10;
        v75 = 0LL;
        v74 = 0;
        goto LABEL_32;
      }
      v16 = 0;
    }
    else
    {
      if ( *((int *)SpinLock + 27) >= 4 )
        v15 = *((_BYTE *)SpinLock + 596);
      else
        v15 = *((_BYTE *)SpinLock + 597);
      v16 = *((_BYTE *)SpinLock + 560) < v15;
    }
    if ( v16 )
      goto LABEL_8;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (SpinLock[305] & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x200) == 0 )
    {
      goto LABEL_20;
    }
    v46 = 23;
    v47 = (*((_DWORD *)SpinLock + 29) >> 4) & 1;
    if ( v47 )
      v48 = 23;
    else
      v48 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    if ( !v47 )
      v46 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v49 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*((_QWORD *)SpinLock + 2) + 24LL),
            ((*((_DWORD *)SpinLock + 29) >> 4) & 1) != 0,
            1,
            *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
            *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
            SpinLock[57]);
    v70 = SpinLock;
    v71 = 0LL;
    v50 = SOCKADDR_SIZE(v48);
    LOBYTE(v51) = v47;
    v52 = v50;
    InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v51, **((_QWORD **)SpinLock + 3), SpinLock[56]);
    v53 = SOCKADDR_SIZE(v46);
    McTemplateK0qbqbqqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DISCONNECT_TCB_RTO_TIMEOUT,
      (unsigned int)&v70,
      v53,
      v54,
      v52,
      v49,
      0,
      0,
      0,
      (char)SpinLock);
    goto LABEL_88;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v70 = SpinLock;
    v71 = 0LL;
    McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v70, SpinLock, 2);
  }
  return TcpTailLossProbeTcbSend((int *)SpinLock);
}
