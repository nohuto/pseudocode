/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0057530
 * Callers:
 *     TlShimGetRemoteScopeIdForSend @ 0x1C00192DC (TlShimGetRemoteScopeIdForSend.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0019DC4 (TcpCreateTimeWaitTcb.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00A4090 (IppCreateSortedAddressPairsEx.c)
 *     IppFillPacketInfoCmsg @ 0x1C0166E6C (IppFillPacketInfoCmsg.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0182818 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

__int64 __fastcall IN6_UNCANONICALIZE_SCOPE_ID(const IN6_ADDR *a1)
{
  const IN6_ADDR *v1; // r9
  int v2; // r8d
  _DWORD *v3; // r10
  __int64 result; // rax
  IN6_ADDR v5; // xmm0
  IN6_ADDR v6; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1;
  if ( a1->u.Byte[0] != 0xFF )
  {
    if ( ((unsigned __int8)a1 & 1) != 0 )
    {
      v5 = *a1;
      a1 = &v6;
      v6 = v5;
    }
    if ( a1->u.Byte[0] != 0xFE || (a1->u.Byte[1] & 0xC0) != 0x80 )
      IN6_IS_ADDR_LOOPBACK(a1);
  }
  if ( IN6_IS_ADDR_LOOPBACK(v1) || v2 == 14 )
    *v3 = 0;
  result = *v3 >> 28;
  if ( (_DWORD)result == v2 )
    *v3 &= 0xFFFFFFFu;
  return result;
}
