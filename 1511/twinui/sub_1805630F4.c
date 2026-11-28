/*
 * XREFs of sub_1805630F4 @ 0x1805630F4
 * Callers:
 *     sub_1801433D4 @ 0x1801433D4 (sub_1801433D4.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1805630F4(double a1, double a2, int a3)
{
  char v3; // cl
  int v4; // r8d

  v3 = 0;
  v4 = a3 - 4;
  if ( !v4 )
    return a1 > a2;
  if ( v4 == 1 )
    return a2 >= a1;
  return v3;
}
