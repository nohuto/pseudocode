/*
 * XREFs of ?OnKeyFocusMoved@CProgressDialogUI@@EEAAXPEAVElement@DirectUI@@0@Z @ 0x180023D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsButton@CProgressDialogUI@@AEAA_NPEAVElement@DirectUI@@@Z @ 0x180023DCC (-_IsButton@CProgressDialogUI@@AEAA_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CProgressDialogUI::OnKeyFocusMoved(
        CProgressDialogUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  if ( a2 && CProgressDialogUI::_IsButton(this, a2) )
    DirectUI::Element::SetSelected(a2, 0);
  if ( a3 )
  {
    if ( CProgressDialogUI::_IsButton(this, a3) )
    {
      DirectUI::Element::SetSelected(a3, 1);
      *((_QWORD *)this + 44) = a3;
    }
  }
}
