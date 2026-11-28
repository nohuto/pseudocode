/*
 * XREFs of TcpResolveModifiedConnectRequestToPorts @ 0x1C011F000
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0042AFC (TcpContinueCreateAndConnect.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C0002B94 (InetTryToAcquireWeakReferencePort.c)
 *     InetAcquirePort @ 0x1C000DB24 (InetAcquirePort.c)
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     InetAcquirePortFromReservation @ 0x1C00B7BE4 (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C011B814 (InetTraceFailData.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011B8CC (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C011D4F0 (TcpFinishDeferredPortSelection.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C011FC38 (TcpTcbInheritPortFromEndpoint.c)
 *     Template_phqp @ 0x1C0121730 (Template_phqp.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 */

__int64 __fastcall TcpResolveModifiedConnectRequestToPorts(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int16 v4; // r8
  __int16 v5; // r9
  __int64 v6; // rax
  int v7; // eax
  __int16 *v8; // r15
  __int64 v9; // r14
  int v10; // edx
  int v11; // edi
  __int64 v12; // rax
  unsigned __int16 v13; // dx
  int v14; // eax
  unsigned __int16 v15; // cx
  unsigned int v16; // r14d
  KIRQL v17; // al
  int v18; // ecx
  ADDRESS_FAMILY v19; // r12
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

  v2 = *(_QWORD *)(a1 + 504);
  v3 = *(_QWORD *)(v2 + 184);
  v4 = *(_WORD *)(v2 + 130);
  v5 = *(_WORD *)(v2 + 158);
  if ( !v3 )
    v3 = *(_QWORD *)(v2 + 208);
  if ( *(_QWORD *)(v2 + 72) )
  {
    v35 = *(unsigned int **)(a1 + 744);
    *(_WORD *)(a1 + 112) = v4;
    *(_WORD *)(a1 + 114) = v5;
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, *v35);
    v37 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 112));
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (dword_1C01E4FD4 & 0x8000) != 0 )
    {
      v38 = *(_WORD *)(a1 + 112);
      v45 = 0LL;
      v39 = *(_QWORD *)(a1 + 504);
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
    v6 = *(_QWORD *)(v2 + 64);
    if ( v6 && (*(_DWORD *)(v6 + 12) & 1) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v2 + 64) + 12LL) & 2) != 0 )
        v16 = TcpAcquireAndInspectWildcardPort(a1);
      else
        v16 = 0;
      if ( v16 != 259 )
      {
        v40 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL);
        if ( (*(_DWORD *)(v40 + 12) & 2) != 0 )
          TcpFinishDeferredPortSelection(v16, v40);
        else
          TcpTcbInheritPortFromEndpoint(a1);
      }
    }
    else
    {
      v7 = *(_DWORD *)(a1 + 116);
      v8 = (__int16 *)(a1 + 112);
      *(_WORD *)(a1 + 112) = v4;
      *(_WORD *)(a1 + 114) = v5;
      if ( (v7 & 0x20) != 0 )
        v9 = 0LL;
      else
        v9 = **(_QWORD **)(a1 + 24);
      v10 = (*(_BYTE *)(a1 + 602) >= 0x80u ? 2 : 0) | 4;
      if ( (*(_BYTE *)(a1 + 603) & 0x40) == 0 )
        v10 = *(_BYTE *)(a1 + 602) >= 0x80u ? 2 : 0;
      v11 = v10 | 0x20;
      if ( (*(_BYTE *)(a1 + 603) & 1) == 0 )
        v11 = v10;
      if ( *v8 )
      {
        v12 = InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 744));
        v13 = __ROR2__(*v8, 8);
        v14 = *(_DWORD *)(*(_QWORD *)v12 + 156LL);
        v15 = __ROR2__(v14, 8);
        if ( v15 )
        {
          if ( v13 >= v15 && v13 <= (unsigned __int16)(v15 + HIWORD(v14) - 1) )
          {
            v16 = -1073741790;
            goto LABEL_18;
          }
        }
      }
      v21 = (struct _ERESOURCE **)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 744));
      v22 = *(_QWORD *)(a1 + 504);
      v23 = *(_QWORD *)(a1 + 632);
      v24 = *v21;
      if ( v3 )
        v25 = InetAcquirePortFromReservation(
                v24,
                v3,
                v11,
                v23,
                *(_QWORD *)(v22 + 88),
                a1 + 112,
                *(_WORD *)(a1 + 618),
                v9,
                a1 + 624,
                3);
      else
        v25 = InetAcquirePort(
                v24,
                v11,
                *(_QWORD *)(a1 + 664),
                v23,
                *(_QWORD *)(v22 + 88),
                (_WORD *)(a1 + 112),
                *(_WORD *)(a1 + 618),
                v9,
                a1 + 624,
                3u,
                0);
      v16 = v25;
      if ( v25 < 0 )
      {
LABEL_18:
        InetTraceFailData((__int64)&TcpInetTransport, 0x611u, v16);
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v17 = KfRaiseIrql(2u);
          v43 = v17;
          if ( dword_1C01DE0A4 == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
          {
            v18 = *(_DWORD *)(a1 + 116) & 0x10;
            v19 = 23;
            if ( v18 )
              v20 = 23;
            else
              v20 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v27 = v18 != 0;
            if ( !v18 )
              v19 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
            v28 = InetFormatSockAddrAtDispatchLevel(
                    *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
                    (*(_DWORD *)(a1 + 116) & 0x10) != 0,
                    1,
                    *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
                    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                    *(_WORD *)(a1 + 114));
            v44 = a1;
            v45 = 0LL;
            v29 = SOCKADDR_SIZE(v20);
            LOBYTE(v30) = v27;
            v31 = v29;
            InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v30, **(_QWORD **)(a1 + 24), *v8);
            v32 = SOCKADDR_SIZE(v19);
            Template_qbqbqqqp(
              v34,
              (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE,
              (unsigned int)&v44,
              v32,
              v33,
              v31,
              (__int64)v28,
              v16,
              0,
              0,
              a1);
            v17 = v43;
          }
          KeLowerIrql(v17);
        }
        return v16;
      }
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (dword_1C01E4FD4 & 0x8000) != 0 )
      {
        v45 = 0LL;
        v42 = __ROR2__(*v8, 8);
        v44 = a1;
        Template_phqp(v26, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)&v44, a1, v42, 0, 0);
      }
      *(_DWORD *)(a1 + 116) |= 2u;
    }
  }
  return v16;
}
