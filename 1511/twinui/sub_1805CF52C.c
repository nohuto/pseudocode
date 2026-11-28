/*
 * XREFs of sub_1805CF52C @ 0x1805CF52C
 * Callers:
 *     sub_1805D0C48 @ 0x1805D0C48 (sub_1805D0C48.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1805CF52C(__int64 a1)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-40h] BYREF
  __int128 v4; // [rsp+28h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-28h]
  int v6; // [rsp+3Ch] [rbp-24h]
  __int64 v7; // [rsp+40h] [rbp-20h]
  int v8; // [rsp+48h] [rbp-18h]
  int v9; // [rsp+4Ch] [rbp-14h]
  _FILETIME *p_SystemTimeAsFileTime; // [rsp+50h] [rbp-10h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v7 = 0LL;
  p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
  v5 = 2;
  v8 = 16;
  v4 = xmmword_1806D1E10;
  v9 = 8;
  v6 = 1;
  return DevSetObjectProperties(1LL, a1, 1LL, &v4);
}
