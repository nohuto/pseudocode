/*
 * XREFs of sub_18058E5A0 @ 0x18058E5A0
 * Callers:
 *     sub_1802A3E2C @ 0x1802A3E2C (sub_1802A3E2C.c)
 *     sub_18058E5E0 @ 0x18058E5E0 (sub_18058E5E0.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801E38C0 @ 0x1801E38C0 (sub_1801E38C0.c)
 */

void __fastcall sub_18058E5A0(__int64 a1)
{
  sub_1801E38C0(a1);
  *(_OWORD *)(a1 + 88) = xmmword_1805EE448;
  sub_1801E312C(a1 + 104);
  sub_1801E312C(a1 + 56);
  sub_1804E4028(a1 + 24);
}
