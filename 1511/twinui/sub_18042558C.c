/*
 * XREFs of sub_18042558C @ 0x18042558C
 * Callers:
 *     sub_18042512C @ 0x18042512C (sub_18042512C.c)
 *     sub_180425334 @ 0x180425334 (sub_180425334.c)
 * Callees:
 *     sub_1804253CC @ 0x1804253CC (sub_1804253CC.c)
 */

_QWORD *__fastcall sub_18042558C(_QWORD *a1)
{
  _QWORD *result; // rax

  sub_1804253CC((__int64)a1);
  a1[6] = 0LL;
  *a1 = &off_180689A18;
  a1[2] = off_1806899E8;
  a1[3] = off_180689948;
  a1[5] = off_180689920;
  result = a1;
  a1[7] = 0LL;
  return result;
}
