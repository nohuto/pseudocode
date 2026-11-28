/*
 * XREFs of sub_1802B1D48 @ 0x1802B1D48
 * Callers:
 *     sub_1802B2E48 @ 0x1802B2E48 (sub_1802B2E48.c)
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802B1DD8 @ 0x1802B1DD8 (sub_1802B1DD8.c)
 */

__int64 __fastcall sub_1802B1D48(_QWORD *a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rsi
  __int64 result; // rax
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF

  v1 = v5;
  v5[0] = a1[17];
  v3 = 4LL;
  v5[1] = a1[18];
  v5[2] = a1[19];
  v5[3] = a1[20];
  do
  {
    result = sub_1802B1DD8(a1, *v1++);
    --v3;
  }
  while ( v3 );
  return result;
}
