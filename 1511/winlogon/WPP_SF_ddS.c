/*
 * XREFs of WPP_SF_ddS @ 0x14003BA28
 * Callers:
 *     ?WlInactivityGetSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z @ 0x14003B280 (-WlInactivityGetSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_INACTIVITY_SETTINGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_ddS(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, _WORD *a6)
{
  __int64 v7; // rcx
  int v9; // [rsp+88h] [rbp+20h] BYREF

  v9 = a4;
  if ( a6 && *a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a6[v7] );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_f18a462eff1ae98e683b460a9fabb0b3_Traceguids, 22LL, &v9);
}
