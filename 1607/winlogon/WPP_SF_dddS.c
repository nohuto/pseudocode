/*
 * XREFs of WPP_SF_dddS @ 0x14005A930
 * Callers:
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x14004D13C (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z @ 0x140059B2C (-SetInactivitySettings@CSession@@QEAAKU_INACTIVITY_SETTINGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_dddS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, char a5, char a6, __int64 a7)
{
  __int64 v7; // rax
  int v9; // [rsp+98h] [rbp+20h] BYREF

  v9 = a4;
  if ( a7 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a7 + 2 * v7) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_ded91a18edb135e9aa63821549482af8_Traceguids, a2, &v9);
}
