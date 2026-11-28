/*
 * XREFs of sub_180550680 @ 0x180550680
 * Callers:
 *     sub_180454DFC @ 0x180454DFC (sub_180454DFC.c)
 *     sub_1805D751C @ 0x1805D751C (sub_1805D751C.c)
 *     sub_1805D75AC @ 0x1805D75AC (sub_1805D75AC.c)
 * Callees:
 *     sub_1805505DC @ 0x1805505DC (sub_1805505DC.c)
 */

int __fastcall sub_180550680(__int64 a1, int *a2, __int64 a3)
{
  int result; // eax
  int v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 nDenominator; // [rsp+40h] [rbp+18h] BYREF

  nDenominator = a3;
  result = sub_1805505DC(a1, &nDenominator, &v5);
  if ( a2 )
  {
    result = MulDiv(*a2, 96, nDenominator);
    *a2 = result;
  }
  return result;
}
