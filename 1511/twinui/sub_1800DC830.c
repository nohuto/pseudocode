/*
 * XREFs of sub_1800DC830 @ 0x1800DC830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC830(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  *a2 = *(_DWORD *)(a1 + 84);
  *a3 = *(_DWORD *)(a1 + 88);
  return *(_DWORD *)(a1 + 84) == 0 ? 0x80070490 : 0;
}
