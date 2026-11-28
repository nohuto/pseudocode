/*
 * XREFs of sub_1804E0850 @ 0x1804E0850
 * Callers:
 *     sub_1804DF0A0 @ 0x1804DF0A0 (sub_1804DF0A0.c)
 *     sub_1804DFA18 @ 0x1804DFA18 (sub_1804DFA18.c)
 * Callees:
 *     <none>
 */

__int64 sub_1804E0850(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return EtwTraceMessage(a1, 43LL, &stru_1806D2F18, a2, (__int64 *)va, 8LL, va1);
}
