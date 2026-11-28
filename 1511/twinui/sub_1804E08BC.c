/*
 * XREFs of sub_1804E08BC @ 0x1804E08BC
 * Callers:
 *     sub_1804DE810 @ 0x1804DE810 (sub_1804DE810.c)
 * Callees:
 *     <none>
 */

__int64 sub_1804E08BC(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h]
  va_list va1; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return EtwTraceMessage(a1, 43LL, &stru_1806D2F18, 13LL, (__int64 *)va, 8LL, va1);
}
