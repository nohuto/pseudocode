/*
 * XREFs of sub_1803D50C0 @ 0x1803D50C0
 * Callers:
 *     sub_1803D96B0 @ 0x1803D96B0 (sub_1803D96B0.c)
 * Callees:
 *     sub_1803D4A10 @ 0x1803D4A10 (sub_1803D4A10.c)
 */

_QWORD *__fastcall sub_1803D50C0(_QWORD *a1, _QWORD *a2)
{
  *a1 = off_180681DD0;
  sub_1803D4A10(a1 + 1, a2);
  return a1;
}
