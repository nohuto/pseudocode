/*
 * XREFs of ?AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x18001A0D0
 * Callers:
 *     ?_CommitDismissView@CMultitaskingViewControllerBase@@AEAAXXZ @ 0x18013B13C (-_CommitDismissView@CMultitaskingViewControllerBase@@AEAAXXZ.c)
 *     ?DismissViewAnimated@CAllUpViewHost@@UEAAJXZ @ 0x180426580 (-DismissViewAnimated@CAllUpViewHost@@UEAAJXZ.c)
 *     ?ToggleAllUpView@CAllUpViewHost@@UEAAJXZ @ 0x180426A10 (-ToggleAllUpView@CAllUpViewHost@@UEAAJXZ.c)
 *     ?TryInvokeBack@CAllUpViewHost@@UEAAJXZ @ 0x180426A70 (-TryInvokeBack@CAllUpViewHost@@UEAAJXZ.c)
 * Callees:
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1800196F4 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 */

void __fastcall CAllUpViewHost::AnimateDismissView(CAllUpViewHost *this, struct ISwitchItem *a2)
{
  if ( !*((_DWORD *)this + 355) )
    CAllUpViewHost::_AnimateHideView((__int64)this - 128, 1, a2);
}
