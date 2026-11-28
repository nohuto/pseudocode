/*
 * XREFs of sub_1802FCAF0 @ 0x1802FCAF0
 * Callers:
 *     sub_18058F60C @ 0x18058F60C (sub_18058F60C.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1802FCAF0(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 0) == 2;
}
