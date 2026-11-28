/*
 * XREFs of sub_180552C70 @ 0x180552C70
 * Callers:
 *     sub_180303B68 @ 0x180303B68 (sub_180303B68.c)
 * Callees:
 *     sub_180552D38 @ 0x180552D38 (sub_180552D38.c)
 *     sub_180552E1C @ 0x180552E1C (sub_180552E1C.c)
 *     sub_18059220C @ 0x18059220C (sub_18059220C.c)
 */

char sub_180552C70()
{
  char v0; // bl
  __int64 v1; // rcx
  __int64 v2; // rdx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( (unsigned __int8)sub_18059220C()
    && (unsigned __int8)sub_180552D38()
    && (v4 = 0, (int)sub_180552E1C(v1, &v4) >= 0)
    && (WinSqmSetDWORD(0LL, 11872LL, v4 != 0), v4) )
  {
    v0 = 1;
    v2 = 11827LL;
  }
  else
  {
    v2 = 11828LL;
  }
  WinSqmIncrementDWORD(0LL, v2, 1LL);
  return v0;
}
