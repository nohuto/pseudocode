/*
 * XREFs of sub_1803D4054 @ 0x1803D4054
 * Callers:
 *     sub_1803DD4B4 @ 0x1803DD4B4 (sub_1803DD4B4.c)
 * Callees:
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 *     sub_1803DA07C @ 0x1803DA07C (sub_1803DA07C.c)
 */

_QWORD *__fastcall sub_1803D4054(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  v4 = sub_1800CB590();
  sub_1800A399C((__int64)a1, v4[1], (__int64)"ActivateExperienceActivity");
  *a1 = off_180682348;
  sub_1803DA07C(a1, *a2);
  return a1;
}
