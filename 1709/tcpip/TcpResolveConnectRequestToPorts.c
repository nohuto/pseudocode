/*
 * XREFs of TcpResolveConnectRequestToPorts @ 0x1C008B274
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C008AFD8 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetAcquirePort @ 0x1C00758DC (InetAcquirePort.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     InetAcquirePortFromReservation @ 0x1C00A8424 (InetAcquirePortFromReservation.c)
 *     InetGetCompartmentUnderLock @ 0x1C00B4B48 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C0121F30 (InetTraceFailData.c)
 *     McTemplateK0phqp @ 0x1C0122020 (McTemplateK0phqp.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C01230C0 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpFinishDeferredPortSelection @ 0x1C01249B4 (TcpFinishDeferredPortSelection.c)
 *     InetReplacePortEndpoint @ 0x1C01B3110 (InetReplacePortEndpoint.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C01B34F4 (InetTryToAcquireWeakReferencePort.c)
 */

__int64 __fastcall TcpResolveConnectRequestToPorts(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  int v5; // edx
  unsigned int v6; // r14d
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int *v9; // rax
  unsigned int v10; // r15d
  PVOID v11; // rdi
  __int64 CompartmentUnderLock; // r15
  unsigned __int16 v13; // dx
  __int64 v14; // r12
  __int64 v15; // rdi
  __int64 v16; // rcx
  char v17; // di
  int v19; // eax
  char v20; // cl
  __int64 v21; // rax
  _QWORD *v22; // rax
  char v23; // cl
  __int64 v24; // rax
  unsigned __int16 *v25; // r12
  __int64 v26; // r14
  char v27; // dl
  int v28; // ecx
  int v29; // edi
  __int64 v30; // rax
  unsigned __int16 v31; // dx
  int v32; // eax
  unsigned __int16 v33; // cx
  KIRQL v34; // al
  ADDRESS_FAMILY v35; // r13
  int v36; // r15d
  __int64 v37; // rdx
  PERESOURCE *v38; // rax
  int v39; // eax
  PERESOURCE *v40; // rax
  __int64 v41; // rdi
  UCHAR v42; // al
  __int64 v43; // rdx
  int v44; // ebx
  UCHAR v45; // al
  __int64 v46; // rdx
  _QWORD *CompartmentContext; // rax
  char v48; // al
  __int16 v49; // dx
  char v50; // cl
  __int64 v51; // rax
  char v52; // [rsp+28h] [rbp-89h]
  KIRQL v53[4]; // [rsp+68h] [rbp-49h] BYREF
  unsigned int v54; // [rsp+6Ch] [rbp-45h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-41h] BYREF
  _QWORD v56[2]; // [rsp+88h] [rbp-29h] BYREF
  _QWORD v57[2]; // [rsp+98h] [rbp-19h] BYREF
  _QWORD v58[2]; // [rsp+A8h] [rbp-9h] BYREF
  _QWORD v59[2]; // [rsp+B8h] [rbp+7h] BYREF
  _QWORD v60[2]; // [rsp+C8h] [rbp+17h] BYREF

  v2 = *(_QWORD *)(a1 + 504);
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 )
  {
    *(_WORD *)(a1 + 112) = *(_WORD *)(v3 + 114);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 744));
    v48 = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(a1 + 112));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (dword_1C01F6F34 & 0x8000) != 0 )
    {
      v49 = *(_WORD *)(a1 + 112);
      v50 = v48;
      v60[1] = 0LL;
      v51 = *(_QWORD *)(a1 + 504);
      v60[0] = a1;
      McTemplateK0phqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
        (unsigned int)v60,
        a1,
        __ROR2__(v49, 8),
        v50,
        *(_QWORD *)(v51 + 72));
    }
    return 0;
  }
  else
  {
    v4 = *(_QWORD *)(v2 + 64);
    if ( v4 )
    {
      v5 = *(_DWORD *)(v4 + 12);
      if ( (v5 & 1) != 0 )
      {
        if ( (v5 & 2) != 0 )
          v6 = TcpAcquireAndInspectWildcardPort(a1);
        else
          v6 = 0;
        if ( v6 == 259 )
          return v6;
        v7 = *(_QWORD *)(a1 + 504);
        v8 = *(_QWORD *)(v7 + 64);
        if ( (*(_DWORD *)(v8 + 12) & 2) != 0 )
        {
          TcpFinishDeferredPortSelection(v6, *(_QWORD *)(v7 + 64));
          return v6;
        }
        *(_WORD *)(a1 + 112) = *(_WORD *)(v8 + 106);
        *(_WORD *)(a1 + 114) = *(_WORD *)(v7 + 158);
        v9 = *(unsigned int **)(a1 + 744);
        if ( *(_BYTE *)(v7 + 80) == 1 )
        {
          v10 = *v9;
          v11 = TcpCompartmentSet;
          if ( *v9 == 1 )
          {
            CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
          }
          else
          {
            RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v54, v53);
            CompartmentUnderLock = InetGetCompartmentUnderLock(v11, v10, 0LL);
            RtlReleaseScalableReadLock((__int64)v11, v54, v53[0]);
          }
          v13 = __ROR2__(*(_WORD *)(a1 + 112), 8);
          v14 = (unsigned __int8)v13;
          v15 = *(_QWORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 8 * ((unsigned __int64)v13 >> 8) + 232);
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &LockHandle);
          while ( *(_DWORD *)(v15 + 8) )
            ;
          v16 = *(_QWORD *)(v15 + 24);
          if ( *(_WORD *)(v15 + 16) )
          {
            *(_DWORD *)(v16 + 24 * v14) += 32;
          }
          else
          {
            if ( !v16 || (v19 = *(_DWORD *)(v16 + 24 * v14), (v19 & 0xFFFFFFE0) == 0) )
            {
              v17 = 0;
              goto LABEL_16;
            }
            *(_DWORD *)(v16 + 24 * v14) = v19 + 32;
          }
          _InterlockedAdd((volatile signed __int32 *)(v15 + 20), 1u);
          v17 = 1;
LABEL_16:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
            && (dword_1C01F6F34 & 0x8000) != 0 )
          {
            v20 = __ROR2__(*(_WORD *)(a1 + 112), 8);
            v56[1] = 0LL;
            v21 = *(_QWORD *)(a1 + 504);
            v56[0] = a1;
            McTemplateK0phqp(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
              (unsigned int)v56,
              a1,
              v20,
              v17,
              *(_QWORD *)(v21 + 64));
          }
          return v6;
        }
        v22 = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, *v9);
        InetReplacePortEndpoint(
          *v22,
          *(unsigned __int16 *)(a1 + 112),
          *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 112,
          a1 + 624,
          3);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
          && (dword_1C01F6F34 & 0x8000) != 0 )
        {
          v23 = __ROR2__(*(_WORD *)(a1 + 112), 8);
          v57[1] = 0LL;
          v24 = *(_QWORD *)(a1 + 504);
          v57[0] = a1;
          McTemplateK0phqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_REPLACE_PORT,
            (unsigned int)v57,
            a1,
            v23,
            0,
            *(_QWORD *)(v24 + 64));
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 12LL) &= ~1u;
LABEL_64:
        *(_DWORD *)(a1 + 116) |= 2u;
        return v6;
      }
    }
    v25 = (unsigned __int16 *)(a1 + 112);
    *(_WORD *)(a1 + 112) = *(_WORD *)(v2 + 130);
    *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 158);
    if ( (*(_DWORD *)(a1 + 116) & 0x20) != 0 )
      v26 = 0LL;
    else
      v26 = **(_QWORD **)(a1 + 24);
    v27 = *(_BYTE *)(a1 + 603);
    v28 = (*(char *)(a1 + 602) >> 31) & 2 | 4;
    if ( v27 >= 0 )
      v28 = (*(char *)(a1 + 602) >> 31) & 2;
    v29 = v28 | 0x20;
    if ( (v27 & 1) == 0 )
      v29 = v28;
    if ( *v25
      && (v30 = InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 744)),
          v31 = __ROR2__(*v25, 8),
          v32 = *(_DWORD *)(*(_QWORD *)v30 + 156LL),
          (v33 = __ROR2__(v32, 8)) != 0)
      && v31 >= v33
      && v31 <= (unsigned __int16)(v33 + HIWORD(v32) - 1) )
    {
      v6 = -1073741790;
    }
    else
    {
      v37 = **(unsigned int **)(a1 + 744);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 504) + 208LL) )
      {
        v40 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v37);
        v39 = InetAcquirePortFromReservation(
                *v40,
                *(_QWORD *)(*(_QWORD *)(a1 + 504) + 88LL),
                a1 + 112,
                *(_WORD *)(a1 + 618),
                v26,
                a1 + 624,
                3);
      }
      else
      {
        v38 = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, v37);
        v39 = InetAcquirePort(
                *v38,
                v29,
                *(_QWORD *)(a1 + 664),
                *(_QWORD *)(a1 + 632),
                *(_QWORD *)(*(_QWORD *)(a1 + 504) + 88LL),
                (_WORD *)(a1 + 112),
                *(_WORD *)(a1 + 618),
                v26,
                (_QWORD *)(a1 + 624),
                3u,
                0);
      }
      v6 = v39;
      if ( v39 >= 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
          && (dword_1C01F6F34 & 0x8000) != 0 )
        {
          v58[1] = 0LL;
          v52 = __ROR2__(*v25, 8);
          v58[0] = a1;
          McTemplateK0phqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_ACQUIRE_PORT,
            (unsigned int)v58,
            a1,
            v52,
            0,
            0);
        }
        goto LABEL_64;
      }
    }
    InetTraceFailData(&TcpInetTransport, 1553LL, v6);
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v34 = KfRaiseIrql(2u);
      v53[0] = v34;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v35 = 23;
        v36 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
        if ( v36 )
          v54 = 23;
        else
          v54 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL);
        if ( !v36 )
          v35 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v41 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                v36 != 0,
                1,
                *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v59[0] = a1;
        v59[1] = 0LL;
        v42 = SOCKADDR_SIZE(v54);
        LOBYTE(v43) = v36;
        v44 = v42;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v43, **(_QWORD **)(a1 + 24), *v25);
        v45 = SOCKADDR_SIZE(v35);
        McTemplateK0qbqbqqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECT_FAILED_PORT_ACQUIRE,
          (unsigned int)v59,
          v45,
          v46,
          v44,
          v41,
          v6,
          0,
          0,
          a1);
        v34 = v53[0];
      }
      KeLowerIrql(v34);
    }
  }
  return v6;
}
