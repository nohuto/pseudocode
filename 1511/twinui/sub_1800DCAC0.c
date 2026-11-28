/*
 * XREFs of sub_1800DCAC0 @ 0x1800DCAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DCAC0(__int64 a1, _DWORD *a2)
{
  *a2 = *(_DWORD *)(a1 + 40) == 1;
  return *(_DWORD *)(a1 + 40) == 0 ? 0x80070490 : 0;
}
