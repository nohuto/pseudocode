/*
 * XREFs of sub_18026B408 @ 0x18026B408
 * Callers:
 *     sub_180271CC0 @ 0x180271CC0 (sub_180271CC0.c)
 *     sub_180272AF0 @ 0x180272AF0 (sub_180272AF0.c)
 *     sub_180272B90 @ 0x180272B90 (sub_180272B90.c)
 *     sub_180272CD0 @ 0x180272CD0 (sub_180272CD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18026B350 @ 0x18026B350 (sub_18026B350.c)
 */

__int64 __fastcall sub_18026B408(__int64 a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_18026B350(a1, a2);
}
