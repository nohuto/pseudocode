/*
 * XREFs of ?s_SliderWndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18034B2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18034900C (-SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CViewSlider::s_SliderWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        HWND dwRefData)
{
  HWND *WindowLongPtrW; // rax

  WindowLongPtrW = (HWND *)GetWindowLongPtrW(dwRefData, 0);
  if ( WindowLongPtrW )
    return CViewSlider::SliderWndProc(WindowLongPtrW, hWnd, uMsg, wParam, lParam);
  else
    return DefWindowProcW(hWnd, uMsg, wParam, lParam);
}
