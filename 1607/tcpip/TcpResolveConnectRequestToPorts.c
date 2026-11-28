/*
 * XREFs of TcpResolveConnectRequestToPorts @ 0x1C001B1E8
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C006F9CC (TcpContinueCreateAndConnect.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C001A45C (InetTryToAcquireWeakReferencePort.c)
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     InetAcquirePort @ 0x1C006256C (InetAcquirePort.c)
 *     InetReplacePortEndpoint @ 0x1C0087704 (InetReplacePortEndpoint.c)
 *     InetGetCompartmentUnderLock @ 0x1C008DE74 (InetGetCompartmentUnderLock.c)
 *     InetAcquirePortFromReservation @ 0x1C00BF354 (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C011D0CC (InetTraceFailData.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011D17C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C011EEE4 (TcpFinishDeferredPortSelection.c)
 *     Template_phqp @ 0x1C012247C (Template_phqp.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPorts(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  unsigned int v5; // r14d
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned int *v8; // rax
  unsigned int v9; // edi
  PKSPIN_LOCK v10; // rbx
  KSPIN_LOCK v11; // rdi
  unsigned __int16 v12; // dx
  __int64 v13; // r15
  __int64 v14; // rbx
  __int64 v15; // rdx
  unsigned __int8 v16; // bl
  __int16 v18; // dx
  unsigned __int16 *v19; // r12
  ADDRESS_FAMILY v20; // r15
  __int64 v21; // r14
  __int64 v22; // rax
  unsigned __int16 v23; // dx
  int v24; // eax
  unsigned __int16 v25; // cx
  KIRQL v26; // al
  int v27; // ecx
  ADDRESS_FAMILY v28; // bx
  unsigned int v29; // edx
  PERESOURCE *v30; // rax
  int v31; // eax
  int v32; // ecx
  PERESOURCE *v33; // rax
  bool v34; // r13
  __int64 v35; // rdi
  UCHAR v36; // al
  __int64 v37; // rdx
  int v38; // ebx
  UCHAR v39; // al
  __int64 v40; // rdx
  int v41; // ecx
  __int64 *CompartmentContext; // rax
  unsigned __int8 v43; // r8
  __int16 v44; // dx
  __int64 v45; // rax
  __int64 CompartmentUnderLock; // rax
  __int64 v47; // r8
  char v48; // dl
  __int64 v49; // rax
  _QWORD *v50; // rax
  int v51; // ecx
  char v52; // [rsp+28h] [rbp-89h]
  char v53; // [rsp+68h] [rbp-49h]
  KIRQL v54; // [rsp+68h] [rbp-49h]
  unsigned int v55; // [rsp+6Ch] [rbp-45h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-41h] BYREF
  _QWORD v57[2]; // [rsp+88h] [rbp-29h] BYREF
  _QWORD v58[2]; // [rsp+98h] [rbp-19h] BYREF
  _QWORD v59[2]; // [rsp+A8h] [rbp-9h] BYREF
  _QWORD v60[2]; // [rsp+B8h] [rbp+7h] BYREF
  _QWORD v61[2]; // [rsp+C8h] [rbp+17h] BYREF

  v2 = *(_QWORD *)(a1 + 472);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    *(_WORD *)(a1 + 112) = *(_WORD *)(v3 + 114);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 720));
    v43 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 112));
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (dword_1C01CFF34 & 0x8000) != 0 )
    {
      v44 = *(_WORD *)(a1 + 112);
      v59[1] = 0LL;
      v45 = *(_QWORD *)(a1 + 472);
      v59[0] = a1;
      Template_phqp(
        v43,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)v59,
        a1,
        __ROR2__(v44, 8),
        v43,
        *(_QWORD *)(v45 + 72));
    }
    return 0;
  }
  else
  {
    v4 = *(_QWORD *)(v2 + 64);
    if ( v4 && (*(_DWORD *)(v4 + 12) & 1) != 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v2 + 64) + 12LL) & 2) != 0 )
        v5 = TcpAcquireAndInspectWildcardPort(a1);
      else
        v5 = 0;
      if ( v5 == 259 )
        return v5;
      v6 = *(_QWORD *)(a1 + 472);
      v7 = *(_QWORD *)(v6 + 64);
      if ( (*(_DWORD *)(v7 + 12) & 2) != 0 )
      {
        TcpFinishDeferredPortSelection(v5);
        return v5;
      }
      *(_WORD *)(a1 + 112) = *(_WORD *)(v7 + 106);
      *(_WORD *)(a1 + 114) = *(_WORD *)(v6 + 158);
      v8 = *(unsigned int **)(a1 + 720);
      if ( *(_BYTE *)(v6 + 80) == 1 )
      {
        v9 = *v8;
        v10 = TcpCompartmentSet;
        if ( *v8 == 1 )
        {
          v11 = TcpCompartmentSet[41];
        }
        else
        {
          RtlAcquireScalableReadLock(TcpCompartmentSet);
          CompartmentUnderLock = InetGetCompartmentUnderLock(v10, v9, 0LL);
          LOBYTE(v47) = v53;
          v11 = CompartmentUnderLock;
          RtlReleaseScalableReadLock(v10, v55, v47);
        }
        v12 = __ROR2__(*(_WORD *)(a1 + 112), 8);
        v13 = (unsigned __int8)v12;
        v14 = *(_QWORD *)(**(_QWORD **)(v11 + 32) + 8 * ((unsigned __int64)v12 >> 8) + 232);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
        while ( *(_DWORD *)(v14 + 8) )
          ;
        v15 = *(_QWORD *)(v14 + 24);
        if ( *(_WORD *)(v14 + 16) )
        {
          *(_DWORD *)(v15 + 24 * v13) = *(_DWORD *)(v15 + 24 * v13) & 0x1F ^ ((*(_DWORD *)(v15 + 24 * v13) & 0xFFFFFFE0)
                                                                            + 32);
        }
        else
        {
          if ( !v15 || (*(_DWORD *)(v15 + 24 * v13) & 0xFFFFFFE0) == 0 )
          {
            v16 = 0;
            goto LABEL_16;
          }
          *(_DWORD *)(v15 + 24 * v13) = *(_DWORD *)(v15 + 24 * v13) & 0x1F ^ ((*(_DWORD *)(v15 + 24 * v13) & 0xFFFFFFE0)
                                                                            + 32);
        }
        _InterlockedAdd((volatile signed __int32 *)(v14 + 20), 1u);
        v16 = 1;
LABEL_16:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
          && (dword_1C01CFF34 & 0x8000) != 0 )
        {
          v48 = __ROR2__(*(_WORD *)(a1 + 112), 8);
          v60[1] = 0LL;
          v49 = *(_QWORD *)(a1 + 472);
          v60[0] = a1;
          Template_phqp(
            v16,
            (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
            (unsigned int)v60,
            a1,
            v48,
            v16,
            *(_QWORD *)(v49 + 64));
        }
        return v5;
      }
      v50 = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, *v8);
      InetReplacePortEndpoint(
        *v50,
        *(unsigned __int16 *)(a1 + 112),
        *(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 112,
        a1 + 600,
        3);
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (dword_1C01CFF34 & 0x8000) != 0 )
      {
        v51 = *(unsigned __int16 *)(a1 + 112);
        v61[0] = a1;
        v61[1] = 0LL;
        LOWORD(v51) = __ROR2__(v51, 8);
        Template_phqp(
          v51,
          (unsigned int)&TCP_REPLACE_PORT,
          (unsigned int)v61,
          a1,
          v51,
          0,
          *(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL));
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 12LL) &= ~1u;
LABEL_71:
      *(_DWORD *)(a1 + 116) |= 2u;
      return v5;
    }
    v18 = *(_WORD *)(v2 + 130);
    v19 = (unsigned __int16 *)(a1 + 112);
    *(_WORD *)(a1 + 112) = v18;
    v20 = 23;
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    if ( (*(_DWORD *)(a1 + 116) & 0x20) != 0 )
      v21 = 0LL;
    else
      v21 = **(_QWORD **)(a1 + 24);
    if ( v18
      && (v22 = InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 720)),
          v23 = __ROR2__(*v19, 8),
          v24 = *(_DWORD *)(*(_QWORD *)v22 + 156LL),
          (v25 = __ROR2__(v24, 8)) != 0)
      && v23 >= v25
      && v23 <= (unsigned __int16)(v25 + HIWORD(v24) - 1) )
    {
      v5 = -1073741790;
    }
    else
    {
      v29 = **(_DWORD **)(a1 + 720);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 472) + 208LL) )
      {
        v33 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v29);
        v31 = InetAcquirePortFromReservation(
                *v33,
                *(_QWORD *)(*(_QWORD *)(a1 + 472) + 88LL),
                a1 + 112,
                *(_WORD *)(a1 + 594),
                v21,
                a1 + 600,
                3);
      }
      else
      {
        v30 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v29);
        v31 = InetAcquirePort(
                *v30,
                *(_QWORD *)(*(_QWORD *)(a1 + 472) + 88LL),
                a1 + 112,
                *(_WORD *)(a1 + 594),
                v21,
                a1 + 600,
                3,
                0);
      }
      v5 = v31;
      if ( v31 >= 0 )
      {
        if ( dword_1C01C9064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
          && (dword_1C01CFF34 & 0x8000) != 0 )
        {
          v57[1] = 0LL;
          v52 = __ROR2__(*v19, 8);
          v57[0] = a1;
          Template_phqp(v32, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)v57, a1, v52, 0, 0);
        }
        goto LABEL_71;
      }
    }
    InetTraceFailData(&TcpInetTransport, 1553LL, v5);
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v26 = KfRaiseIrql(2u);
      v54 = v26;
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v27 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
        if ( v27 )
          v28 = 23;
        else
          v28 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v34 = v27 != 0;
        if ( !v27 )
          v20 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v35 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v58[0] = a1;
        v58[1] = 0LL;
        v36 = SOCKADDR_SIZE(v28);
        LOBYTE(v37) = v34;
        v38 = v36;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v37, **(_QWORD **)(a1 + 24), *v19);
        v39 = SOCKADDR_SIZE(v20);
        Template_qbqbqqqpx(
          v41,
          (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE,
          (unsigned int)v58,
          v39,
          v40,
          v38,
          v35,
          v5,
          0,
          0,
          a1,
          0);
        v26 = v54;
      }
      KeLowerIrql(v26);
    }
  }
  return v5;
}
