/*
 * XREFs of sub_18022A02C @ 0x18022A02C
 * Callers:
 *     sub_180227970 @ 0x180227970 (sub_180227970.c)
 *     sub_1804DF500 @ 0x1804DF500 (sub_1804DF500.c)
 * Callees:
 *     <none>
 */

ULONG sub_18022A02C(TRACEHANDLE a1, __int64 a2, const GUID *a3, ...)
{
  __int64 v4; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va1; // [rsp+90h] [rbp+28h]
  va_list va2; // [rsp+98h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  return TraceMessage(a1, 0x2Bu, a3, 0x19u, va, 8LL, va1, 4LL, va2, 4LL, 0LL);
}
