/*
 * XREFs of sub_1800DC850 @ 0x1800DC850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC850(__int64 a1, _DWORD *a2)
{
  *a2 = *(_DWORD *)(a1 + 80) == 1;
  return *(_DWORD *)(a1 + 80) == 0 ? 0x80070490 : 0;
}
