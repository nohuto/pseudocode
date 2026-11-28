/*
 * XREFs of sub_1803984E8 @ 0x1803984E8
 * Callers:
 *     sub_1803A24D0 @ 0x1803A24D0 (sub_1803A24D0.c)
 *     sub_1803B06F0 @ 0x1803B06F0 (sub_1803B06F0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803984E8(int a1, int a2)
{
  int v2; // ecx

  if ( (unsigned int)(a1 - 1) <= 1 || (unsigned int)(a1 - 4) <= 1 )
    v2 = 2;
  else
    v2 = 0;
  return MulDiv(v2, a2, 100);
}
