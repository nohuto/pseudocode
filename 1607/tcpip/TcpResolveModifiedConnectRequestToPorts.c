/*
 * XREFs of TcpResolveModifiedConnectRequestToPorts @ 0x1C01209C8
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C006F9CC (TcpContinueCreateAndConnect.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C001A45C (InetTryToAcquireWeakReferencePort.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     InetAcquirePort @ 0x1C006256C (InetAcquirePort.c)
 *     InetAcquirePortFromReservation @ 0x1C00BF354 (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C011D0CC (InetTraceFailData.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011D17C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C011EEE4 (TcpFinishDeferredPortSelection.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0121530 (TcpTcbInheritPortFromEndpoint.c)
 *     Template_phqp @ 0x1C012247C (Template_phqp.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

__int64 __fastcall TcpResolveModifiedConnectRequestToPorts(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  ADDRESS_FAMILY v4; // r15
  __int64 v5; // r14
  __int16 v6; // dx
  __int16 v7; // r8
  __int64 v8; // rax
  int v9; // eax
  __int16 *v10; // r12
  __int64 v11; // r13
  char v12; // al
  __int64 v13; // rax
  unsigned __int16 v14; // dx
  int v15; // eax
  unsigned __int16 v16; // cx
  unsigned int v17; // r14d
  KIRQL v18; // al
  int v19; // ecx
  ADDRESS_FAMILY v20; // bx
  struct _ERESOURCE **v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r9
  struct _ERESOURCE *v24; // r10
  int v25; // eax
  int v26; // ecx
  bool v27; // r13
  char *v28; // rdi
  UCHAR v29; // al
  int v30; // edx
  int v31; // ebx
  UCHAR v32; // al
  __int64 v33; // rdx
  int v34; // ecx
  unsigned int *v35; // rax
  __int64 *CompartmentContext; // rax
  unsigned __int8 v37; // r8
  __int16 v38; // dx
  __int64 v39; // rax
  __int64 v40; // rdx
  char v42; // [rsp+20h] [rbp-60h]
  KIRQL v43; // [rsp+60h] [rbp-20h]
  __int64 v44; // [rsp+68h] [rbp-18h] BYREF
  __int64 v45; // [rsp+70h] [rbp-10h]

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 472);
  v4 = 23;
  v5 = *(_QWORD *)(v3 + 184);
  v6 = *(_WORD *)(v3 + 130);
  v7 = *(_WORD *)(v3 + 158);
  if ( !v5 )
    v5 = *(_QWORD *)(v3 + 208);
  if ( *(_QWORD *)(v3 + 72) )
  {
    v35 = *(unsigned int **)(a1 + 720);
    *(_WORD *)(a1 + 112) = v6;
    *(_WORD *)(a1 + 114) = v7;
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, *v35);
    v37 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 112));
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (dword_1C01CFF34 & 0x8000) != 0 )
    {
      v38 = *(_WORD *)(a1 + 112);
      v45 = 0LL;
      v39 = *(_QWORD *)(a1 + 472);
      v44 = a1;
      Template_phqp(
        v37,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)&v44,
        a1,
        __ROR2__(v38, 8),
        v37,
        *(_QWORD *)(v39 + 72));
    }
    return 0;
  }
  else
  {
    v8 = *(_QWORD *)(v3 + 64);
    if ( v8 && (*(_DWORD *)(v8 + 12) & 1) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v3 + 64) + 12LL) & 2) != 0 )
        v17 = TcpAcquireAndInspectWildcardPort(a1);
      else
        v17 = 0;
      if ( v17 != 259 )
      {
        v40 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL);
        if ( (*(_DWORD *)(v40 + 12) & 2) != 0 )
          TcpFinishDeferredPortSelection(v17, v40);
        else
          TcpTcbInheritPortFromEndpoint(a1);
      }
    }
    else
    {
      v9 = *(_DWORD *)(a1 + 116);
      v10 = (__int16 *)(a1 + 112);
      *(_WORD *)(a1 + 112) = v6;
      *(_WORD *)(a1 + 114) = v7;
      if ( (v9 & 0x20) != 0 )
        v11 = 0LL;
      else
        v11 = **(_QWORD **)(a1 + 24);
      v12 = *(_BYTE *)(a1 + 578);
      if ( *(char *)(a1 + 577) < 0 )
        v2 = 2;
      if ( (v12 & 0x40) != 0 )
        v2 |= 4u;
      if ( (v12 & 1) != 0 )
        v2 |= 0x20u;
      if ( v6 )
      {
        v13 = InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 720));
        v14 = __ROR2__(*v10, 8);
        v15 = *(_DWORD *)(*(_QWORD *)v13 + 156LL);
        v16 = __ROR2__(v15, 8);
        if ( v16 )
        {
          if ( v14 >= v16 && v14 <= (unsigned __int16)(v16 + HIWORD(v15) - 1) )
          {
            v17 = -1073741790;
            goto LABEL_20;
          }
        }
      }
      v21 = (struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 720));
      v22 = *(_QWORD *)(a1 + 472);
      v23 = *(_QWORD *)(a1 + 608);
      v24 = *v21;
      if ( v5 )
        v25 = InetAcquirePortFromReservation(
                v24,
                v5,
                v2,
                v23,
                *(_QWORD *)(v22 + 88),
                a1 + 112,
                *(_WORD *)(a1 + 594),
                v11,
                a1 + 600,
                3);
      else
        v25 = InetAcquirePort(
                v24,
                v2,
                *(_QWORD *)(a1 + 640),
                v23,
                *(_QWORD *)(v22 + 88),
                (_WORD *)(a1 + 112),
                *(_WORD *)(a1 + 594),
                v11,
                a1 + 600,
                3u,
                0);
      v17 = v25;
      if ( v25 < 0 )
      {
LABEL_20:
        InetTraceFailData((__int64)&TcpInetTransport, 0x611u, v17);
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v18 = KfRaiseIrql(2u);
          v43 = v18;
          if ( dword_1C01C9064 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
          {
            v19 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
            if ( v19 )
              v20 = 23;
            else
              v20 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v27 = v19 != 0;
            if ( !v19 )
              v4 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v28 = InetFormatSockAddrAtDispatchLevel(
                    *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
                    ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                    1,
                    *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                    *(_WORD *)(a1 + 114));
            v44 = a1;
            v45 = 0LL;
            v29 = SOCKADDR_SIZE(v20);
            LOBYTE(v30) = v27;
            v31 = v29;
            InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v30, **(_QWORD **)(a1 + 24), *v10);
            v32 = SOCKADDR_SIZE(v4);
            Template_qbqbqqqpx(
              v34,
              (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE,
              (unsigned int)&v44,
              v32,
              v33,
              v31,
              (__int64)v28,
              v17,
              0,
              0,
              a1,
              0);
            v18 = v43;
          }
          KeLowerIrql(v18);
        }
        return v17;
      }
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (dword_1C01CFF34 & 0x8000) != 0 )
      {
        v45 = 0LL;
        v42 = __ROR2__(*v10, 8);
        v44 = a1;
        Template_phqp(v26, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)&v44, a1, v42, 0, 0);
      }
      *(_DWORD *)(a1 + 116) |= 2u;
    }
  }
  return v17;
}
