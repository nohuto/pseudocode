/*
 * XREFs of WPP_SF_dSS @ 0x180308A44
 * Callers:
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x180308334 (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_dSS(__int64 a1, __int64 a2, __int64 a3, int a4, _WORD *a5, _WORD *a6)
{
  __int64 v6; // r8
  __int64 v8; // rcx
  int v10; // [rsp+60h] [rbp-18h] BYREF

  v6 = -1LL;
  v10 = a4;
  if ( a6 && *a6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a6[v8] );
  }
  if ( a5 && *a5 )
  {
    do
      ++v6;
    while ( a5[v6] );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_31733ede351c53a424ec4c935867de95_Traceguids, 18LL, &v10);
}
