/*
 * XREFs of sub_18043F65C @ 0x18043F65C
 * Callers:
 *     sub_18043E78C @ 0x18043E78C (sub_18043E78C.c)
 *     sub_18043F318 @ 0x18043F318 (sub_18043F318.c)
 *     sub_18043F370 @ 0x18043F370 (sub_18043F370.c)
 *     sub_18043F90C @ 0x18043F90C (sub_18043F90C.c)
 *     sub_1804402C0 @ 0x1804402C0 (sub_1804402C0.c)
 *     sub_1804445F4 @ 0x1804445F4 (sub_1804445F4.c)
 *     sub_180444F28 @ 0x180444F28 (sub_180444F28.c)
 *     sub_180444F7C @ 0x180444F7C (sub_180444F7C.c)
 *     sub_180445330 @ 0x180445330 (sub_180445330.c)
 *     sub_180445D10 @ 0x180445D10 (sub_180445D10.c)
 *     sub_1804486C4 @ 0x1804486C4 (sub_1804486C4.c)
 *     sub_180448D04 @ 0x180448D04 (sub_180448D04.c)
 *     sub_180448FF8 @ 0x180448FF8 (sub_180448FF8.c)
 *     sub_180449588 @ 0x180449588 (sub_180449588.c)
 *     sub_180449EB0 @ 0x180449EB0 (sub_180449EB0.c)
 * Callees:
 *     sub_18040C754 @ 0x18040C754 (sub_18040C754.c)
 */

__int64 __fastcall sub_18043F65C(__int64 a1, __int64 a2)
{
  sub_18040C754((__int64 *)a1, (__int64 *)a2);
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  return a1;
}
