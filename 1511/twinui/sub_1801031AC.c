/*
 * XREFs of sub_1801031AC @ 0x1801031AC
 * Callers:
 *     sub_1801018AC @ 0x1801018AC (sub_1801018AC.c)
 * Callees:
 *     sub_1801021D8 @ 0x1801021D8 (sub_1801021D8.c)
 */

_QWORD *__fastcall sub_1801031AC(_QWORD *a1)
{
  _QWORD *result; // rax

  sub_1801021D8((__int64)a1);
  *a1 = off_180609E68;
  a1[4] = off_180609E90;
  a1[5] = off_180609DE0;
  a1[10] = off_180609EF8;
  a1[11] = off_180609F20;
  a1[12] = off_180609D50;
  result = a1;
  a1[16] = 0LL;
  return result;
}
