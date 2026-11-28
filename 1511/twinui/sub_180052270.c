/*
 * XREFs of sub_180052270 @ 0x180052270
 * Callers:
 *     sub_180052040 @ 0x180052040 (sub_180052040.c)
 *     sub_1800520A8 @ 0x1800520A8 (sub_1800520A8.c)
 *     sub_180052144 @ 0x180052144 (sub_180052144.c)
 *     sub_18028BEF4 @ 0x18028BEF4 (sub_18028BEF4.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 */

void *__fastcall sub_180052270(void *a1, const void *a2, __int64 a3)
{
  if ( a3 )
    memcpy(a1, a2, 2 * a3);
  return a1;
}
