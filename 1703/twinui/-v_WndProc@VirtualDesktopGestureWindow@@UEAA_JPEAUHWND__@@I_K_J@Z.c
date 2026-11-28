/*
 * XREFs of ?v_WndProc@VirtualDesktopGestureWindow@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18048C930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall VirtualDesktopGestureWindow::v_WndProc(
        VirtualDesktopGestureWindow *this,
        HWND hwnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  HWND__ *v8; // rcx
  tagWINDOWCOMPOSITIONATTRIBDATA wcad; // [rsp+20h] [rbp-28h] BYREF
  int fExcludedFromLivePreview; // [rsp+60h] [rbp+18h] BYREF

  if ( uMsg == 1 )
  {
    v8 = this->_hwnd;
    wcad.Attrib = WCA_EXCLUDED_FROM_LIVEPREVIEW;
    fExcludedFromLivePreview = 1;
    wcad.pvData = &fExcludedFromLivePreview;
    wcad.cbData = 4;
    SetWindowCompositionAttribute(v8, &wcad);
  }
  return DefWindowProcW(hwnd, uMsg, wParam, lParam);
}
