/*
 * XREFs of ?GetThumbnailWindow@CWinRTApplicationView@@UEAAJPEAPEAUHWND__@@@Z @ 0x18005DC40
 * Callers:
 *     ?_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18005E540 (-_GetFullPositionSnapshot@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIOcclusionBasedA.c)
 *     ?RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z @ 0x180145DC8 (-RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CWinRTApplicationView::GetThumbnailWindow(CWinRTApplicationView *this, HWND *a2)
{
  return CWinRTApplicationView::v_GetNativeWindow(this, a2);
}
