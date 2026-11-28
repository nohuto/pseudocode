/*
 * XREFs of sub_18026A19C @ 0x18026A19C
 * Callers:
 *     sub_18026B018 @ 0x18026B018 (sub_18026B018.c)
 *     sub_1804DA190 @ 0x1804DA190 (sub_1804DA190.c)
 *     sub_18051607C @ 0x18051607C (sub_18051607C.c)
 *     sub_180537A10 @ 0x180537A10 (sub_180537A10.c)
 * Callees:
 *     sub_1801EEEA0 @ 0x1801EEEA0 (sub_1801EEEA0.c)
 */

__int64 sub_18026A19C(__int64 a1, const void *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return sub_1801EEEA0(a1, a2, va);
}
