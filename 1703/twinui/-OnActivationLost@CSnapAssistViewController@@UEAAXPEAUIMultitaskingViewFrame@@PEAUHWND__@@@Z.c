/*
 * XREFs of ?OnActivationLost@CSnapAssistViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z @ 0x180325E70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800BAACC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 */

void __fastcall CSnapAssistViewController::OnActivationLost(
        CSnapAssistViewController *this,
        IMultitaskingViewFrame *pSource,
        HWND__ *hwndActive)
{
  if ( !LOBYTE(this->_rcSnapArea.right) || TabletModeHelpers::IsTabletMode() )
    CMultitaskingViewControllerBase::_AnimateDismissView((CSnapAssistViewController *)((char *)this - 8), 0LL);
  else
    CMultitaskingViewControllerBase::_DismissView((CSnapAssistViewController *)((char *)this - 8));
}
