/*
 * XREFs of sub_180285DC0 @ 0x180285DC0
 * Callers:
 *     sub_180286154 @ 0x180286154 (sub_180286154.c)
 *     sub_1802861B0 @ 0x1802861B0 (sub_1802861B0.c)
 *     sub_180286B38 @ 0x180286B38 (sub_180286B38.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180285DC0(__int64 a1)
{
  return IsWindowVisible(*(HWND *)(a1 + 24));
}
