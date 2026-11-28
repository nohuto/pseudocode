/*
 * XREFs of WPP_SF_SSSdd @ 0x18052F244
 * Callers:
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x18052DE70 (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SSSdd(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        ...)
{
  __int64 v6; // r10
  __int64 v7; // r8
  __int64 v9; // rdi
  __int64 v10; // rcx
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rbx
  __int64 v13; // r11
  __int64 v14; // rcx
  const wchar_t *v15; // rcx
  __int64 v17; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  va_list va1; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v17 = va_arg(va1, _QWORD);
  v6 = 14LL;
  v7 = -1LL;
  if ( a6 )
  {
    if ( *a6 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a6[v10] );
      v9 = 2 * v10 + 2;
    }
    else
    {
      v9 = 14LL;
    }
  }
  else
  {
    v9 = 10LL;
  }
  v11 = L"<NULL>";
  if ( a6 )
  {
    v12 = L"<NULL>";
    if ( *a6 )
      v12 = a6;
  }
  else
  {
    v12 = L"NULL";
  }
  if ( a5 )
  {
    if ( *a5 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( a5[v14] );
      v13 = 2 * v14 + 2;
    }
    else
    {
      v13 = 14LL;
    }
  }
  else
  {
    v13 = 10LL;
  }
  if ( a5 )
  {
    v15 = L"<NULL>";
    if ( *a5 )
      v15 = a5;
  }
  else
  {
    v15 = L"NULL";
  }
  if ( a4 )
  {
    if ( *a4 )
    {
      do
        ++v7;
      while ( a4[v7] );
      v6 = 2 * v7 + 2;
    }
  }
  else
  {
    v6 = 10LL;
  }
  if ( a4 )
  {
    if ( *a4 )
      v11 = a4;
  }
  else
  {
    v11 = L"NULL";
  }
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
           0x2Du,
           v11,
           v6,
           v15,
           v13,
           v12,
           v9,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
