/*
 * XREFs of ?AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x1802EB8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1802EDC24 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 */

void __fastcall CAllUpViewHost::AnimateDismissView(CAllUpViewHost *this, ISwitchItem *pItemSwitchedTo)
{
  if ( !LODWORD(this->_config.desktopMetrics.closeButtonMetrics.hotTrackMetrics.plateOpacity.normalOpacity) )
    CAllUpViewHost::_AnimateHideView((CAllUpViewHost *)((char *)this - 128), Dismissed, pItemSwitchedTo);
}
