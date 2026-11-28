/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0005534
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C000223C (TcpCreateTimeWaitTcb.c)
 *     InetSetSockAddr @ 0x1C0003028 (InetSetSockAddr.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0019960 (WfpProcessOutTransportStackIndication.c)
 *     TcpEnumerateConnections @ 0x1C007BFA8 (TcpEnumerateConnections.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C00A4360 (TlShimGetRemoteScopeIdForSend.c)
 *     IppFillPacketInfoCmsg @ 0x1C016BAE4 (IppFillPacketInfoCmsg.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0189F1C (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 __fastcall IN6_UNCANONICALIZE_SCOPE_ID(IN6_ADDR *a, _DWORD *a2)
{
  int v2; // r11d
  _DWORD *v3; // r9
  IN6_ADDR *v4; // r8
  __int64 v5; // rax
  const IN6_ADDR *v6; // rcx
  __int64 v7; // rcx
  char v8; // r10
  int v9; // ecx
  __int64 result; // rax
  IN6_ADDR v11; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v3 = a2;
  v4 = a;
  if ( a->u.Byte[0] == 0xFF )
  {
    v9 = a->u.Byte[1] & 0xF;
  }
  else
  {
    v5 = (unsigned __int8)a & 1;
    if ( ((unsigned __int8)a & 1) != 0 )
      v11 = *a;
    v6 = &v11;
    if ( !v5 )
      v6 = v4;
    if ( v6->u.Byte[0] == 0xFE && (v6->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v6) )
    {
      v9 = 2;
    }
    else if ( v8 == -2 && (*(_BYTE *)(v7 + 1) & 0xC0) == 0xC0 )
    {
      v9 = 5;
    }
    else
    {
      v9 = 14;
    }
  }
  if ( v4->u.Word[0] == (_WORD)v2
    && v4->u.Word[1] == (_WORD)v2
    && v4->u.Word[2] == (_WORD)v2
    && v4->u.Word[3] == (_WORD)v2
    && v4->u.Word[4] == (_WORD)v2
    && v4->u.Word[5] == (_WORD)v2
    && v4->u.Word[6] == (_WORD)v2
    && v4->u.Word[7] == 256
    || v9 == 14 )
  {
    *v3 = v2;
  }
  result = *v3 >> 28;
  if ( (_DWORD)result == v9 )
    *v3 &= 0xFFFFFFFu;
  return result;
}
