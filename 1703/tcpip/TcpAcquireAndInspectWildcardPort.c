/*
 * XREFs of TcpAcquireAndInspectWildcardPort @ 0x1C011B8CC
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C0042D48 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F000 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C004E2BC (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C011B814 (InetTraceFailData.c)
 *     TcpSelectWildcardPort @ 0x1C011F4CC (TcpSelectWildcardPort.c)
 *     Template_phqp @ 0x1C0121730 (Template_phqp.c)
 *     Template_qbq @ 0x1C0122290 (Template_qbq.c)
 *     TcpInspectBindEndpoint @ 0x1C012A460 (TcpInspectBindEndpoint.c)
 */

__int64 __fastcall TcpAcquireAndInspectWildcardPort(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rax
  __int64 v4; // rbx
  __int16 *v5; // rcx
  __int64 v6; // r9
  __int16 v7; // r8
  ADDRESS_FAMILY v8; // r15
  bool v9; // zf
  __int64 v10; // rdx
  unsigned __int16 v11; // di
  int v12; // edi
  __int64 v13; // r14
  KIRQL v14; // si
  BOOL v15; // edx
  __int16 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rcx
  UCHAR v19; // al
  __int64 v20; // rdx
  int v21; // ecx
  int v22; // ecx
  unsigned __int16 v24; // [rsp+40h] [rbp-40h] BYREF
  __int16 *v25; // [rsp+48h] [rbp-38h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v27[2]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v28[2]; // [rsp+68h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 504);
  v3 = 2LL;
  v4 = *(_QWORD *)(v1 + 64);
  v5 = (__int16 *)(v1 + 156);
  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(_WORD *)(a1 + 618);
  v8 = 23;
  v9 = *(_WORD *)(v1 + 156) == 23;
  v10 = *(_QWORD *)(v1 + 224);
  if ( v9 )
    v3 = 4LL;
  v25 = &v5[v3];
  v11 = v5[1];
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (__int64)&TcpInetTransport,
              v10,
              v7,
              v6,
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              v5,
              &v26,
              &v25) >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v4 + 232), Executive, 0, 0, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v13 = v26;
    v12 = TcpSelectWildcardPort(**(_QWORD **)(a1 + 24), (_DWORD)v25, v11, v26, *(_QWORD *)(v4 + 72), (__int64)&v24, a1);
    if ( v13 != *(_QWORD *)(a1 + 16) )
      InetDereferenceAf(v13);
    if ( v12 >= 0 )
    {
      v22 = v24;
      *(_WORD *)(v4 + 106) = v24;
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x8000) != 0 )
      {
        LOWORD(v22) = __ROR2__(v22, 8);
        v28[1] = 0LL;
        v28[0] = v4;
        Template_phqp(v22, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)v28, v4, v22, 0, 0);
      }
      return (unsigned int)TcpInspectBindEndpoint(TcpDeferredPortSelectionInspectComplete, v4, a1);
    }
    else
    {
      InetTraceFailData((__int64)&TcpInetTransport, 0x611u, v12);
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v14 = KfRaiseIrql(2u);
        if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v15 = (*(_DWORD *)(v4 + 12) & 8) != 0;
          if ( (*(_DWORD *)(v4 + 12) & 8) == 0 )
            v8 = *(_WORD *)(*(_QWORD *)(v4 + 24) + 24LL);
          v16 = *(_WORD *)(v4 + 106);
          v17 = *(_QWORD *)(v4 + 88);
          v18 = *(_QWORD *)(v4 + 24);
          v27[1] = 0LL;
          v27[0] = v4;
          InetFormatLocalSockAddrAtDispatchLevel(v18, v15, v17, v16);
          v19 = SOCKADDR_SIZE(v8);
          Template_qbq(v21, (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE, (unsigned int)v27, v19, v20, v12);
        }
        KeLowerIrql(v14);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741305;
  }
  return (unsigned int)v12;
}
