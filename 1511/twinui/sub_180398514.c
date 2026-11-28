/*
 * XREFs of sub_180398514 @ 0x180398514
 * Callers:
 *     sub_180323494 @ 0x180323494 (sub_180323494.c)
 *     sub_180332464 @ 0x180332464 (sub_180332464.c)
 * Callees:
 *     sub_180398A54 @ 0x180398A54 (sub_180398A54.c)
 */

int __fastcall sub_180398514(int a1, __int64 a2, char a3)
{
  unsigned int v4; // edi
  int result; // eax
  int nDenominator; // [rsp+40h] [rbp+18h] BYREF
  int nNumerator; // [rsp+48h] [rbp+20h] BYREF

  v4 = a2;
  LOBYTE(a2) = a3;
  sub_180398A54(v4, a2, &nNumerator, &nDenominator);
  result = MulDiv(2, nNumerator, nDenominator);
  if ( a3 && (unsigned int)(a1 - 1) <= 1 && v4 == 180 )
    result *= 2;
  return result;
}
