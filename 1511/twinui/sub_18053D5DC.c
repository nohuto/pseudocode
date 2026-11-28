/*
 * XREFs of sub_18053D5DC @ 0x18053D5DC
 * Callers:
 *     sub_18053CFEC @ 0x18053CFEC (sub_18053CFEC.c)
 *     sub_18053D0CC @ 0x18053D0CC (sub_18053D0CC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18053D5DC(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
