/*
 * XREFs of sub_1802FABA8 @ 0x1802FABA8
 * Callers:
 *     sub_1802FAE88 @ 0x1802FAE88 (sub_1802FAE88.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1802FABA8(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
