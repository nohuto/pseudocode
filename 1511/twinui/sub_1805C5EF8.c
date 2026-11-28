/*
 * XREFs of sub_1805C5EF8 @ 0x1805C5EF8
 * Callers:
 *     sub_1805B1FE4 @ 0x1805B1FE4 (sub_1805B1FE4.c)
 * Callees:
 *     sub_1805C5FDC @ 0x1805C5FDC (sub_1805C5FDC.c)
 */

__int64 __fastcall sub_1805C5EF8(__int64 a1)
{
  sub_1805C5FDC(a1);
  *(_QWORD *)(a1 + 24) = 0LL;
  return sub_1805C5FDC(a1);
}
