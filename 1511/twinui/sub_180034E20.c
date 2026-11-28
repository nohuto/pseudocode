/*
 * XREFs of sub_180034E20 @ 0x180034E20
 * Callers:
 *     sub_180034BDC @ 0x180034BDC (sub_180034BDC.c)
 *     sub_1801EA6C8 @ 0x1801EA6C8 (sub_1801EA6C8.c)
 *     sub_18020E8B0 @ 0x18020E8B0 (sub_18020E8B0.c)
 *     sub_18042DB80 @ 0x18042DB80 (sub_18042DB80.c)
 *     sub_18042DC44 @ 0x18042DC44 (sub_18042DC44.c)
 *     sub_18042DD08 @ 0x18042DD08 (sub_18042DD08.c)
 *     sub_18042DDCC @ 0x18042DDCC (sub_18042DDCC.c)
 *     sub_18042DE90 @ 0x18042DE90 (sub_18042DE90.c)
 *     sub_18043ECE4 @ 0x18043ECE4 (sub_18043ECE4.c)
 *     sub_18043EDA8 @ 0x18043EDA8 (sub_18043EDA8.c)
 *     sub_18043EE6C @ 0x18043EE6C (sub_18043EE6C.c)
 *     sub_180444C24 @ 0x180444C24 (sub_180444C24.c)
 *     sub_180448A64 @ 0x180448A64 (sub_180448A64.c)
 *     sub_18044B3B4 @ 0x18044B3B4 (sub_18044B3B4.c)
 *     sub_18044D4E8 @ 0x18044D4E8 (sub_18044D4E8.c)
 * Callees:
 *     sub_180034D98 @ 0x180034D98 (sub_180034D98.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 */

__int64 __fastcall sub_180034E20(_QWORD *a1, _QWORD *a2)
{
  sub_18010C694(a2);
  return sub_180034D98(a1, (__int64)&stru_1805EED80, a2);
}
