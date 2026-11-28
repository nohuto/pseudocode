/*
 * XREFs of sub_1804DB870 @ 0x1804DB870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 */

__int64 __fastcall sub_1804DB870(__int64 a1, int a2)
{
  _DWORD v5[12]; // [rsp+30h] [rbp-48h] BYREF

  memset(v5, 0, sizeof(v5));
  sub_1801F2170((__int64)v5, *(const wchar_t **)(a1 + 40));
  sub_1801F2170((__int64)&v5[4], *(const wchar_t **)(a1 + 16));
  v5[8] = 16;
  v5[10] = a2;
  v5[9] = 1;
  WinSqmAddToStreamEx(0LL, 11099LL, 3LL, v5, 0);
  return 0LL;
}
