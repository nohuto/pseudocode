/*
 * XREFs of ?DismissViewAnimated@CAllUpViewHost@@UEAAJXZ @ 0x1802EBF60
 * Callers:
 *     <none>
 * Callees:
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1802EDC24 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 */

__int64 __fastcall CAllUpViewHost::DismissViewAnimated(CAllUpViewHost *this)
{
  if ( this->_invocationState == Shown )
    CAllUpViewHost::_AnimateHideView(this, Dismissed, 0LL);
  return 0LL;
}
