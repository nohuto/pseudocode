/*
 * XREFs of IsSystemDefaultTimeZone @ 0x1801F2B28
 * Callers:
 *     ExtractTimeZoneId @ 0x1801F2320 (ExtractTimeZoneId.c)
 *     GetTzObservanceInfo @ 0x1801F313C (GetTzObservanceInfo.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSystemDefaultTimeZone(PCNZWCH lpString1)
{
  return CompareStringW(0x7Fu, 0, lpString1, -1, L"SystemDefaultTimeZone", -1) == 2;
}
