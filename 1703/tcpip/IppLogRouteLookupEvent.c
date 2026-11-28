/*
 * XREFs of IppLogRouteLookupEvent @ 0x1C01629A0
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0033230 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0055644 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0165F34 (IppFindNextHopInFwdCacheOrRouteTable.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppAddressFromNextHop @ 0x1C0160C80 (IppAddressFromNextHop.c)
 *     Template_sqbbqqqqbq @ 0x1C016446C (Template_sqbbqqqqbq.c)
 */

__int64 __fastcall IppLogRouteLookupEvent(
        __int64 a1,
        int a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        char a9)
{
  __int16 v11; // r14
  int v12; // esi
  __int128 *v13; // r8
  __int128 *Hop; // rax
  __int64 result; // rax
  UCHAR v16; // al
  int v17; // edx
  int v18; // ecx
  char v19; // r9
  _QWORD v20[2]; // [rsp+70h] [rbp-1B8h] BYREF
  _BYTE v21[128]; // [rsp+80h] [rbp-1A8h] BYREF
  _BYTE v22[128]; // [rsp+100h] [rbp-128h] BYREF
  _BYTE v23[128]; // [rsp+180h] [rbp-A8h] BYREF

  v20[0] = 0LL;
  v20[1] = 0LL;
  v11 = 2;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
    v11 = 23;
  LOBYTE(v12) = 0;
  INETADDR_SETSOCKADDR(v11, (__int64)v23, a3, scopeid_unspecified.Value, 0);
  v13 = (__int128 *)v20;
  if ( a4 )
    v13 = a4;
  INETADDR_SETSOCKADDR(v11, (__int64)v22, v13, scopeid_unspecified.Value, 0);
  if ( a6 )
    Hop = (__int128 *)IppAddressFromNextHop(a6);
  else
    Hop = (__int128 *)v20;
  result = INETADDR_SETSOCKADDR(v11, (__int64)v21, Hop, scopeid_unspecified.Value, 0);
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x200) != 0 )
  {
    if ( a5 )
      v12 = *(_DWORD *)(a5 + 8);
    v16 = SOCKADDR_SIZE(v11);
    return Template_sqbbqqqqbq(v18, v17, v16, a2, v16, (__int64)v23, (__int64)v22, v12, v17, a8, v19, (__int64)v21, a9);
  }
  return result;
}
