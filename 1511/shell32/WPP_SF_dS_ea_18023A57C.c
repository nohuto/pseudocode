/*
 * XREFs of WPP_SF_dS @ 0x18023A57C
 * Callers:
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x18022B668 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_dS(__int64 a1, __int64 a2, __int64 a3, int a4, _WORD *a5)
{
  __int64 v6; // rcx
  int v8; // [rsp+50h] [rbp-18h] BYREF

  v8 = a4;
  if ( a5 && *a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_c976f355a055615e20dd04c029177930_Traceguids, 63LL, &v8);
}
