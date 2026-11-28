/*
 * XREFs of sub_1804D13C8 @ 0x1804D13C8
 * Callers:
 *     sub_1804CFC74 @ 0x1804CFC74 (sub_1804CFC74.c)
 * Callees:
 *     <none>
 */

ULONG sub_1804D13C8(TRACEHANDLE a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return TraceMessage(a1, 0x2Bu, &stru_1806D2718, 0x20u, va, 8LL, 0LL);
}
