/*
 * XREFs of sub_1800F5E74 @ 0x1800F5E74
 * Callers:
 *     sub_1800F5550 @ 0x1800F5550 (sub_1800F5550.c)
 *     sub_180280EBC @ 0x180280EBC (sub_180280EBC.c)
 *     sub_180281788 @ 0x180281788 (sub_180281788.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1800F5E74(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 128);
  return v1 == 2 || v1 == 8;
}
