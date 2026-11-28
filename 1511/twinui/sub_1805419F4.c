/*
 * XREFs of sub_1805419F4 @ 0x1805419F4
 * Callers:
 *     sub_180540B1C @ 0x180540B1C (sub_180540B1C.c)
 *     sub_180541070 @ 0x180541070 (sub_180541070.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall sub_1805419F4(TRACEHANDLE a1, USHORT a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return TraceMessage(a1, 0x2Bu, &stru_1806D6008, a2, &v5, 4LL, 0LL);
}
