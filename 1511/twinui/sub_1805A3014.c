/*
 * XREFs of sub_1805A3014 @ 0x1805A3014
 * Callers:
 *     sub_1805A2C54 @ 0x1805A2C54 (sub_1805A2C54.c)
 *     sub_1805A2E50 @ 0x1805A2E50 (sub_1805A2E50.c)
 *     sub_1805A33A0 @ 0x1805A33A0 (sub_1805A33A0.c)
 * Callees:
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 */

__int64 __fastcall sub_1805A3014(__int64 a1, __int64 a2, unsigned int a3)
{
  sub_1801EBE40((_QWORD *)(a1 + 256));
  return sub_1805A370C(a1, 0LL, a3);
}
