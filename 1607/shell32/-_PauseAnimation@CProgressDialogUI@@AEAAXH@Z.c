/*
 * XREFs of ?_PauseAnimation@CProgressDialogUI@@AEAAXH@Z @ 0x1803EEA5C
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18002380C (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x1803EF4CC (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CProgressDialogUI::_PauseAnimation(CProgressDialogUI *this, int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Movie *Descendent; // rcx

  if ( *((_DWORD *)this + 97) && *((_DWORD *)this + 94) )
  {
    v4 = StrToID(L"headeranimation");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    if ( a2 )
      DirectUI::Movie::Pause(Descendent);
    else
      DirectUI::Movie::Resume(Descendent);
  }
}
