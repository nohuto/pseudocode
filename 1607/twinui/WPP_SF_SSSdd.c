/*
 * XREFs of WPP_SF_SSSdd @ 0x180595ADC
 * Callers:
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x1805948B8 (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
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
  __int64 v6; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  const wchar_t *v11; // r9
  const wchar_t *v12; // r11
  __int64 v13; // rcx
  __int64 v14; // rcx
  const wchar_t *v15; // r10
  __int64 v16; // rdx
  __int64 v18; // [rsp+C0h] [rbp+38h] BYREF
  va_list va; // [rsp+C0h] [rbp+38h]
  va_list va1; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v18 = va_arg(va1, _QWORD);
  v6 = -1LL;
  if ( a6 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a6[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = L"NULL";
  v12 = L"NULL";
  if ( a6 )
    v12 = a6;
  if ( a5 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a5[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5LL;
  }
  v15 = L"NULL";
  if ( a5 )
    v15 = a5;
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v16 = v6 + 1;
  }
  else
  {
    v16 = 5LL;
  }
  if ( a4 )
    v11 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
           0x2Du,
           v11,
           2 * v16,
           v15,
           2 * v14,
           v12,
           2 * v10,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
