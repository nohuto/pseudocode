/*
 * XREFs of sub_18027F834 @ 0x18027F834
 * Callers:
 *     sub_1800F2E70 @ 0x1800F2E70 (sub_1800F2E70.c)
 *     sub_18027F110 @ 0x18027F110 (sub_18027F110.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801DC8F0 @ 0x1801DC8F0 (sub_1801DC8F0.c)
 */

__int64 __fastcall sub_18027F834(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rdi
  unsigned __int64 v4; // r8
  _DWORD *v5; // r9
  int v6; // edx
  _BYTE v8[128]; // [rsp+20h] [rbp-98h] BYREF

  v3 = sub_1801DC8F0();
  memset(v8, 0, sizeof(v8));
  v4 = 0LL;
  v5 = &v8[16];
  do
  {
    *((_QWORD *)v5 - 2) = a2;
    v6 = v3[v4++];
    *v5 = v6;
    v5 += 8;
  }
  while ( v4 < 4 );
  return USER32_2515(4LL, v8, v4, v5);
}
