/*
 * XREFs of sub_180229D34 @ 0x180229D34
 * Callers:
 *     sub_1802285F8 @ 0x1802285F8 (sub_1802285F8.c)
 *     sub_180294600 @ 0x180294600 (sub_180294600.c)
 *     sub_18038E234 @ 0x18038E234 (sub_18038E234.c)
 *     sub_1804CD0A0 @ 0x1804CD0A0 (sub_1804CD0A0.c)
 *     sub_1804CD378 @ 0x1804CD378 (sub_1804CD378.c)
 *     sub_1804D1E98 @ 0x1804D1E98 (sub_1804D1E98.c)
 *     sub_1804D2028 @ 0x1804D2028 (sub_1804D2028.c)
 *     sub_1804D2D90 @ 0x1804D2D90 (sub_1804D2D90.c)
 *     sub_1804D3554 @ 0x1804D3554 (sub_1804D3554.c)
 *     sub_180586880 @ 0x180586880 (sub_180586880.c)
 *     sub_180586BD0 @ 0x180586BD0 (sub_180586BD0.c)
 *     sub_180587780 @ 0x180587780 (sub_180587780.c)
 *     sub_180587C5C @ 0x180587C5C (sub_180587C5C.c)
 *     sub_180588668 @ 0x180588668 (sub_180588668.c)
 *     sub_180588D10 @ 0x180588D10 (sub_180588D10.c)
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 *     sub_18058B398 @ 0x18058B398 (sub_18058B398.c)
 *     sub_18058B500 @ 0x18058B500 (sub_18058B500.c)
 *     sub_18058BCBC @ 0x18058BCBC (sub_18058BCBC.c)
 *     sub_1805D0E2C @ 0x1805D0E2C (sub_1805D0E2C.c)
 * Callees:
 *     <none>
 */

ULONG sub_180229D34(TRACEHANDLE a1, USHORT a2, const GUID *a3, const wchar_t *a4, ...)
{
  __int64 v4; // r10
  __int64 v5; // rax
  const wchar_t *v6; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    if ( *a4 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( a4[v5] );
      v4 = 2 * v5 + 2;
    }
    else
    {
      v4 = 14LL;
    }
  }
  else
  {
    v4 = 10LL;
  }
  if ( a4 )
  {
    v6 = L"<NULL>";
    if ( *a4 )
      v6 = a4;
  }
  else
  {
    v6 = L"NULL";
  }
  return TraceMessage(a1, 0x2Bu, a3, a2, v6, v4, va, 4LL, 0LL);
}
