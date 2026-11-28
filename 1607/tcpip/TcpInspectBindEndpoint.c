/*
 * XREFs of TcpInspectBindEndpoint @ 0x1C012A8AC
 * Callers:
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011D17C (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetInspectBindEndpoint @ 0x1C0118618 (InetInspectBindEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_qbq @ 0x1C0122EF0 (Template_qbq.c)
 */

__int64 __fastcall TcpInspectBindEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v5; // r8
  KIRQL v7; // bp
  BOOL v8; // edx
  ADDRESS_FAMILY v9; // si
  __int16 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  UCHAR v13; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  GUID v17; // [rsp+40h] [rbp-28h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a2 + 72);
  if ( v5 )
  {
    v4 = InetInspectBindEndpoint(a1, a3, v5, *(_WORD *)(a2 + 104), *(_QWORD *)(a2 + 88), *(_WORD *)(a2 + 106));
    if ( v4 < 0 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v7 = KfRaiseIrql(2u);
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v8 = ((*(_DWORD *)(a2 + 12) >> 3) & 1) != 0;
        if ( ((*(_DWORD *)(a2 + 12) >> 3) & 1) != 0 )
          v9 = 23;
        else
          v9 = *(_WORD *)(*(_QWORD *)(a2 + 24) + 24LL);
        v10 = *(_WORD *)(a2 + 106);
        v11 = *(_QWORD *)(a2 + 88);
        v12 = *(_QWORD *)(a2 + 24);
        *(_QWORD *)v17.Data4 = 0LL;
        *(_QWORD *)&v17.Data1 = a2;
        InetFormatLocalSockAddrAtDispatchLevel(v12, v8, v11, v10);
        v13 = SOCKADDR_SIZE(v9);
        Template_qbq(v15, &TCP_BIND_ENDPOINT_INSPECTION_FAILURE, &v17, v13, v14, v4);
      }
      KeLowerIrql(v7);
    }
  }
  return (unsigned int)v4;
}
