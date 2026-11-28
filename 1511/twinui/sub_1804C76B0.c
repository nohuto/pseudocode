/*
 * XREFs of sub_1804C76B0 @ 0x1804C76B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804C76B0(__int64 a1, char a2, int a3, char a4)
{
  _DWORD v5[12]; // [rsp+30h] [rbp-48h] BYREF

  v5[6] = a3;
  v5[0] = 16;
  v5[4] = 16;
  v5[2] = a2 != 0;
  v5[8] = 16;
  v5[1] = 1;
  v5[5] = 1;
  v5[9] = 1;
  v5[10] = a4 != 0;
  WinSqmAddToStreamEx(0LL, 12203LL, 3LL, v5, 0);
  return 0LL;
}
