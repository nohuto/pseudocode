/*
 * XREFs of INETADDR_ISLOOPBACK @ 0x1C01521D8
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C00349D8 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0097F5C (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 */

BOOLEAN __fastcall INETADDR_ISLOOPBACK(__int64 a1)
{
  if ( *(_WORD *)a1 == 23 )
    return IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(a1 + 8));
  else
    return *(_BYTE *)(a1 + 4) == 127;
}
