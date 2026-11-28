/*
 * XREFs of ?HideToolTip@CInputLimiter@@IEAAXXZ @ 0x180187308
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x1801871B0 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x180187338 (-OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z.c)
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x180315F44 (-OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CInputLimiter::HideToolTip(HWND *this)
{
  HWND v2; // rcx

  if ( this[11] )
  {
    KillTimer(this[9], 0x1D8uLL);
    this[11] = 0LL;
  }
  v2 = this[10];
  if ( v2 )
    SendMessageW(v2, 0x411u, 0LL, 0LL);
}
