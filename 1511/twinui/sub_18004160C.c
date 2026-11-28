/*
 * XREFs of sub_18004160C @ 0x18004160C
 * Callers:
 *     sub_1800AA340 @ 0x1800AA340 (sub_1800AA340.c)
 *     sub_18010BA10 @ 0x18010BA10 (sub_18010BA10.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18004160C(int a1)
{
  char v1; // dl

  v1 = 0;
  if ( a1 == 1 || a1 == 5 || (unsigned int)(a1 - 8) <= 4 )
    return 1;
  return v1;
}
