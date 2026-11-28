/*
 * XREFs of ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x1801DD378
 * Callers:
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x1801DCE90 (-ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     ?ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z @ 0x1801DCFB0 (-ShowNewHandlerChoiceText@CAutoPlayHandlerChooser@@MEAAXHKH@Z.c)
 *     ?ShowSearching@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x1801DD1B0 (-ShowSearching@CAutoPlayHandlerChooser@@MEAAXH@Z.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801E21C4 (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z @ 0x1801DC950 (-OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowTimeout(CAutoPlayHandlerChooser *this, int fShow, int iTimerID)
{
  UINT_PTR v3; // rbx
  HWND v5; // rax
  HWND v6; // rax

  v3 = iTimerID;
  if ( fShow )
  {
    if ( iTimerID == 1 )
      this->_nTimeRemaining = 3000;
    CAutoPlayHandlerChooser::OnTimer(this, iTimerID);
    v5 = this->GetMainWindow(this);
    SetTimer(v5, v3, 0x1F4u, 0LL);
  }
  else
  {
    v6 = this->GetMainWindow(this);
    KillTimer(v6, v3);
  }
}
