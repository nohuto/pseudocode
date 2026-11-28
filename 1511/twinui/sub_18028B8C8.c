/*
 * XREFs of sub_18028B8C8 @ 0x18028B8C8
 * Callers:
 *     sub_18028ABD4 @ 0x18028ABD4 (sub_18028ABD4.c)
 *     sub_18028AC68 @ 0x18028AC68 (sub_18028AC68.c)
 *     sub_18028ACBC @ 0x18028ACBC (sub_18028ACBC.c)
 *     sub_18028C338 @ 0x18028C338 (sub_18028C338.c)
 * Callees:
 *     sub_180052040 @ 0x180052040 (sub_180052040.c)
 */

void __fastcall sub_18028B8C8(__int64 a1, _QWORD *a2)
{
  sub_180052040(a2 + 2, 1, 0LL);
  operator delete(a2);
}
