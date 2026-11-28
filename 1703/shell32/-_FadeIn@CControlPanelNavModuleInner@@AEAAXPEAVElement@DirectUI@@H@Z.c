/*
 * XREFs of ?_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x1802C3030
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x1802C33FC (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 * Callees:
 *     Template_q @ 0x1801D5C00 (Template_q.c)
 */

void __fastcall CControlPanelNavModuleInner::_FadeIn(CControlPanelNavModuleInner *this, struct DirectUI::Element *a2)
{
  if ( a2 && *((_BYTE *)this + 266) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q((__int64)this, &Shell32_ControlPanel_NavPane_TransitionAnimation, 3);
    DirectUI::Element::SetAlpha(a2, 0);
    DirectUI::Element::SetAnimation(a2, 536871184);
    DirectUI::Element::SetAlpha(a2, 255);
  }
}
