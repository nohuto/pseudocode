/*
 * XREFs of sub_1801F0E7C @ 0x1801F0E7C
 * Callers:
 *     sub_1801EFF30 @ 0x1801EFF30 (sub_1801EFF30.c)
 *     sub_1804D22D0 @ 0x1804D22D0 (sub_1804D22D0.c)
 * Callees:
 *     <none>
 */

__int64 sub_1801F0E7C(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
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
  return EtwTraceMessage(a1, 43LL, a3, a2, v6, v4, va);
}
