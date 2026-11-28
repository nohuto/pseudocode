/*
 * XREFs of sub_18059EB1C @ 0x18059EB1C
 * Callers:
 *     sub_1802DF8D4 @ 0x1802DF8D4 (sub_1802DF8D4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18059EB1C(__int64 a1, int a2, int a3, int a4, int a5)
{
  _DWORD v9[32]; // [rsp+28h] [rbp-59h] BYREF

  memset(v9, 0, sizeof(v9));
  v9[6] = a2;
  v9[2] = 0;
  v9[22] = 0;
  v9[26] = 0;
  v9[30] = 0;
  v9[0] = 1;
  v9[4] = 1;
  v9[8] = 1;
  v9[12] = 1;
  v9[16] = 1;
  v9[20] = 1;
  v9[24] = 1;
  v9[28] = 1;
  v9[10] = a3;
  v9[14] = a4;
  v9[18] = a5;
  return WinSqmAddToStream(0LL, 9300LL, 8LL, v9);
}
