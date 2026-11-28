/*
 * XREFs of sub_180356DAC @ 0x180356DAC
 * Callers:
 *     sub_18035C82C @ 0x18035C82C (sub_18035C82C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180356DAC(LPCWCH lpString1, LPCWCH lpString2)
{
  char v2; // bl

  v2 = 1;
  if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) != 2 )
    return CompareStringOrdinal(lpString1, -1, &psz, -1, 1) == 2;
  return v2;
}
