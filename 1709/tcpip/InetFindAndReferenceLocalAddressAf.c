/*
 * XREFs of InetFindAndReferenceLocalAddressAf @ 0x1C009FB58
 * Callers:
 *     TcpGetConnectionObject @ 0x1C003B858 (TcpGetConnectionObject.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0065F00 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     TcpSetConnectionObject @ 0x1C0068E20 (TcpSetConnectionObject.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00717A0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0076240 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C00A7CE8 (TcpFindAndReferenceLocalDestinationAddress.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall InetFindAndReferenceLocalAddressAf(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rcx
  _QWORD v13[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(&v13[1], 0, 0x28uLL);
  v13[0] = *(_QWORD *)(a1 + 40);
  if ( a2 )
    v13[1] = a2;
  else
    LODWORD(v13[2]) = a3;
  LODWORD(v13[4]) = a5;
  v9 = *(_QWORD *)(a1 + 48);
  v13[5] = a4;
  v10 = (*(__int64 (__fastcall **)(_QWORD *))(v9 + 176))(v13);
  v11 = v13[3];
  if ( v10 < 0 )
    return 0LL;
  return v11;
}
