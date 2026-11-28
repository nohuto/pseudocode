/*
 * XREFs of sub_180534C60 @ 0x180534C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800399B0 @ 0x1800399B0 (sub_1800399B0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_180534C60(HDC a1, LONG *a2, unsigned int *a3)
{
  LONG v3; // eax
  unsigned int v4; // r9d
  RECT v5; // [rsp+30h] [rbp-38h] BYREF
  RECT v6; // [rsp+40h] [rbp-28h] BYREF

  v3 = a2[1];
  v4 = *a3;
  v5.right = *a2;
  v6.right = v5.right;
  *(_QWORD *)&v5.left = 0LL;
  *(_QWORD *)&v6.left = 0LL;
  v5.bottom = v3;
  v6.bottom = v3;
  sub_1800399B0(a1, &v6, &v5, v4, 0LL);
}
