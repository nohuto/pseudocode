/*
 * XREFs of sub_1803C86C4 @ 0x1803C86C4
 * Callers:
 *     sub_1803C85C4 @ 0x1803C85C4 (sub_1803C85C4.c)
 *     sub_1803C8870 @ 0x1803C8870 (sub_1803C8870.c)
 *     sub_1803CB24C @ 0x1803CB24C (sub_1803CB24C.c)
 * Callees:
 *     sub_18005B47C @ 0x18005B47C (sub_18005B47C.c)
 */

_QWORD *__fastcall sub_1803C86C4(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  sub_18005B47C((__int64)a1, a2, a3, a4);
  *a1 = off_180680F00;
  return a1;
}
