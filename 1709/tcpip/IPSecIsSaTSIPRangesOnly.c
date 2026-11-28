/*
 * XREFs of IPSecIsSaTSIPRangesOnly @ 0x1C018A814
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C023344C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaTSIPRangesOnly(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x200;
}
