/*
 * XREFs of sub_1805D2F9C @ 0x1805D2F9C
 * Callers:
 *     sub_1805D2338 @ 0x1805D2338 (sub_1805D2338.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_1805D2F9C(TRACEHANDLE a1, __int64 a2, __int64 a3, double a4)
{
  double v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &stru_1806DCAB0, 0xDu, &v5, 8LL, 0LL);
}
