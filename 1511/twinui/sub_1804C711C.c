/*
 * XREFs of sub_1804C711C @ 0x1804C711C
 * Callers:
 *     sub_1804C53B0 @ 0x1804C53B0 (sub_1804C53B0.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_1804C711C(TRACEHANDLE a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &stru_1806D2328, 0x3Du, &v5, 4LL, 0LL);
}
