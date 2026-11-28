/*
 * XREFs of IppLogRouteSelectionEvent @ 0x1C0162B54
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppAddressFromNextHop @ 0x1C0160C80 (IppAddressFromNextHop.c)
 *     IppGetAddressesFromRoute @ 0x1C0161E34 (IppGetAddressesFromRoute.c)
 *     Template_qqbqqbqbqqqqqbqbqqqq @ 0x1C0164260 (Template_qqbqqbqbqqqqqbqbqqqq.c)
 */

__int64 __fastcall IppLogRouteSelectionEvent(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  int v7; // edi
  __int16 v10; // r14
  int v11; // r13d
  __int64 result; // rax
  __int128 *Hop; // rax
  int v14; // r15d
  __int128 *v15; // rax
  UCHAR v16; // al
  __int64 v17; // r11
  __int64 v18; // rdx
  int v19; // ecx
  char v20; // r9
  char v21; // r10
  int v22; // [rsp+C0h] [rbp-80h] BYREF
  int v23; // [rsp+C4h] [rbp-7Ch] BYREF
  int v24; // [rsp+C8h] [rbp-78h] BYREF
  int v25; // [rsp+CCh] [rbp-74h] BYREF
  int v26; // [rsp+D0h] [rbp-70h] BYREF
  int v27; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v28; // [rsp+D8h] [rbp-68h]
  _DWORD *v29; // [rsp+E0h] [rbp-60h]
  _BYTE v30[128]; // [rsp+F0h] [rbp-50h] BYREF
  _BYTE v31[128]; // [rsp+170h] [rbp+30h] BYREF
  _BYTE v32[128]; // [rsp+1F0h] [rbp+B0h] BYREF
  _BYTE v33[128]; // [rsp+270h] [rbp+130h] BYREF
  _BYTE v34[128]; // [rsp+2F0h] [rbp+1B0h] BYREF

  LOBYTE(v7) = 0;
  v10 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL);
  v29 = (_DWORD *)a1;
  v11 = 0;
  v28 = a3;
  v27 = 0;
  v25 = 0;
  v26 = 0;
  v22 = 0;
  v24 = 0;
  v23 = 0;
  INETADDR_SETSOCKADDR(v10, (__int64)v34, a2, scopeid_unspecified.Value, 0);
  result = IppGetAddressesFromRoute(a3, &v26, (__int64)v33, &v22, (__int64)v31, &v27);
  if ( a4 )
  {
    result = IppGetAddressesFromRoute(a3, &v24, (__int64)v32, &v23, (__int64)v30, &v25);
    v11 = v23;
  }
  if ( a5 )
  {
    v22 = SOCKADDR_SIZE(v10);
    Hop = (__int128 *)IppAddressFromNextHop(a5);
    result = INETADDR_SETSOCKADDR(v10, (__int64)v31, Hop, scopeid_unspecified.Value, 0);
  }
  v14 = v22;
  if ( a6 )
  {
    v11 = SOCKADDR_SIZE(v10);
    v15 = (__int128 *)IppAddressFromNextHop(a6);
    result = INETADDR_SETSOCKADDR(v10, (__int64)v30, v15, scopeid_unspecified.Value, 0);
  }
  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x200) != 0 )
  {
    if ( a4 )
      v7 = *(_DWORD *)(*(_QWORD *)(a4 + 48) + 8LL);
    v16 = SOCKADDR_SIZE(v10);
    return Template_qqbqqbqbqqqqqbqbqqqq(
             v19,
             v18,
             v16,
             *v29,
             v16,
             (__int64)v34,
             v27,
             v26,
             (__int64)v33,
             v14,
             (__int64)v31,
             *(_DWORD *)(v18 + 8),
             *(_DWORD *)(v18 + 408),
             *(_DWORD *)(v17 + 108),
             v25,
             v24,
             (__int64)v32,
             v11,
             (__int64)v30,
             v7,
             v20,
             v21,
             a7);
  }
  return result;
}
