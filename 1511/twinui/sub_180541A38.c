/*
 * XREFs of sub_180541A38 @ 0x180541A38
 * Callers:
 *     sub_180540CA0 @ 0x180540CA0 (sub_180540CA0.c)
 * Callees:
 *     <none>
 */

ULONG sub_180541A38(TRACEHANDLE a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &stru_1806D6008, 0x16u, &v5, 4LL, va, 4LL, 0LL);
}
