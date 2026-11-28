/*
 * XREFs of sub_18057BEF0 @ 0x18057BEF0
 * Callers:
 *     sub_18057BCA8 @ 0x18057BCA8 (sub_18057BCA8.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18057BEF0(__int64 a1)
{
  return GetTickCount() - *(_DWORD *)(a1 + 3088) < 0x3E8;
}
