/*
 * XREFs of WPP_SF_sS @ 0x140038638
 * Callers:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14003816C (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sS(__int64 a1, __int64 a2, __int64 a3, const char *a4, _WORD *a5)
{
  __int64 v5; // rdx
  __int64 v7; // rcx
  const char *v8; // rax

  v5 = -1LL;
  if ( a5 && *a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
  }
  v8 = "NULL";
  if ( a4 )
    v8 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_a8b48cc093ba5e0b8be04eddb6901608_Traceguids, 26LL, v8);
}
