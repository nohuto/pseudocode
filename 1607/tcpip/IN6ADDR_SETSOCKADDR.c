/*
 * XREFs of IN6ADDR_SETSOCKADDR @ 0x1C0088880
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C00605F0 (UdpIoControlEndpoint.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     TcpEnumerateConnections @ 0x1C0087EC0 (TcpEnumerateConnections.c)
 *     TcpTraceAssociateNameResEvent @ 0x1C012AD20 (TcpTraceAssociateNameResEvent.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C013AAA8 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

__int64 __fastcall IN6ADDR_SETSOCKADDR(__int64 a1, __int128 *a2, int a3, __int16 a4)
{
  const IN6_ADDR *v4; // r9
  __int128 v5; // xmm0
  const IN6_ADDR *v6; // rcx
  int v7; // r8d
  __int64 v8; // r10
  __int64 result; // rax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 4) = 0;
  *(_WORD *)(a1 + 2) = a4;
  *(_WORD *)a1 = 23;
  v4 = (const IN6_ADDR *)(a1 + 8);
  v5 = *a2;
  *(_DWORD *)(a1 + 24) = a3;
  *(_OWORD *)(a1 + 8) = v5;
  if ( *(_BYTE *)(a1 + 8) != 0xFF )
  {
    v6 = (const IN6_ADDR *)(a1 + 8);
    if ( ((unsigned __int8)v4 & 1) != 0 )
    {
      v10 = v5;
      v6 = (const IN6_ADDR *)&v10;
    }
    if ( v6->u.Byte[0] != 0xFE || (v6->u.Byte[1] & 0xC0) != 0x80 )
      IN6_IS_ADDR_LOOPBACK(v6);
  }
  if ( IN6_IS_ADDR_LOOPBACK(v4) || v7 == 14 )
    *(_DWORD *)(v8 + 24) = 0;
  result = *(_DWORD *)(v8 + 24) >> 28;
  if ( (_DWORD)result == v7 )
    *(_DWORD *)(v8 + 24) &= 0xFFFFFFFu;
  return result;
}
