/*
 * XREFs of sub_18055FFDC @ 0x18055FFDC
 * Callers:
 *     sub_1801ED8B4 @ 0x1801ED8B4 (sub_1801ED8B4.c)
 *     sub_1801EF304 @ 0x1801EF304 (sub_1801EF304.c)
 *     sub_18020A648 @ 0x18020A648 (sub_18020A648.c)
 *     sub_180213B90 @ 0x180213B90 (sub_180213B90.c)
 *     sub_180213CF6 @ 0x180213CF6 (sub_180213CF6.c)
 *     sub_180213D0E @ 0x180213D0E (sub_180213D0E.c)
 *     sub_180267C80 @ 0x180267C80 (sub_180267C80.c)
 *     sub_1802AF998 @ 0x1802AF998 (sub_1802AF998.c)
 *     sub_1802AFD10 @ 0x1802AFD10 (sub_1802AFD10.c)
 *     sub_1802D3750 @ 0x1802D3750 (sub_1802D3750.c)
 *     sub_1802E8C6C @ 0x1802E8C6C (sub_1802E8C6C.c)
 *     sub_18035D4F4 @ 0x18035D4F4 (sub_18035D4F4.c)
 *     sub_1805D0A38 @ 0x1805D0A38 (sub_1805D0A38.c)
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 */

__int64 __fastcall sub_18055FFDC(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 192));
  CoTaskMemFree(*(LPVOID *)(a1 + 200));
  sub_180050ABC((__int64 *)(a1 + 168));
  sub_180050ABC((__int64 *)(a1 + 176));
  return sub_180050ABC((__int64 *)(a1 + 184));
}
