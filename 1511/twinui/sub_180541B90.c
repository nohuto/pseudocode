/*
 * XREFs of sub_180541B90 @ 0x180541B90
 * Callers:
 *     sub_180540C00 @ 0x180540C00 (sub_180540C00.c)
 * Callees:
 *     <none>
 */

ULONG sub_180541B90(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  const wchar_t *v6; // rcx
  __int64 v8; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  const wchar_t *v10; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, const wchar_t *);
  if ( v10 )
  {
    if ( *v10 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( v10[v5] );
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
  if ( v10 )
  {
    v6 = L"<NULL>";
    if ( *v10 )
      v6 = v10;
  }
  else
  {
    v6 = L"NULL";
  }
  return TraceMessage(LoggerHandle, 0x2Bu, &stru_1806D6008, 0x34u, va, 4LL, v6, v4, va1, 4LL, 0LL);
}
