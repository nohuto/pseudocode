/*
 * XREFs of sub_180400340 @ 0x180400340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_180400340(__int64 a1, int a2, bool *a3)
{
  char v3; // cl

  v3 = 0;
  *a3 = a2 == 8;
  if ( ((a2 - 3) & 0xFFFFFFFA) == 0 )
    return a2 != 4;
  return v3;
}
