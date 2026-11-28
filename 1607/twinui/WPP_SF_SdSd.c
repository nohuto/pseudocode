/*
 * XREFs of WPP_SF_SdSd @ 0x180595CE4
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180594D44 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SdSd(TRACEHANDLE LoggerHandle, USHORT a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v5; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  const wchar_t *v9; // r10
  const wchar_t *v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  const wchar_t *v15; // [rsp+A8h] [rbp+30h]
  va_list va1; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, const wchar_t *);
  v5 = -1LL;
  if ( v15 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v15[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  v9 = L"NULL";
  v10 = L"NULL";
  if ( v15 )
    v10 = v15;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v11 = v5 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  if ( a4 )
    v9 = a4;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
           a2,
           v9,
           2 * v11,
           va,
           4LL,
           v10,
           2 * v8,
           va1,
           4LL,
           0LL);
}
