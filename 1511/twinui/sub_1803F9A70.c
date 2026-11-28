/*
 * XREFs of sub_1803F9A70 @ 0x1803F9A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall sub_1803F9A70(__int64 a1, int a2, bool *a3)
{
  char v3; // cl

  v3 = 1;
  *a3 = a2 == 1;
  if ( ((a2 - 1) & 0xFFFFFFFC) != 0 || a2 == 2 )
    return 0;
  return v3;
}
