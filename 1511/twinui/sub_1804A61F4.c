/*
 * XREFs of sub_1804A61F4 @ 0x1804A61F4
 * Callers:
 *     sub_1804A6888 @ 0x1804A6888 (sub_1804A6888.c)
 *     sub_1804A6908 @ 0x1804A6908 (sub_1804A6908.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_1804A75B0 @ 0x1804A75B0 (sub_1804A75B0.c)
 */

__int64 __fastcall sub_1804A61F4(unsigned int *a1)
{
  unsigned int v2; // eax
  int v3; // ebx
  unsigned int v4; // eax
  int v5; // eax

  v2 = sub_180140BA4(0x10u);
  v3 = sub_1804A75B0(dword_180759980, a1[26], a1[31], v2);
  v4 = sub_180140BA4(9u);
  v5 = sub_1804A75B0(dword_1807593E0, a1[25], a1[30], v4);
  return sub_1804A6190((__int64)a1, v5, v3);
}
