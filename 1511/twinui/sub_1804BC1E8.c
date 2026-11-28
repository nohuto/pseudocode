/*
 * XREFs of sub_1804BC1E8 @ 0x1804BC1E8
 * Callers:
 *     sub_1804BAC30 @ 0x1804BAC30 (sub_1804BAC30.c)
 * Callees:
 *     <none>
 */

__int64 sub_1804BC1E8(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return EtwTraceMessage(a1, 43LL, &stru_1806D1A78, 10LL, (__int64 *)va, 8LL, va1);
}
