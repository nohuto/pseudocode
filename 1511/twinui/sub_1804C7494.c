/*
 * XREFs of sub_1804C7494 @ 0x1804C7494
 * Callers:
 *     sub_1804C6F58 @ 0x1804C6F58 (sub_1804C6F58.c)
 * Callees:
 *     <none>
 */

ULONG sub_1804C7494(TRACEHANDLE a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return TraceMessage(a1, 0x2Bu, &stru_1806D2328, 0x40u, va, 8LL, va1, 8LL, 0LL);
}
