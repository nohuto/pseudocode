/*
 * XREFs of sub_180053E24 @ 0x180053E24
 * Callers:
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 *     sub_18043A1E0 @ 0x18043A1E0 (sub_18043A1E0.c)
 *     sub_180441D00 @ 0x180441D00 (sub_180441D00.c)
 *     sub_180446AC0 @ 0x180446AC0 (sub_180446AC0.c)
 *     sub_180446BC0 @ 0x180446BC0 (sub_180446BC0.c)
 *     sub_18044A0F0 @ 0x18044A0F0 (sub_18044A0F0.c)
 * Callees:
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 */

__int64 __fastcall sub_180053E24(__int64 a1, __int64 a2)
{
  sub_18010C694(a2);
  return sub_1800B79AC(a1, &stru_1805EED80, a2, 0LL);
}
