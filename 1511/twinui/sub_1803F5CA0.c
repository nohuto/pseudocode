/*
 * XREFs of sub_1803F5CA0 @ 0x1803F5CA0
 * Callers:
 *     sub_1803F5DA0 @ 0x1803F5DA0 (sub_1803F5DA0.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_18005F658 @ 0x18005F658 (sub_18005F658.c)
 */

__int64 *__fastcall sub_1803F5CA0(__int64 *a1, __int64 *a2)
{
  sub_180006C98(a1, a2);
  sub_18005F658(a1 + 1, a2 + 1);
  return a1;
}
