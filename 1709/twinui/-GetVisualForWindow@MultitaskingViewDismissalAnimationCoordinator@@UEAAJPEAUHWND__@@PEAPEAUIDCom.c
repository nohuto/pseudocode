/*
 * XREFs of ?GetVisualForWindow@MultitaskingViewDismissalAnimationCoordinator@@UEAAJPEAUHWND__@@PEAPEAUIDCompThumbnail@@@Z @ 0x1802F88F0
 * Callers:
 *     ?GetVisualForWindow@MultitaskingViewDismissalAnimationCoordinator@@WKI@EAAJPEAUHWND__@@PEAPEAUIDCompThumbnail@@@Z @ 0x180107D10 (-GetVisualForWindow@MultitaskingViewDismissalAnimationCoordinator@@WKI@EAAJPEAUHWND__@@PEAPEAUID.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __fastcall MultitaskingViewDismissalAnimationCoordinator::GetVisualForWindow(
        MultitaskingViewDismissalAnimationCoordinator *this,
        HWND__ *window,
        IDCompThumbnail **visual)
{
  return MultitaskingViewAnimationCoordinatorBase::GetVisualForWindow(this, window, visual);
}
