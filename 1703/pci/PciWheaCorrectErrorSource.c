/*
 * XREFs of PciWheaCorrectErrorSource @ 0x1C001A8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciWheaCorrectErrorSource(__int64 a1, _DWORD *a2)
{
  if ( *(_DWORD *)(a1 + 24) < 3u )
    *(_DWORD *)(a1 + 24) = 3;
  *a2 = 288;
  *a2 = *(_DWORD *)(a1 + 16) + 288;
  return 0LL;
}
