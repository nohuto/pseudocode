/*
 * XREFs of sub_1804594C0 @ 0x1804594C0
 * Callers:
 *     sub_18045EDA0 @ 0x18045EDA0 (sub_18045EDA0.c)
 *     sub_18057B068 @ 0x18057B068 (sub_18057B068.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1804594C0(int a1, DWORD a2)
{
  return GetTickCount() - a1 > a2;
}
