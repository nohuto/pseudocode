/*
 * XREFs of Ipv6UnicastAddressScope @ 0x1C0057610
 * Callers:
 *     InetSetSockAddr @ 0x1C0028F7C (InetSetSockAddr.c)
 *     TcpIoControlTcb @ 0x1C005DBFC (TcpIoControlTcb.c)
 *     FlpTeredoCalloutClassify @ 0x1C018DB30 (FlpTeredoCalloutClassify.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6UnicastAddressScope(const IN6_ADDR *a1)
{
  __int64 v1; // rcx
  char v2; // r8
  unsigned __int8 v3; // r9
  IN6_ADDR v5; // xmm0
  IN6_ADDR v6; // [rsp+20h] [rbp-28h] BYREF

  if ( ((unsigned __int8)a1 & 1) != 0 )
  {
    v5 = *a1;
    a1 = &v6;
    v6 = v5;
  }
  if ( a1->u.Byte[0] == 0xFE && (a1->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(a1) )
    return 2LL;
  if ( v2 == -2 && (v3 & *(_BYTE *)(v1 + 1)) == v3 )
    return 5LL;
  return 14LL;
}
