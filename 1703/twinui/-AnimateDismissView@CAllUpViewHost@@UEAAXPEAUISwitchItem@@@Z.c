/*
 * XREFs of ?AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x180318AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x18031AE64 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 */

void __fastcall CAllUpViewHost::AnimateDismissView(CAllUpViewHost *this, ISwitchItem *pItemSwitchedTo)
{
  if ( this->_config.desktopMetrics.closeButtonMetrics.hotTrackMetrics.clrGlyph == IMCLR_ApplicationText )
    CAllUpViewHost::_AnimateHideView((CAllUpViewHost *)((char *)this - 120), Dismissed, pItemSwitchedTo);
}
