/*
 * XREFs of ?_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x1802C1990
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x1802C1D5C (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 * Callees:
 *     McTemplateU0d @ 0x180374EC0 (McTemplateU0d.c)
 */

void __fastcall CControlPanelNavModuleInner::_FadeIn(CControlPanelNavModuleInner *this, struct DirectUI::Element *a2)
{
  if ( a2 && *((_BYTE *)this + 266) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0d(this, &Shell32_ControlPanel_NavPane_TransitionAnimation, 3LL);
    DirectUI::Element::SetAlpha(a2, 0);
    DirectUI::Element::SetAnimation(a2, 536871184);
    DirectUI::Element::SetAlpha(a2, 255);
  }
}
