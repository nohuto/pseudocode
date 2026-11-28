/*
 * XREFs of sub_18022C408 @ 0x18022C408
 * Callers:
 *     sub_180120850 @ 0x180120850 (sub_180120850.c)
 *     sub_180120958 @ 0x180120958 (sub_180120958.c)
 *     sub_180175FFA @ 0x180175FFA (sub_180175FFA.c)
 * Callees:
 *     sub_1801E2EEC @ 0x1801E2EEC (sub_1801E2EEC.c)
 */

void __fastcall sub_18022C408(__int64 a1, __int64 *a2)
{
  sub_1801E2EEC(a1, a2 + 4);
  operator delete(a2);
}
