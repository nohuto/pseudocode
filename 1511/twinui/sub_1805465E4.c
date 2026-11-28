/*
 * XREFs of sub_1805465E4 @ 0x1805465E4
 * Callers:
 *     sub_1805454F4 @ 0x1805454F4 (sub_1805454F4.c)
 *     sub_1805455D8 @ 0x1805455D8 (sub_1805455D8.c)
 * Callees:
 *     <none>
 */

ULONG sub_1805465E4(TRACEHANDLE a1, USHORT a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return TraceMessage(a1, 0x2Bu, &stru_180626130, a2, va, 8LL, 0LL);
}
