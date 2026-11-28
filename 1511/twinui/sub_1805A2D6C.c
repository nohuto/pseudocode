/*
 * XREFs of sub_1805A2D6C @ 0x1805A2D6C
 * Callers:
 *     sub_1805A2DC8 @ 0x1805A2DC8 (sub_1805A2DC8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A2D6C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, double a5)
{
  double v5; // xmm0_8

  if ( a5 > 0.5 )
    v5 = (a5 - 0.5) * 2.0 * 1000.0 + 500.0;
  else
    v5 = a5 * 2.0 * 200.0 + 300.0;
  return (unsigned int)(int)(v5 + 0.5);
}
