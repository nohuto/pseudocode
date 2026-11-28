/*
 * XREFs of IN6ADDR_SETV4MAPPED @ 0x1C00565C4
 * Callers:
 *     InetSetSockAddr @ 0x1C0003028 (InetSetSockAddr.c)
 *     UdpReceiveControlMessages @ 0x1C0005D10 (UdpReceiveControlMessages.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0007A50 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpIoControlTcb @ 0x1C0008350 (TcpIoControlTcb.c)
 *     TcpIoControlEndpoint @ 0x1C0009C5C (TcpIoControlEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C000A7E4 (UdpIoControlEndpoint.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0043334 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C011E85C (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     <none>
 */

void __fastcall IN6ADDR_SETV4MAPPED(__int64 a1, const IN_ADDR *a2, int a3, __int16 a4)
{
  *(_DWORD *)(a1 + 4) = 0;
  *(_WORD *)a1 = 23;
  *(_WORD *)(a1 + 2) = a4;
  *(IN6_ADDR *)(a1 + 8) = in6addr_v4mappedprefix;
  *(_BYTE *)(a1 + 20) = a2->S_un.S_un_b.s_b1;
  *(_BYTE *)(a1 + 21) = a2->S_un.S_un_b.s_b2;
  *(_BYTE *)(a1 + 22) = a2->S_un.S_un_b.s_b3;
  *(_BYTE *)(a1 + 23) = a2->S_un.S_un_b.s_b4;
  *(_DWORD *)(a1 + 24) = a3;
  IN4_UNCANONICALIZE_SCOPE_ID(a2, (SCOPE_ID *)(a1 + 24));
}
