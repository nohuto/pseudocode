/*
 * XREFs of sub_1805A2BDC @ 0x1805A2BDC
 * Callers:
 *     sub_1805A29B0 @ 0x1805A29B0 (sub_1805A29B0.c)
 *     sub_1805A2E50 @ 0x1805A2E50 (sub_1805A2E50.c)
 *     sub_1805A33A0 @ 0x1805A33A0 (sub_1805A33A0.c)
 * Callees:
 *     sub_1805A2C00 @ 0x1805A2C00 (sub_1805A2C00.c)
 *     sub_1805A2DC8 @ 0x1805A2DC8 (sub_1805A2DC8.c)
 */

__int64 sub_1805A2BDC()
{
  int v0; // ebx

  v0 = sub_1805A2DC8();
  return v0 - (unsigned int)sub_1805A2C00() - 120;
}
