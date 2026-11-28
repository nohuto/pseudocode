/*
 * XREFs of sub_18058C3C0 @ 0x18058C3C0
 * Callers:
 *     sub_1805870A0 @ 0x1805870A0 (sub_1805870A0.c)
 *     sub_180589A18 @ 0x180589A18 (sub_180589A18.c)
 * Callees:
 *     sub_18058C420 @ 0x18058C420 (sub_18058C420.c)
 */

__int64 __fastcall sub_18058C3C0(__int64 a1, __int64 a2, _DWORD *a3)
{
  *a3 = 0;
  if ( (int)sub_18058C420(a1, a2, 2LL, a3) < 0 || !*a3 )
    sub_18058C420(a1, a2, 1LL, a3);
  return 0LL;
}
