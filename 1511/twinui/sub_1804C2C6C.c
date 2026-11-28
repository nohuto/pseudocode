/*
 * XREFs of sub_1804C2C6C @ 0x1804C2C6C
 * Callers:
 *     sub_1804C2660 @ 0x1804C2660 (sub_1804C2660.c)
 *     sub_1804DB240 @ 0x1804DB240 (sub_1804DB240.c)
 * Callees:
 *     <none>
 */

ULONG sub_1804C2C6C(TRACEHANDLE a1, USHORT a2, const GUID *a3, int a4, ...)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v6 = va_arg(va1, _QWORD);
  v5 = a4;
  return TraceMessage(a1, 0x2Bu, a3, a2, &v5, 4LL, va, 8LL, va1, 8LL, 0LL);
}
