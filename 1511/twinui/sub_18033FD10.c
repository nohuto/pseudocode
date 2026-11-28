/*
 * XREFs of sub_18033FD10 @ 0x18033FD10
 * Callers:
 *     sub_1801591D8 @ 0x1801591D8 (sub_1801591D8.c)
 *     sub_18033F848 @ 0x18033F848 (sub_18033F848.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 */

_QWORD *__fastcall sub_18033FD10(_QWORD *a1)
{
  *a1 = off_180612C68;
  sub_1801489A4((__int64)a1);
  operator delete(a1);
  return a1;
}
