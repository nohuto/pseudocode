/*
 * XREFs of IppLogRouteBlockedEvent @ 0x1C016A980
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IppIsRouteAllowedPerConstraints @ 0x1C016A828 (IppIsRouteAllowedPerConstraints.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     IppGetAddressesFromRoute @ 0x1C016A280 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qqbqqbqbqqqqq @ 0x1C016CC30 (McTemplateK0qqbqqbqbqqqqq.c)
 */

__int64 __fastcall IppLogRouteBlockedEvent(__int64 a1, __int128 *a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 v6; // rax
  int v7; // ebx
  __int16 v11; // r15
  __int64 result; // rax
  UCHAR v13; // al
  int v14; // edx
  __int64 v15; // r8
  int v16; // [rsp+80h] [rbp-80h] BYREF
  int v17; // [rsp+84h] [rbp-7Ch] BYREF
  int v18; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v19[128]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v20[128]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v21[128]; // [rsp+190h] [rbp+90h] BYREF

  v6 = *(_QWORD *)(a1 + 40);
  LOBYTE(v7) = 0;
  v18 = 0;
  v17 = 0;
  v11 = *(_WORD *)(v6 + 28);
  v16 = 0;
  INETADDR_SETSOCKADDR(v11, (__int64)v21, a2, scopeid_unspecified.Value, 0);
  result = IppGetAddressesFromRoute(a3, &v17, (__int64)v20, &v16, (__int64)v19, &v18);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x200) != 0 )
  {
    if ( a4 )
      v7 = *(_DWORD *)(a4 + 8);
    v13 = SOCKADDR_SIZE(v11);
    return McTemplateK0qqbqqbqbqqqqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             v14,
             v15,
             *(_DWORD *)a1,
             v13,
             (__int64)v21,
             v18,
             v17,
             (__int64)v20,
             v16,
             (__int64)v19,
             *(_DWORD *)(v15 + 8),
             *(_DWORD *)(a3 + 108),
             v7,
             v14,
             a6);
  }
  return result;
}
