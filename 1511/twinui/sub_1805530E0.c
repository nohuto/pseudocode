/*
 * XREFs of sub_1805530E0 @ 0x1805530E0
 * Callers:
 *     sub_180553088 @ 0x180553088 (sub_180553088.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1805530E0(unsigned __int8 a1, unsigned __int8 a2)
{
  int v2; // edx

  if ( a2 >= 0x80u )
    LOBYTE(v2) = 2 * (255 - a2) * (a1 - 255) / 255 - 1;
  else
    return 2 * a2 * a1 / 255;
  return v2;
}
