/*
 * XREFs of sub_180572190 @ 0x180572190
 * Callers:
 *     sub_18058D414 @ 0x18058D414 (sub_18058D414.c)
 * Callees:
 *     sub_1805721B4 @ 0x1805721B4 (sub_1805721B4.c)
 */

__int64 sub_180572190(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  return sub_1805721B4(a1, a2, a3, (__int64 *)va);
}
