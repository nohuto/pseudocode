/*
 * XREFs of sub_180400A00 @ 0x180400A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_180400A00(__int64 a1, int a2, _BYTE *a3)
{
  char v3; // cl

  v3 = 0;
  *a3 = 0;
  if ( ((a2 - 3) & 0xFFFFFFFA) == 0 )
    return a2 != 4;
  return v3;
}
