/*
 * XREFs of IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0015720
 * Callers:
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     NetioAddressChangeCallBack @ 0x1C0014880 (NetioAddressChangeCallBack.c)
 *     InetSetSockAddr @ 0x1C0015694 (InetSetSockAddr.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0029308 (TcpCreateAndAcceptTcbComplete.c)
 *     AleInspectTcpDatagram @ 0x1C0067364 (AleInspectTcpDatagram.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C012F1A8 (INET_UNCANONICALIZE_SCOPE_ID.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C019B3BC (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

__int64 __fastcall IN6_UNCANONICALIZE_SCOPE_ID(__int64 a1, _DWORD *a2)
{
  __int128 *v3; // rdx
  int v4; // r8d
  __int64 result; // rax
  __int128 v6; // [rsp+0h] [rbp-28h] BYREF

  if ( *(_BYTE *)a1 == 0xFF )
  {
    v4 = *(_BYTE *)(a1 + 1) & 0xF;
  }
  else
  {
    if ( (a1 & 1) != 0 )
      v6 = *(_OWORD *)a1;
    v3 = &v6;
    if ( (a1 & 1) == 0 )
      v3 = (__int128 *)a1;
    if ( (*(_BYTE *)v3 != 0xFE || (*((_BYTE *)v3 + 1) & 0xC0) != 0x80)
      && (*(_WORD *)v3
       || *((_WORD *)v3 + 1)
       || *((_WORD *)v3 + 2)
       || *((_WORD *)v3 + 3)
       || *((_WORD *)v3 + 4)
       || *((_WORD *)v3 + 5)
       || *((_WORD *)v3 + 6)
       || *((_WORD *)v3 + 7) != 256) )
    {
      if ( *(_BYTE *)v3 != 0xFE || (v4 = 5, (*((_BYTE *)v3 + 1) & 0xC0) != 0xC0) )
        v4 = 14;
    }
    else
    {
      v4 = 2;
    }
  }
  if ( !*(_WORD *)a1
    && !*(_WORD *)(a1 + 2)
    && !*(_WORD *)(a1 + 4)
    && !*(_WORD *)(a1 + 6)
    && !*(_WORD *)(a1 + 8)
    && !*(_WORD *)(a1 + 10)
    && !*(_WORD *)(a1 + 12)
    && *(_WORD *)(a1 + 14) == 256
    || v4 == 14 )
  {
    *a2 = 0;
  }
  result = *a2 >> 28;
  if ( (_DWORD)result == v4 )
    *a2 &= 0xFFFFFFFu;
  return result;
}
