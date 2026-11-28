/*
 * XREFs of IsSystemDefaultTimeZone @ 0x180235DC8
 * Callers:
 *     ExtractTimeZoneId @ 0x1802355C0 (ExtractTimeZoneId.c)
 *     GetTzObservanceInfo @ 0x1802363DC (GetTzObservanceInfo.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSystemDefaultTimeZone(PCNZWCH lpString1)
{
  return CompareStringW(0x7Fu, 0, lpString1, -1, L"SystemDefaultTimeZone", -1) == 2;
}
