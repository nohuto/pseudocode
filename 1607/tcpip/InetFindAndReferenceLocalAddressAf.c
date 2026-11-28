/*
 * XREFs of InetFindAndReferenceLocalAddressAf @ 0x1C0091350
 * Callers:
 *     TcpSetConnectionObject @ 0x1C00576DC (TcpSetConnectionObject.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0060D00 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1C0067804 (TcpGetConnectionObject.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0080E6C (InetResolveSockAddrToLocalAddressAndAf.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C00B7B4C (TcpFindAndReferenceLocalDestinationAddress.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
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
