/*
 * XREFs of TcpResolveConnectRequestToPorts @ 0x1C0042D48
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0042AFC (TcpContinueCreateAndConnect.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C0002B94 (InetTryToAcquireWeakReferencePort.c)
 *     InetAcquirePort @ 0x1C000DB24 (InetAcquirePort.c)
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 *     InetAcquirePortFromReservation @ 0x1C00B7BE4 (InetAcquirePortFromReservation.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C011B814 (InetTraceFailData.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011B8CC (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C011D4F0 (TcpFinishDeferredPortSelection.c)
 *     Template_phqp @ 0x1C0121730 (Template_phqp.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 *     InetReplacePortEndpoint @ 0x1C01A08BC (InetReplacePortEndpoint.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPorts(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  unsigned int v5; // r14d
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int *v8; // rax
  unsigned int v9; // edi
  PKSPIN_LOCK v10; // rbx
  KSPIN_LOCK v11; // rdi
  unsigned __int16 v12; // dx
  __int64 v13; // r15
  __int64 v14; // rbx
  __int64 v15; // rdx
  char v16; // bl
  unsigned __int16 *v18; // r15
  __int64 v19; // rdi
  int v20; // edx
  int v21; // ebx
  __int64 v22; // rax
  unsigned __int16 v23; // dx
  int v24; // eax
  unsigned __int16 v25; // cx
  KIRQL v26; // al
  int v27; // ecx
  ADDRESS_FAMILY v28; // r12
  ADDRESS_FAMILY v29; // bx
  __int64 v30; // rdx
  PERESOURCE *v31; // rax
  int v32; // eax
  int v33; // ecx
  PERESOURCE *v34; // rax
  bool v35; // r13
  __int64 v36; // rdi
  UCHAR v37; // al
  __int64 v38; // rdx
  int v39; // ebx
  UCHAR v40; // al
  __int64 v41; // rdx
  int v42; // ecx
  __int64 *CompartmentContext; // rax
  unsigned __int8 v44; // r8
  __int16 v45; // dx
  __int64 v46; // rax
  __int64 CompartmentUnderLock; // rax
  __int64 v48; // r8
  int v49; // ecx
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

  v2 = *(_QWORD *)(a1 + 504);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    *(_WORD *)(a1 + 112) = *(_WORD *)(v3 + 114);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 744));
    v44 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 112));
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (dword_1C01E4FD4 & 0x8000) != 0 )
    {
      v45 = *(_WORD *)(a1 + 112);
      v59[1] = 0LL;
      v46 = *(_QWORD *)(a1 + 504);
      v59[0] = a1;
      Template_phqp(
        v44,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)v59,
        a1,
        __ROR2__(v45, 8),
        v44,
        *(_QWORD *)(v46 + 72));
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
      v6 = *(_QWORD *)(a1 + 504);
      v7 = *(_QWORD *)(v6 + 64);
      if ( (*(_DWORD *)(v7 + 12) & 2) != 0 )
      {
        TcpFinishDeferredPortSelection(v5, *(_QWORD *)(v6 + 64));
        return v5;
      }
      *(_WORD *)(a1 + 112) = *(_WORD *)(v7 + 106);
      *(_WORD *)(a1 + 114) = *(_WORD *)(v6 + 158);
      v8 = *(unsigned int **)(a1 + 744);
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
          LOBYTE(v48) = v53;
          v11 = CompartmentUnderLock;
          RtlReleaseScalableReadLock(v10, v55, v48);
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
          *(_DWORD *)(v15 + 24 * v13) = *(_DWORD *)(v15 + 24 * v13) & 0x1F | ((*(_DWORD *)(v15 + 24 * v13) & 0xFFFFFFE0)
                                                                            + 32);
        }
        else
        {
          if ( !v15 || (*(_DWORD *)(v15 + 24 * v13) & 0xFFFFFFE0) == 0 )
          {
            v16 = 0;
            goto LABEL_16;
          }
          *(_DWORD *)(v15 + 24 * v13) = *(_DWORD *)(v15 + 24 * v13) & 0x1F | ((*(_DWORD *)(v15 + 24 * v13) & 0xFFFFFFE0)
                                                                            + 32);
        }
        _InterlockedAdd((volatile signed __int32 *)(v14 + 20), 1u);
        v16 = 1;
LABEL_16:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
          && (dword_1C01E4FD4 & 0x8000) != 0 )
        {
          v49 = *(unsigned __int16 *)(a1 + 112);
          v60[0] = a1;
          v60[1] = 0LL;
          LOWORD(v49) = __ROR2__(v49, 8);
          Template_phqp(
            v49,
            (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
            (unsigned int)v60,
            a1,
            v49,
            v16,
            *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL));
        }
        return v5;
      }
      v50 = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, *v8);
      InetReplacePortEndpoint(
        *v50,
        *(unsigned __int16 *)(a1 + 112),
        *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 112,
        a1 + 624,
        3);
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (dword_1C01E4FD4 & 0x8000) != 0 )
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
          *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL));
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 12LL) &= ~1u;
LABEL_75:
      *(_DWORD *)(a1 + 116) |= 2u;
      return v5;
    }
    v18 = (unsigned __int16 *)(a1 + 112);
    *(_WORD *)(a1 + 112) = *(_WORD *)(v2 + 130);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    if ( (*(_DWORD *)(a1 + 116) & 0x20) != 0 )
      v19 = 0LL;
    else
      v19 = **(_QWORD **)(a1 + 24);
    v20 = (*(_BYTE *)(a1 + 602) >= 0x80u ? 2 : 0) | 4;
    if ( (*(_BYTE *)(a1 + 603) & 0x40) == 0 )
      v20 = *(_BYTE *)(a1 + 602) >= 0x80u ? 2 : 0;
    v21 = v20 | 0x20;
    if ( (*(_BYTE *)(a1 + 603) & 1) == 0 )
      v21 = v20;
    if ( *v18
      && (v22 = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 744)),
          v23 = __ROR2__(*v18, 8),
          v24 = *(_DWORD *)(*(_QWORD *)v22 + 156LL),
          (v25 = __ROR2__(v24, 8)) != 0)
      && v23 >= v25
      && v23 <= (unsigned __int16)(v25 + HIWORD(v24) - 1) )
    {
      v5 = -1073741790;
    }
    else
    {
      v30 = **(unsigned int **)(a1 + 744);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 208LL) )
      {
        v34 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v30);
        v32 = InetAcquirePortFromReservation(
                *v34,
                *(_QWORD *)(*(_QWORD *)(a1 + 504) + 88LL),
                a1 + 112,
                *(_WORD *)(a1 + 618),
                v19,
                a1 + 624,
                3);
      }
      else
      {
        v31 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v30);
        v32 = InetAcquirePort(
                *v31,
                v21,
                *(_QWORD *)(a1 + 664),
                *(_QWORD *)(a1 + 632),
                *(_QWORD *)(*(_QWORD *)(a1 + 504) + 88LL),
                (_WORD *)(a1 + 112),
                *(_WORD *)(a1 + 618),
                v19,
                a1 + 624,
                3u,
                0);
      }
      v5 = v32;
      if ( v32 >= 0 )
      {
        if ( dword_1C01DE0A4 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
          && (dword_1C01E4FD4 & 0x8000) != 0 )
        {
          v57[1] = 0LL;
          v52 = __ROR2__(*v18, 8);
          v57[0] = a1;
          Template_phqp(v33, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)v57, a1, v52, 0, 0);
        }
        goto LABEL_75;
      }
    }
    InetTraceFailData(&TcpInetTransport, 1553LL, v5);
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v26 = KfRaiseIrql(2u);
      v54 = v26;
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v27 = *(_DWORD *)(a1 + 116) & 0x10;
        v28 = 23;
        if ( v27 )
          v29 = 23;
        else
          v29 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v35 = v27 != 0;
        if ( !v27 )
          v28 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v36 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                (*(_DWORD *)(a1 + 116) & 0x10) != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v58[0] = a1;
        v58[1] = 0LL;
        v37 = SOCKADDR_SIZE(v29);
        LOBYTE(v38) = v35;
        v39 = v37;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v38, **(_QWORD **)(a1 + 24), *v18);
        v40 = SOCKADDR_SIZE(v28);
        Template_qbqbqqqp(
          v42,
          (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE,
          (unsigned int)v58,
          v40,
          v41,
          v39,
          v36,
          v5,
          0,
          0,
          a1);
        v26 = v54;
      }
      KeLowerIrql(v26);
    }
  }
  return v5;
}
