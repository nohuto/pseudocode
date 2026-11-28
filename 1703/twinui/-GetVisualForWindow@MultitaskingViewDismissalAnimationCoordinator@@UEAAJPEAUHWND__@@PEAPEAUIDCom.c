/*
 * XREFs of ?GetVisualForWindow@MultitaskingViewDismissalAnimationCoordinator@@UEAAJPEAUHWND__@@PEAPEAUIDCompThumbnail@@@Z @ 0x1803256E0
 * Callers:
 *     ?GetVisualForWindow@MultitaskingViewDismissalAnimationCoordinator@@WKA@EAAJPEAUHWND__@@PEAPEAUIDCompThumbnail@@@Z @ 0x180133310 (-GetVisualForWindow@MultitaskingViewDismissalAnimationCoordinator@@WKA@EAAJPEAUHWND__@@PEAPEAUID.c)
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
