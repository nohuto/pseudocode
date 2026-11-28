/*
 * XREFs of sub_18043C890 @ 0x18043C890
 * Callers:
 *     <none>
 * Callees:
 *     sub_18043C704 @ 0x18043C704 (sub_18043C704.c)
 */

__int64 __fastcall sub_18043C890(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 104) = a2;
  *(_BYTE *)(a1 + 124) = 1;
  sub_18043C704(a1 - 40);
  return 0LL;
}
