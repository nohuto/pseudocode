/*
 * XREFs of sub_1804CF014 @ 0x1804CF014
 * Callers:
 *     sub_1804CE4DC @ 0x1804CE4DC (sub_1804CE4DC.c)
 * Callees:
 *     <none>
 */

ULONG sub_1804CF014(TRACEHANDLE LoggerHandle, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rdx
  __int64 v5; // r8
  __int64 v6; // r10
  __int64 v7; // rcx
  const wchar_t *v8; // rcx
  const wchar_t *v9; // r9
  __int64 v11; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  const wchar_t *v13; // [rsp+A0h] [rbp+28h]
  const wchar_t *v14; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, const wchar_t *);
  v14 = va_arg(va1, const wchar_t *);
  v3 = -1LL;
  v5 = 14LL;
  if ( v14 )
  {
    if ( *v14 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( v14[v7] );
      v6 = 2 * v7 + 2;
    }
    else
    {
      v6 = 14LL;
    }
  }
  else
  {
    v6 = 10LL;
  }
  v8 = L"<NULL>";
  if ( v14 )
  {
    v9 = L"<NULL>";
    if ( *v14 )
      v9 = v14;
  }
  else
  {
    v9 = L"NULL";
  }
  if ( v13 )
  {
    if ( *v13 )
    {
      do
        ++v3;
      while ( v13[v3] );
      v5 = 2 * v3 + 2;
    }
  }
  else
  {
    v5 = 10LL;
  }
  if ( v13 )
  {
    if ( *v13 )
      v8 = v13;
  }
  else
  {
    v8 = L"NULL";
  }
  return TraceMessage(LoggerHandle, 0x2Bu, &stru_1806D2678, 0x15u, va, 4LL, v8, v5, v9, v6, va1, 4LL, 0LL);
}
