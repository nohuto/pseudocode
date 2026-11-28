/*
 * XREFs of sub_1803D40A8 @ 0x1803D40A8
 * Callers:
 *     sub_1803DDF80 @ 0x1803DDF80 (sub_1803DDF80.c)
 * Callees:
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1803DA164 @ 0x1803DA164 (sub_1803DA164.c)
 */

_QWORD *__fastcall sub_1803D40A8(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  v4 = sub_1800CB590();
  sub_1800A399C((__int64)a1, v4[1], (__int64)"ShowModalActivity");
  *a1 = off_180682360;
  sub_1803DA164(a1, *a2);
  return a1;
}
