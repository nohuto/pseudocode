/*
 * XREFs of sub_1803D68A0 @ 0x1803D68A0
 * Callers:
 *     sub_1803D4764 @ 0x1803D4764 (sub_1803D4764.c)
 *     sub_1803DB680 @ 0x1803DB680 (sub_1803DB680.c)
 * Callees:
 *     sub_1803D5CD0 @ 0x1803D5CD0 (sub_1803D5CD0.c)
 */

__int64 *__fastcall sub_1803D68A0(__int64 *a1)
{
  sub_1803D5CD0(a1);
  operator delete(a1);
  return a1;
}
