/*
 * XREFs of ?HideViewForDrag@CAllUpViewHost@@UEAAXXZ @ 0x1803196E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x18031AE64 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 */

void __fastcall CAllUpViewHost::HideViewForDrag(CAllUpViewHost *this)
{
  if ( !this->_config.desktopMetrics.closeButtonMetrics.glyphPointSize )
    CAllUpViewHost::_AnimateHideView((CAllUpViewHost *)((char *)this - 168), Hidden, 0LL);
}
