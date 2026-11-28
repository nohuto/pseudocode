/*
 * XREFs of ?HideViewForDrag@CAllUpViewHost@@UEAAXXZ @ 0x1802EC400
 * Callers:
 *     <none>
 * Callees:
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1802EDC24 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 */

void __fastcall CAllUpViewHost::HideViewForDrag(CAllUpViewHost *this)
{
  if ( !this->_config.desktopMetrics.closeButtonMetrics.buttonSize.cy )
    CAllUpViewHost::_AnimateHideView((CAllUpViewHost *)((char *)this - 176), Hidden, 0LL);
}
