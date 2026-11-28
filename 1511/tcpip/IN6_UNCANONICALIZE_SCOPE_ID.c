/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C005D3C8
 * Callers:
 *     TlShimGetRemoteScopeIdForSend @ 0x1C0057CEC (TlShimGetRemoteScopeIdForSend.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C005B80C (IppCreateSortedAddressPairsEx.c)
 *     TcpCreateTimeWaitTcb @ 0x1C005BD98 (TcpCreateTimeWaitTcb.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00807B8 (Ipv6SetEchoRequestCreate.c)
 *     TcpEnumerateConnections @ 0x1C0097860 (TcpEnumerateConnections.c)
 *     IppFillPacketInfoCmsg @ 0x1C015B230 (IppFillPacketInfoCmsg.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

__int64 __fastcall IN6_UNCANONICALIZE_SCOPE_ID(const IN6_ADDR *a1, _DWORD *a2)
{
  int v2; // r11d
  _DWORD *v3; // r9
  _WORD *v4; // r8
  __int64 v5; // rcx
  char v6; // r10
  int v7; // ecx
  __int64 result; // rax
  IN6_ADDR v9; // xmm0
  IN6_ADDR v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v3 = a2;
  v4 = a1;
  if ( a1->u.Byte[0] == 0xFF )
  {
    v7 = a1->u.Byte[1] & 0xF;
  }
  else
  {
    if ( ((unsigned __int8)a1 & 1) != 0 )
    {
      v9 = *a1;
      a1 = &v10;
      v10 = v9;
    }
    if ( a1->u.Byte[0] == 0xFE && (a1->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(a1) )
    {
      v7 = 2;
    }
    else if ( v6 == -2 && (*(_BYTE *)(v5 + 1) & 0xC0) == 0xC0 )
    {
      v7 = 5;
    }
    else
    {
      v7 = 14;
    }
  }
  if ( *v4 == (_WORD)v2
    && v4[1] == (_WORD)v2
    && v4[2] == (_WORD)v2
    && v4[3] == (_WORD)v2
    && v4[4] == (_WORD)v2
    && v4[5] == (_WORD)v2
    && v4[6] == (_WORD)v2
    && v4[7] == 256
    || v7 == 14 )
  {
    *v3 = v2;
  }
  result = *v3 >> 28;
  if ( (_DWORD)result == v7 )
    *v3 &= 0xFFFFFFFu;
  return result;
}
