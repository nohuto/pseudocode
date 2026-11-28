/*
 * XREFs of IppLogRouteLookupEvent @ 0x1C01604CC
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C004D390 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C005CFCC (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C007A280 (IppFindNextHopInFwdCacheOrRouteTable.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IppAddressFromNextHop @ 0x1C015EDB4 (IppAddressFromNextHop.c)
 *     Template_sqbbqqqqbq @ 0x1C0161AC8 (Template_sqbbqqqqbq.c)
 */

__int64 __fastcall IppLogRouteLookupEvent(
        __int64 a1,
        int a2,
        int *a3,
        int *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        char a9)
{
  int v9; // edi
  __int16 v12; // r14
  int *v13; // r8
  int *Hop; // rax
  __int64 result; // rax
  UCHAR v16; // al
  int v17; // edx
  int v18; // ecx
  char v19; // r9
  _QWORD v20[2]; // [rsp+71h] [rbp-97h] BYREF
  int v21; // [rsp+81h] [rbp-87h]
  __int16 v22; // [rsp+85h] [rbp-83h]
  char v23; // [rsp+87h] [rbp-81h]
  _BYTE v24[128]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v25[128]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v26[128]; // [rsp+188h] [rbp+80h] BYREF

  LOBYTE(v9) = 0;
  v20[1] = 0LL;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v12 = 2;
  HIBYTE(v20[0]) = 0;
  if ( *(int **)(a1 + 40) != &Ipv4Global )
    v12 = 23;
  INETADDR_SETSOCKADDR(v12, (__int64)v26, a3, scopeid_unspecified.Value, 0);
  v13 = (int *)((char *)v20 + 7);
  if ( a4 )
    v13 = a4;
  INETADDR_SETSOCKADDR(v12, (__int64)v25, v13, scopeid_unspecified.Value, 0);
  if ( a6 )
    Hop = (int *)IppAddressFromNextHop(a6);
  else
    Hop = (int *)((char *)v20 + 7);
  result = INETADDR_SETSOCKADDR(v12, (__int64)v24, Hop, scopeid_unspecified.Value, 0);
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x200) != 0 )
  {
    if ( a5 )
      v9 = *(_DWORD *)(a5 + 8);
    v16 = SOCKADDR_SIZE(v12);
    return Template_sqbbqqqqbq(v18, v17, v16, a2, v16, (__int64)v26, (__int64)v25, v9, v17, a8, v19, (__int64)v24, a9);
  }
  return result;
}
