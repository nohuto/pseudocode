/*
 * XREFs of IsSystemDefaultTimeZone @ 0x1802920F0
 * Callers:
 *     ExtractTimeZoneId @ 0x1802918BC (ExtractTimeZoneId.c)
 *     GetTzObservanceInfo @ 0x180292744 (GetTzObservanceInfo.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSystemDefaultTimeZone(PCNZWCH lpString1)
{
  return CompareStringW(0x7Fu, 0, lpString1, -1, L"SystemDefaultTimeZone", -1) == 2;
}
