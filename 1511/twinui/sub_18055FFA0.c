/*
 * XREFs of sub_18055FFA0 @ 0x18055FFA0
 * Callers:
 *     sub_1801ED8B4 @ 0x1801ED8B4 (sub_1801ED8B4.c)
 *     sub_1801EF304 @ 0x1801EF304 (sub_1801EF304.c)
 *     sub_180267C80 @ 0x180267C80 (sub_180267C80.c)
 *     sub_1802D3750 @ 0x1802D3750 (sub_1802D3750.c)
 *     sub_1802E8C6C @ 0x1802E8C6C (sub_1802E8C6C.c)
 *     sub_18035D4F4 @ 0x18035D4F4 (sub_18035D4F4.c)
 *     sub_1805D0A38 @ 0x1805D0A38 (sub_1805D0A38.c)
 * Callees:
 *     sub_18017038C @ 0x18017038C (sub_18017038C.c)
 */

__int64 __fastcall sub_18055FFA0(__int64 a1, IShellItem *a2)
{
  SHCreateShellItemArrayFromShellItem(a2, &stru_18061F928, (void **)(a1 + 168));
  sub_18017038C((_DWORD *)a1);
  return a1;
}
