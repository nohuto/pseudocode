/*
 * XREFs of TcpResolveModifiedConnectRequestToPorts @ 0x1C012656C
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C008AFD8 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetAcquirePort @ 0x1C00758DC (InetAcquirePort.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     InetAcquirePortFromReservation @ 0x1C00A8424 (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C0121F30 (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C0122020 (McTemplateK0phqp.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C01230C0 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C01249B4 (TcpFinishDeferredPortSelection.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C0127170 (TcpTcbInheritPortFromEndpoint.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C01B34F4 (InetTryToAcquireWeakReferencePort.c)
 */

__int64 __fastcall TcpResolveModifiedConnectRequestToPorts(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int16 v4; // dx
  __int16 v5; // r8
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // r14d
  __int64 v9; // rdx
  int v10; // eax
  __int16 *v11; // r12
  __int64 v12; // r15
  char v13; // dl
  int v14; // ecx
  int v15; // r14d
  __int64 v16; // rax
  unsigned __int16 v17; // dx
  int v18; // eax
  unsigned __int16 v19; // cx
  KIRQL v20; // al
  ADDRESS_FAMILY v21; // r13
  int v22; // r15d
  struct _ERESOURCE **v23; // rax
  __int64 v24; // r9
  struct _ERESOURCE *v25; // rcx
  int v26; // eax
  char *v27; // rdi
  UCHAR v28; // al
  int v29; // edx
  int v30; // ebx
  UCHAR v31; // al
  __int64 v32; // rdx
  unsigned int *v33; // rax
  _QWORD *CompartmentContext; // rax
  unsigned __int8 v35; // al
  __int16 v36; // dx
  int v37; // ecx
  __int64 v38; // rax
  __int64 v40; // [rsp+20h] [rbp-60h]
  __int64 v41; // [rsp+28h] [rbp-58h]
  KIRQL v42; // [rsp+60h] [rbp-20h]
  ADDRESS_FAMILY v43; // [rsp+64h] [rbp-1Ch]
  GUID v44; // [rsp+68h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 504);
  v3 = *(_QWORD *)(v1 + 184);
  v4 = *(_WORD *)(v1 + 130);
  v5 = *(_WORD *)(v1 + 158);
  if ( !v3 )
    v3 = *(_QWORD *)(v1 + 208);
  if ( *(_QWORD *)(v1 + 72) )
  {
    v33 = *(unsigned int **)(a1 + 744);
    *(_WORD *)(a1 + 112) = v4;
    *(_WORD *)(a1 + 114) = v5;
    CompartmentContext = (_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, *v33);
    v35 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(a1 + 112));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (dword_1C01F6F34 & 0x8000) != 0 )
    {
      v36 = *(_WORD *)(a1 + 112);
      v37 = v35;
      *(_QWORD *)v44.Data4 = 0LL;
      v38 = *(_QWORD *)(a1 + 504);
      *(_QWORD *)&v44.Data1 = a1;
      McTemplateK0phqp(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ACQUIRE_WEAKREF_PORT,
        &v44,
        a1,
        __ROR2__(v36, 8),
        v37,
        *(_QWORD *)(v38 + 72));
    }
    return 0;
  }
  else
  {
    v6 = *(_QWORD *)(v1 + 64);
    if ( v6 )
    {
      v7 = *(_DWORD *)(v6 + 12);
      if ( (v7 & 1) != 0 )
      {
        if ( (v7 & 2) != 0 )
          v8 = TcpAcquireAndInspectWildcardPort(a1);
        else
          v8 = 0;
        if ( v8 != 259 )
        {
          v9 = *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL);
          if ( (*(_DWORD *)(v9 + 12) & 2) != 0 )
            TcpFinishDeferredPortSelection(v8, v9);
          else
            TcpTcbInheritPortFromEndpoint(a1);
        }
        return v8;
      }
    }
    v10 = *(_DWORD *)(a1 + 116);
    v11 = (__int16 *)(a1 + 112);
    *(_WORD *)(a1 + 112) = v4;
    *(_WORD *)(a1 + 114) = v5;
    if ( (v10 & 0x20) != 0 )
      v12 = 0LL;
    else
      v12 = **(_QWORD **)(a1 + 24);
    v13 = *(_BYTE *)(a1 + 603);
    v14 = (*(char *)(a1 + 602) >> 31) & 2 | 4;
    if ( v13 >= 0 )
      v14 = (*(char *)(a1 + 602) >> 31) & 2;
    v15 = v14 | 0x20;
    if ( (v13 & 1) == 0 )
      v15 = v14;
    if ( *v11 )
    {
      v16 = InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 744));
      v17 = __ROR2__(*v11, 8);
      v18 = *(_DWORD *)(*(_QWORD *)v16 + 156LL);
      v19 = __ROR2__(v18, 8);
      if ( v19 )
      {
        if ( v17 >= v19 && v17 <= (unsigned __int16)(v19 + HIWORD(v18) - 1) )
        {
          v8 = -1073741790;
          goto LABEL_25;
        }
      }
    }
    v23 = (struct _ERESOURCE **)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, **(_DWORD **)(a1 + 744));
    v24 = *(_QWORD *)(a1 + 632);
    v25 = *v23;
    if ( v3 )
      v26 = InetAcquirePortFromReservation(
              v25,
              v3,
              v15,
              v24,
              *(_QWORD *)(*(_QWORD *)(a1 + 504) + 88LL),
              a1 + 112,
              *(_WORD *)(a1 + 618),
              v12,
              a1 + 624,
              3);
    else
      v26 = InetAcquirePort(
              v25,
              v15,
              *(_QWORD *)(a1 + 664),
              v24,
              *(_QWORD *)(*(_QWORD *)(a1 + 504) + 88LL),
              (_WORD *)(a1 + 112),
              *(_WORD *)(a1 + 618),
              v12,
              (_QWORD *)(a1 + 624),
              3u,
              0);
    v8 = v26;
    if ( v26 < 0 )
    {
LABEL_25:
      InetTraceFailData((__int64)&TcpInetTransport, 0x611u, v8);
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v20 = KfRaiseIrql(2u);
        v42 = v20;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v21 = 23;
          v22 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
          if ( v22 )
            v43 = 23;
          else
            v43 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          if ( !v22 )
            v21 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v27 = InetFormatSockAddrAtDispatchLevel(
                  *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
                  ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                  1,
                  *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                  *(_WORD *)(a1 + 114));
          *(_QWORD *)&v44.Data1 = a1;
          *(_QWORD *)v44.Data4 = 0LL;
          v28 = SOCKADDR_SIZE(v43);
          LOBYTE(v29) = v22;
          v30 = v28;
          InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v29, **(_QWORD **)(a1 + 24), *v11);
          v31 = SOCKADDR_SIZE(v21);
          McTemplateK0qbqbqqqp(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_CONNECT_FAILED_PORT_ACQUIRE,
            &v44,
            v31,
            v32,
            v30,
            (__int64)v27,
            v8,
            0,
            0,
            a1);
          v20 = v42;
        }
        KeLowerIrql(v20);
      }
      return v8;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (dword_1C01F6F34 & 0x8000) != 0 )
    {
      *(_QWORD *)v44.Data4 = 0LL;
      LODWORD(v41) = 0;
      LOWORD(v40) = __ROR2__(*v11, 8);
      *(_QWORD *)&v44.Data1 = a1;
      McTemplateK0phqp(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_ACQUIRE_PORT, &v44, a1, v40, v41, 0LL);
    }
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  return v8;
}
