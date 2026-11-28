/*
 * XREFs of TcpAcquireAndInspectWildcardPort @ 0x1C0117EAC
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C001CED0 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011AE98 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0029D7C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C0117DFC (InetTraceFailData.c)
 *     TcpSelectWildcardPort @ 0x1C011B338 (TcpSelectWildcardPort.c)
 *     Template_phqp @ 0x1C011C1F0 (Template_phqp.c)
 *     Template_qbq @ 0x1C011CB50 (Template_qbq.c)
 *     TcpInspectBindEndpoint @ 0x1C0124478 (TcpInspectBindEndpoint.c)
 */

__int64 __fastcall TcpAcquireAndInspectWildcardPort(__int64 a1)
{
  __int64 v1; // rdx
  ADDRESS_FAMILY v3; // r14
  __int64 v4; // rbx
  __int16 *v5; // rcx
  __int16 *v6; // rax
  unsigned __int16 v7; // di
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // edi
  __int64 v11; // r15
  KIRQL v12; // si
  BOOL v13; // edx
  __int16 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rcx
  UCHAR v17; // al
  __int64 v18; // rdx
  int v19; // ecx
  int v20; // ecx
  unsigned __int16 v22; // [rsp+40h] [rbp-40h] BYREF
  __int16 *v23; // [rsp+48h] [rbp-38h] BYREF
  __int64 v24; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v25[2]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v26[2]; // [rsp+68h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 472);
  v3 = 23;
  v4 = *(_QWORD *)(v1 + 64);
  v5 = (__int16 *)(v1 + 156);
  v6 = (__int16 *)(v1 + 164);
  if ( *(_WORD *)(v1 + 156) != 23 )
    v6 = (__int16 *)(v1 + 160);
  v7 = *(_WORD *)(v1 + 158);
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(_QWORD *)(v1 + 224);
  v23 = v6;
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (__int64)&TcpInetTransport,
              v9,
              *(_WORD *)(a1 + 586),
              v8,
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              v5,
              &v24,
              &v23) >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v4 + 232), Executive, 0, 0, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v11 = v24;
    v10 = TcpSelectWildcardPort(**(_QWORD **)(a1 + 24), (_DWORD)v23, v7, v24, *(_QWORD *)(v4 + 72), (__int64)&v22, a1);
    if ( v11 != *(_QWORD *)(a1 + 16) )
      InetDereferenceAf(v11);
    if ( v10 >= 0 )
    {
      v20 = v22;
      *(_WORD *)(v4 + 106) = v22;
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x8000) != 0 )
      {
        LOWORD(v20) = __ROR2__(v20, 8);
        v26[1] = 0LL;
        v26[0] = v4;
        Template_phqp(v20, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)v26, v4, v20, 0, 0);
      }
      return (unsigned int)TcpInspectBindEndpoint(TcpDeferredPortSelectionInspectComplete, v4, a1);
    }
    else
    {
      InetTraceFailData((__int64)&TcpInetTransport, 0x611u, v10);
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v12 = KfRaiseIrql(2u);
        if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v13 = ((*(_DWORD *)(v4 + 12) >> 3) & 1) != 0;
          if ( ((*(_DWORD *)(v4 + 12) >> 3) & 1) == 0 )
            v3 = *(_WORD *)(*(_QWORD *)(v4 + 24) + 24LL);
          v14 = *(_WORD *)(v4 + 106);
          v15 = *(_QWORD *)(v4 + 88);
          v16 = *(_QWORD *)(v4 + 24);
          v25[1] = 0LL;
          v25[0] = v4;
          InetFormatLocalSockAddrAtDispatchLevel(v16, v13, v15, v14);
          v17 = SOCKADDR_SIZE(v3);
          Template_qbq(v19, (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE, (unsigned int)v25, v17, v18, v10);
        }
        KeLowerIrql(v12);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741305;
  }
  return (unsigned int)v10;
}
