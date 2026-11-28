/*
 * XREFs of IppLogRouteBlockedEvent @ 0x1C0162494
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppIsRouteAllowedPerConstraints @ 0x1C0162340 (IppIsRouteAllowedPerConstraints.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppGetAddressesFromRoute @ 0x1C0161E34 (IppGetAddressesFromRoute.c)
 *     Template_qqbqqbqbqqqqq @ 0x1C0164108 (Template_qqbqqbqbqqqqq.c)
 */

__int64 __fastcall IppLogRouteBlockedEvent(__int64 a1, __int128 *a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 v6; // rax
  int v7; // ebx
  __int16 v11; // r15
  __int64 result; // rax
  UCHAR v13; // al
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  int v17; // [rsp+80h] [rbp-80h] BYREF
  int v18; // [rsp+84h] [rbp-7Ch] BYREF
  int v19; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v20[128]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v21[128]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v22[128]; // [rsp+190h] [rbp+90h] BYREF

  v6 = *(_QWORD *)(a1 + 40);
  LOBYTE(v7) = 0;
  v19 = 0;
  v18 = 0;
  v11 = *(_WORD *)(v6 + 28);
  v17 = 0;
  INETADDR_SETSOCKADDR(v11, (__int64)v22, a2, scopeid_unspecified.Value, 0);
  result = IppGetAddressesFromRoute(a3, &v18, (__int64)v21, &v17, (__int64)v20, &v19);
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x200) != 0 )
  {
    if ( a4 )
      v7 = *(_DWORD *)(a4 + 8);
    v13 = SOCKADDR_SIZE(v11);
    return Template_qqbqqbqbqqqqq(
             v15,
             v14,
             v16,
             *(_DWORD *)a1,
             v13,
             (__int64)v22,
             v19,
             v18,
             (__int64)v21,
             v17,
             (__int64)v20,
             *(_DWORD *)(v16 + 8),
             *(_DWORD *)(a3 + 108),
             v7,
             v14,
             a6);
  }
  return result;
}
