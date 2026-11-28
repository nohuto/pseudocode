/*
 * XREFs of EfsAesDec_RSA32K @ 0x1C004D910
 * Callers:
 *     <none>
 * Callees:
 *     rijndaelDecrypt256 @ 0x1C004EB98 (rijndaelDecrypt256.c)
 */

__int64 __fastcall EfsAesDec_RSA32K(__int64 a1, unsigned __int64 a2, _QWORD *a3, __int64 a4, int a5)
{
  _QWORD *i; // rbx
  __int64 v9; // rcx
  __int64 result; // rax

  for ( i = (_QWORD *)(a2 + a5 - 16LL); (unsigned __int64)i > a2; i -= 2 )
  {
    rijndaelDecrypt256(i, i, a4 + 308);
    v9 = *(i - 1);
    *i ^= *(i - 2);
    i[1] ^= v9;
  }
  rijndaelDecrypt256(i, i, a4 + 308);
  *i ^= *a3;
  result = a3[1];
  i[1] ^= result;
  return result;
}
