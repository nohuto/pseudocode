/*
 * XREFs of sub_180039F38 @ 0x180039F38
 * Callers:
 *     sub_180011E74 @ 0x180011E74 (sub_180011E74.c)
 *     sub_180014B18 @ 0x180014B18 (sub_180014B18.c)
 *     sub_180014C70 @ 0x180014C70 (sub_180014C70.c)
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     sub_180040780 @ 0x180040780 (sub_180040780.c)
 *     sub_180509CE8 @ 0x180509CE8 (sub_180509CE8.c)
 *     sub_18050AE70 @ 0x18050AE70 (sub_18050AE70.c)
 *     sub_180517B34 @ 0x180517B34 (sub_180517B34.c)
 *     sub_180517D98 @ 0x180517D98 (sub_180517D98.c)
 *     sub_18052D000 @ 0x18052D000 (sub_18052D000.c)
 *     sub_180536B28 @ 0x180536B28 (sub_180536B28.c)
 *     sub_1805381A0 @ 0x1805381A0 (sub_1805381A0.c)
 *     __multtenpow12_1 @ 0x18059AD5C (__multtenpow12_1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180039F38(_DWORD *a1)
{
  return sub_180039F6C(__PAIR64__(a1[3] - a1[1], a1[2] - *a1), (unsigned int)a1[4]);
}
