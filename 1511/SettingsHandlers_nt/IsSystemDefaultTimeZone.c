/*
 * XREFs of IsSystemDefaultTimeZone @ 0x18021F1F8
 * Callers:
 *     ExtractTimeZoneId @ 0x18021E9A0 (ExtractTimeZoneId.c)
 *     GetTzObservanceInfo @ 0x18021F7EC (GetTzObservanceInfo.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSystemDefaultTimeZone(PCNZWCH lpString1)
{
  return CompareStringW(0x7Fu, 0, lpString1, -1, L"SystemDefaultTimeZone", -1) == 2;
}
