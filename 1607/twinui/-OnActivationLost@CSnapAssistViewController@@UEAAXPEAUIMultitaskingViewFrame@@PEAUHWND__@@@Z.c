/*
 * XREFs of ?OnActivationLost@CSnapAssistViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z @ 0x180018090
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1aee4869d851818eb418eb7ce880dfe9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180017A50 (-Run@-$CTaskWrapper@V_lambda_1aee4869d851818eb418eb7ce880dfe9_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z @ 0x1800180D0 (-_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180067CAC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ @ 0x18013B080 (-_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ.c)
 */

void __fastcall CSnapAssistViewController::OnActivationLost(
        CSnapAssistViewController *this,
        struct IMultitaskingViewFrame *a2,
        HWND a3)
{
  if ( !*((_BYTE *)this + 136) || TabletModeHelpers::IsTabletMode(this) )
    CMultitaskingViewControllerBase::_AnimateDismissView((CSnapAssistViewController *)((char *)this - 8), 0LL);
  else
    CMultitaskingViewControllerBase::_DismissView((CSnapAssistViewController *)((char *)this - 8));
}
