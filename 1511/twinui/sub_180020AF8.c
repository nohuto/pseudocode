/*
 * XREFs of sub_180020AF8 @ 0x180020AF8
 * Callers:
 *     sub_1800206FC @ 0x1800206FC (sub_1800206FC.c)
 *     sub_1800207AC @ 0x1800207AC (sub_1800207AC.c)
 *     sub_18002085C @ 0x18002085C (sub_18002085C.c)
 *     sub_1802834B0 @ 0x1802834B0 (sub_1802834B0.c)
 * Callees:
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_18013F674 @ 0x18013F674 (sub_18013F674.c)
 */

__int64 __fastcall sub_180020AF8(__int64 a1, __int64 a2)
{
  sub_18013F674(a2);
  return sub_1800D330C(a1, &stru_1805F6838, a2);
}
