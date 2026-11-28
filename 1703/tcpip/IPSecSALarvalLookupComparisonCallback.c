/*
 * XREFs of IPSecSALarvalLookupComparisonCallback @ 0x1C0220420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSALarvalLookupComparisonCallback(__int64 a1, _DWORD *a2)
{
  if ( *a2 != *(_DWORD *)(((a1 - 64) & -(__int64)(a1 != 0)) + 0x78)
    || (a2[47] & 8) != 0 && (*(_DWORD *)(((a1 - 64) & -(__int64)(a1 != 0)) + 0x1D0) & 0x20000) == 0 )
  {
    return 0LL;
  }
  if ( *a2 == 4 )
    return IPSecSALarvalLookupComparisonCallbackV4();
  return IPSecSALarvalLookupComparisonCallbackV6();
}
