/*
 * XREFs of sub_18010FF5C @ 0x18010FF5C
 * Callers:
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 *     sub_180028460 @ 0x180028460 (sub_180028460.c)
 *     sub_180110FA0 @ 0x180110FA0 (sub_180110FA0.c)
 *     sub_1803E9300 @ 0x1803E9300 (sub_1803E9300.c)
 * Callees:
 *     sub_18010CC0C @ 0x18010CC0C (sub_18010CC0C.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_18010FE04 @ 0x18010FE04 (sub_18010FE04.c)
 */

_QWORD *__fastcall sub_18010FF5C(_QWORD *a1, int *a2)
{
  _QWORD *v4; // rax

  v4 = sub_18010F8F8();
  sub_18010CC0C((__int64)a1, v4[1], (__int64)"DismissMultitaskingView");
  *a1 = off_18060B9D0;
  sub_18010FE04((__int64)a1, *a2);
  return a1;
}
