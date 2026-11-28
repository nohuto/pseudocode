/*
 * XREFs of sub_1804D2A68 @ 0x1804D2A68
 * Callers:
 *     sub_1804D1D24 @ 0x1804D1D24 (sub_1804D1D24.c)
 * Callees:
 *     <none>
 */

ULONG sub_1804D2A68(TRACEHANDLE a1, __int64 a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  const wchar_t *v6; // rax
  __int64 v8; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v8 = va_arg(va1, _QWORD);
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
  return TraceMessage(a1, 0x2Bu, &stru_1806D2728, 0x22u, v6, v4, va, 4LL, va1, 4LL, 0LL);
}
