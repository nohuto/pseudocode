/*
 * XREFs of Ipv6UnicastAddressScope @ 0x1C00054B8
 * Callers:
 *     TcpIoControlTcb @ 0x1C0008350 (TcpIoControlTcb.c)
 *     UdpBeginMessageIndication @ 0x1C00323F0 (UdpBeginMessageIndication.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004F7BC (Ipv6pHandleRouterAdvertisement.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C0051450 (IppCreateSortedAddressPairsEx.c)
 *     FlpTeredoCalloutClassify @ 0x1C01965A8 (FlpTeredoCalloutClassify.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6UnicastAddressScope(IN6_ADDR *a)
{
  __int64 v2; // rdx
  IN6_ADDR *v3; // rcx
  __int64 v4; // rcx
  char v5; // r8
  unsigned __int8 v6; // r9
  IN6_ADDR v8; // [rsp+20h] [rbp-28h] BYREF

  v2 = (unsigned __int8)a & 1;
  if ( ((unsigned __int8)a & 1) != 0 )
    v8 = *a;
  v3 = &v8;
  if ( !v2 )
    v3 = a;
  if ( v3->u.Byte[0] == 0xFE && (v3->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v3) )
    return 2LL;
  if ( v5 == -2 && (v6 & *(_BYTE *)(v4 + 1)) == v6 )
    return 5LL;
  return 14LL;
}
