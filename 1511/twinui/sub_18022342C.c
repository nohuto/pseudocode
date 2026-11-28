/*
 * XREFs of sub_18022342C @ 0x18022342C
 * Callers:
 *     sub_18022105C @ 0x18022105C (sub_18022105C.c)
 * Callees:
 *     <none>
 */

__int64 sub_18022342C(__int64 a1, __int64 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &unk_1806AB778, 15LL, &v5, 4LL, (__int64 *)va);
}
