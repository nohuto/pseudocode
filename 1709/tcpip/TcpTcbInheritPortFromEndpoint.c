/*
 * XREFs of TcpTcbInheritPortFromEndpoint @ 0x1C0127170
 * Callers:
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C012656C (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0phqp @ 0x1C0122020 (McTemplateK0phqp.c)
 *     InetReplacePortEndpoint @ 0x1C01B3110 (InetReplacePortEndpoint.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C01B34F4 (InetTryToAcquireWeakReferencePort.c)
 */

int __fastcall TcpTcbInheritPortFromEndpoint(__int64 a1)
{
  __int64 v1; // rdx
  bool v3; // zf
  unsigned int v4; // edx
  _QWORD *CompartmentContext; // rax
  __int64 v6; // rax
  __int16 v7; // dx
  int v8; // ecx
  __int64 v9; // rax
  _QWORD *v10; // rax
  __int16 v11; // cx
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-48h]
  GUID v15; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 504);
  *(_WORD *)(a1 + 112) = *(_WORD *)(*(_QWORD *)(v1 + 64) + 106LL);
  *(_WORD *)(a1 + 114) = *(_WORD *)(v1 + 158);
  v3 = *(_BYTE *)(v1 + 80) == 1;
  v4 = **(_DWORD **)(a1 + 744);
  if ( v3 )
  {
    CompartmentContext = (_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, v4);
    LODWORD(v6) = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(unsigned __int16 *)(a1 + 112));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (dword_1C01F6F34 & 0x8000) != 0 )
    {
      v7 = *(_WORD *)(a1 + 112);
      v8 = (unsigned __int8)v6;
      *(_QWORD *)v15.Data4 = 0LL;
      v9 = *(_QWORD *)(a1 + 504);
      *(_QWORD *)&v15.Data1 = a1;
      LODWORD(v6) = McTemplateK0phqp(
                      &MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCP_ACQUIRE_WEAKREF_PORT,
                      &v15,
                      a1,
                      __ROR2__(v7, 8),
                      v8,
                      *(_QWORD *)(v9 + 64));
    }
  }
  else
  {
    v10 = (_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, v4);
    InetReplacePortEndpoint(
      *v10,
      *(unsigned __int16 *)(a1 + 112),
      *(_QWORD *)(*(_QWORD *)(a1 + 504) + 64LL) + 112,
      a1 + 624,
      3);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (dword_1C01F6F34 & 0x8000) != 0 )
    {
      v11 = __ROR2__(*(_WORD *)(a1 + 112), 8);
      *(_QWORD *)v15.Data4 = 0LL;
      v12 = *(_QWORD *)(a1 + 504);
      *(_QWORD *)&v15.Data1 = a1;
      LOWORD(v14) = v11;
      McTemplateK0phqp(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_REPLACE_PORT, &v15, a1, v14, 0, *(_QWORD *)(v12 + 64));
    }
    v6 = *(_QWORD *)(a1 + 504);
    *(_DWORD *)(*(_QWORD *)(v6 + 64) + 12LL) &= ~1u;
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  return v6;
}
