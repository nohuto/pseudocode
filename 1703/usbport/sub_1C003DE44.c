/*
 * XREFs of sub_1C003DE44 @ 0x1C003DE44
 * Callers:
 *     sub_1C003EB24 @ 0x1C003EB24 (sub_1C003EB24.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1C003DE44(_DWORD *a1, int a2)
{
  char v2; // r8

  v2 = 1;
  a1[3] = a2 + 16;
  if ( (unsigned int)(a2 + 16) > a1[2] )
  {
    a1[1] = 7;
    return 0;
  }
  return v2;
}
