/*
 * XREFs of TcpTcbInheritPortFromEndpoint @ 0x1C0121530
 * Callers:
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C01209C8 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C001A45C (InetTryToAcquireWeakReferencePort.c)
 *     InetReplacePortEndpoint @ 0x1C0087704 (InetReplacePortEndpoint.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_phqp @ 0x1C012247C (Template_phqp.c)
 */

char __fastcall TcpTcbInheritPortFromEndpoint(__int64 a1)
{
  __int64 v1; // rdx
  bool v3; // zf
  unsigned int v4; // edx
  __int64 *CompartmentContext; // rax
  __int64 v6; // rax
  unsigned __int8 v7; // r8
  __int16 v8; // dx
  __int64 v9; // rax
  __int64 *v10; // rax
  int v11; // ecx
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h]

  v1 = *(_QWORD *)(a1 + 472);
  *(_WORD *)(a1 + 112) = *(_WORD *)(*(_QWORD *)(v1 + 64) + 106LL);
  *(_WORD *)(a1 + 114) = *(_WORD *)(v1 + 158);
  v3 = *(_BYTE *)(v1 + 80) == 1;
  v4 = **(_DWORD **)(a1 + 720);
  if ( v3 )
  {
    CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, v4);
    LOBYTE(v6) = InetTryToAcquireWeakReferencePort(*CompartmentContext, *(_WORD *)(a1 + 112));
    v7 = v6;
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (dword_1C01CFF34 & 0x8000) != 0 )
    {
      v8 = *(_WORD *)(a1 + 112);
      v14 = 0LL;
      v9 = *(_QWORD *)(a1 + 472);
      v13 = a1;
      LOBYTE(v6) = Template_phqp(
                     v7,
                     (unsigned int)&TCP_ACQUIRE_WEAKREF_PORT,
                     (unsigned int)&v13,
                     a1,
                     __ROR2__(v8, 8),
                     v7,
                     *(_QWORD *)(v9 + 64));
    }
  }
  else
  {
    v10 = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, v4);
    InetReplacePortEndpoint(*v10, *(_WORD *)(a1 + 112), *(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL) + 112LL, a1 + 600, 3u);
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (dword_1C01CFF34 & 0x8000) != 0 )
    {
      v11 = *(unsigned __int16 *)(a1 + 112);
      v13 = a1;
      v14 = 0LL;
      LOWORD(v11) = __ROR2__(v11, 8);
      Template_phqp(
        v11,
        (unsigned int)&TCP_REPLACE_PORT,
        (unsigned int)&v13,
        a1,
        v11,
        0,
        *(_QWORD *)(*(_QWORD *)(a1 + 472) + 64LL));
    }
    v6 = *(_QWORD *)(a1 + 472);
    *(_DWORD *)(*(_QWORD *)(v6 + 64) + 12LL) &= ~1u;
    *(_DWORD *)(a1 + 116) |= 2u;
  }
  return v6;
}
