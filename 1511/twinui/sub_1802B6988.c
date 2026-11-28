/*
 * XREFs of sub_1802B6988 @ 0x1802B6988
 * Callers:
 *     sub_1802B2198 @ 0x1802B2198 (sub_1802B2198.c)
 *     sub_1802B235C @ 0x1802B235C (sub_1802B235C.c)
 *     sub_1802B24F8 @ 0x1802B24F8 (sub_1802B24F8.c)
 *     sub_1802B391C @ 0x1802B391C (sub_1802B391C.c)
 *     sub_1802B478C @ 0x1802B478C (sub_1802B478C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802B4710 @ 0x1802B4710 (sub_1802B4710.c)
 */

bool __fastcall sub_1802B6988(__int64 a1, __int64 a2, const GUID *a3, char *a4, __int64 a5, CHAR *lpMultiByteStr)
{
  char v9; // bl
  OLECHAR sz[40]; // [rsp+40h] [rbp-78h] BYREF

  memset(sz, 0, 0x4EuLL);
  StringFromGUID2(a3, sz, 39);
  v9 = 0;
  if ( (int)sub_1802B4710(a4, 260LL, "OpenWithDialog:%ws", a2) >= 0 )
    return WideCharToMultiByte(0xFDE9u, 0, sz, -1, lpMultiByteStr, 39, 0LL, 0LL) > 0;
  return v9;
}
