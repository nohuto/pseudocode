/*
 * XREFs of sub_18040C8E8 @ 0x18040C8E8
 * Callers:
 *     sub_18040C914 @ 0x18040C914 (sub_18040C914.c)
 *     sub_1804FEAF0 @ 0x1804FEAF0 (sub_1804FEAF0.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 */

_QWORD *__fastcall sub_18040C8E8(_QWORD *a1)
{
  *a1 = &off_1806581A0;
  sub_1800968B0(a1 + 1);
  return a1;
}
