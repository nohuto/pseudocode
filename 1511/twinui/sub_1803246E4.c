/*
 * XREFs of sub_1803246E4 @ 0x1803246E4
 * Callers:
 *     sub_180158B00 @ 0x180158B00 (sub_180158B00.c)
 *     sub_180324FB0 @ 0x180324FB0 (sub_180324FB0.c)
 *     sub_180348D6C @ 0x180348D6C (sub_180348D6C.c)
 *     sub_180348E20 @ 0x180348E20 (sub_180348E20.c)
 *     sub_180348EF8 @ 0x180348EF8 (sub_180348EF8.c)
 *     sub_180349910 @ 0x180349910 (sub_180349910.c)
 *     sub_180349B80 @ 0x180349B80 (sub_180349B80.c)
 *     sub_18034A410 @ 0x18034A410 (sub_18034A410.c)
 *     sub_18034B180 @ 0x18034B180 (sub_18034B180.c)
 *     sub_18034C1BC @ 0x18034C1BC (sub_18034C1BC.c)
 *     sub_18034C658 @ 0x18034C658 (sub_18034C658.c)
 *     sub_1804A18CC @ 0x1804A18CC (sub_1804A18CC.c)
 *     sub_1805A5DA8 @ 0x1805A5DA8 (sub_1805A5DA8.c)
 *     sub_1805A5FFC @ 0x1805A5FFC (sub_1805A5FFC.c)
 *     sub_1805A6068 @ 0x1805A6068 (sub_1805A6068.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 */

_QWORD *__fastcall sub_1803246E4(_QWORD *a1, char a2)
{
  *a1 = off_180612C68;
  sub_1801489A4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
