/*
 * XREFs of sub_180210BDC @ 0x180210BDC
 * Callers:
 *     sub_1802128FC @ 0x1802128FC (sub_1802128FC.c)
 *     sub_180212ED0 @ 0x180212ED0 (sub_180212ED0.c)
 * Callees:
 *     sub_180211134 @ 0x180211134 (sub_180211134.c)
 */

__int64 __fastcall sub_180210BDC(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // r8

  LOBYTE(a3) = a2;
  result = sub_180211134(a1, -2147483646LL, a3);
  if ( (int)result >= 0 )
  {
    LOBYTE(v6) = a2;
    return sub_180211134(a1, -2147483647LL, v6);
  }
  return result;
}
