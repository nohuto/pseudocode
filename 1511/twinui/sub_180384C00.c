/*
 * XREFs of sub_180384C00 @ 0x180384C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180386024 @ 0x180386024 (sub_180386024.c)
 */

bool __fastcall sub_180384C00(__int64 a1)
{
  sub_180386024();
  return (*(_DWORD *)(a1 + 112) & 0x101) == 0;
}
