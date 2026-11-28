/*
 * XREFs of sub_1804D3474 @ 0x1804D3474
 * Callers:
 *     sub_1804D32A4 @ 0x1804D32A4 (sub_1804D32A4.c)
 * Callees:
 *     <none>
 */

ULONG sub_1804D3474(TRACEHANDLE a1, __int64 a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v4; // rdx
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
  return TraceMessage(a1, 0x2Bu, &stru_1806D2758, 0x13u, v6, v4, va, 4LL, 0LL);
}
