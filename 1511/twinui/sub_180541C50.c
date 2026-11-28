/*
 * XREFs of sub_180541C50 @ 0x180541C50
 * Callers:
 *     sub_180294DB0 @ 0x180294DB0 (sub_180294DB0.c)
 *     sub_1804BE9F8 @ 0x1804BE9F8 (sub_1804BE9F8.c)
 *     sub_18053FB24 @ 0x18053FB24 (sub_18053FB24.c)
 *     sub_180540CA0 @ 0x180540CA0 (sub_180540CA0.c)
 *     sub_180543028 @ 0x180543028 (sub_180543028.c)
 *     sub_18054621C @ 0x18054621C (sub_18054621C.c)
 *     sub_180587974 @ 0x180587974 (sub_180587974.c)
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 *     sub_180590F1C @ 0x180590F1C (sub_180590F1C.c)
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 * Callees:
 *     <none>
 */

ULONG sub_180541C50(TRACEHANDLE a1, USHORT a2, const GUID *a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return TraceMessage(a1, 0x2Bu, a3, a2, &v5, 4LL, va, 4LL, 0LL);
}
