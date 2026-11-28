/*
 * XREFs of sub_1804D8E18 @ 0x1804D8E18
 * Callers:
 *     sub_1804D8584 @ 0x1804D8584 (sub_1804D8584.c)
 *     sub_1804D8704 @ 0x1804D8704 (sub_1804D8704.c)
 *     sub_1804D8A80 @ 0x1804D8A80 (sub_1804D8A80.c)
 *     sub_180546630 @ 0x180546630 (sub_180546630.c)
 * Callees:
 *     <none>
 */

__int64 sub_1804D8E18(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5, 4LL, (__int64 *)va);
}
