/*
 * XREFs of IppLogRouteNotificationEvent @ 0x1C00BD420
 * Callers:
 *     IppNotifyRouteChange @ 0x1C00944BC (IppNotifyRouteChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppGetAddressesFromRoute @ 0x1C0161E34 (IppGetAddressesFromRoute.c)
 *     Template_qbqbqqqx @ 0x1C0164020 (Template_qbqbqqqx.c)
 */

__int64 __fastcall IppLogRouteNotificationEvent(__int64 a1, char a2)
{
  __int64 result; // rax
  int v5; // r8d
  int v6; // [rsp+60h] [rbp-A0h] BYREF
  int v7; // [rsp+64h] [rbp-9Ch] BYREF
  int v8; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v9[128]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v10[128]; // [rsp+F0h] [rbp-10h] BYREF

  result = 0LL;
  v6 = 0;
  v8 = 0;
  v7 = 0;
  if ( (dword_1C01E4FD8 & 0x800000) != 0 )
  {
    result = IppGetAddressesFromRoute(
               a1,
               (unsigned int)&v8,
               (unsigned int)v10,
               (unsigned int)&v7,
               (__int64)v9,
               (__int64)&v6);
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x800000) != 0 )
      return Template_qbqbqqqx(
               *(_QWORD *)(a1 + 48),
               **(_QWORD **)(a1 + 48),
               v5,
               v8,
               (__int64)v10,
               v7,
               (__int64)v9,
               v6,
               ***(_DWORD ***)(a1 + 48),
               *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL),
               a2);
  }
  return result;
}
