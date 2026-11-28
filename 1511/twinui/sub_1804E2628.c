/*
 * XREFs of sub_1804E2628 @ 0x1804E2628
 * Callers:
 *     sub_18012B25C @ 0x18012B25C (sub_18012B25C.c)
 *     sub_18017611B @ 0x18017611B (sub_18017611B.c)
 *     sub_1804E1E60 @ 0x1804E1E60 (sub_1804E1E60.c)
 *     sub_1804E1F74 @ 0x1804E1F74 (sub_1804E1F74.c)
 * Callees:
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 */

void __fastcall sub_1804E2628(__int64 a1, volatile signed __int32 **a2)
{
  sub_18012B434(a2 + 5);
  operator delete(a2);
}
