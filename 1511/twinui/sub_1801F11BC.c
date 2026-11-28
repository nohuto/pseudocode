/*
 * XREFs of sub_1801F11BC @ 0x1801F11BC
 * Callers:
 *     sub_1800B3120 @ 0x1800B3120 (sub_1800B3120.c)
 * Callees:
 *     <none>
 */

__int64 sub_1801F11BC(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_1806A9368, 15LL, &v5, 4LL, (__int64 *)va);
}
