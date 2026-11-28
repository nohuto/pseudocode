/*
 * XREFs of sub_1805BEC10 @ 0x1805BEC10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805BEA80 @ 0x1805BEA80 (sub_1805BEA80.c)
 *     sub_1805C0910 @ 0x1805C0910 (sub_1805C0910.c)
 *     sub_1805C1820 @ 0x1805C1820 (sub_1805C1820.c)
 */

__int64 __fastcall sub_1805BEC10(__int64 a1, __int64 a2, int a3, int a4, float *a5)
{
  __int64 result; // rax
  unsigned int v9; // [rsp+30h] [rbp-48h]
  _QWORD v10[2]; // [rsp+38h] [rbp-40h] BYREF

  v10[0] = 0LL;
  v10[1] = 0LL;
  result = sub_1805C0910((int)a1 - 8, a3, 2, 0, 0LL, (__int64)v10);
  if ( (int)result >= 0 )
  {
    result = sub_1805C1820(a1 - 8);
    if ( (int)result >= 0 )
      return sub_1805BEA80(a1, a2, v9, (unsigned int *)v10, a4, a5);
  }
  return result;
}
